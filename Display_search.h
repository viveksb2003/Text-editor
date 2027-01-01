#ifndef DISPLAY_SEARCH_H
#define DISPLAY_SEARCH_H

#include "text_editor.h"

// Display Text
void displayText(TextEditor *editor)
{
    Node *temp = editor->head;

    int line = 1;
    int cursorLine = 1;

    printf("\n----- TEXT EDITOR -----\n");

    while(temp != NULL)
    {
        

        printf("Line %d : %s\n", line, temp->line);
        if(temp == editor->cursor)
        {
            cursorLine = line;
        }

        temp = temp->next;

        line++;

    }
    if(editor->cursor != NULL)
    {
        printf("Cursor position: Line %d, Column %lu\n", cursorLine, strlen(editor->cursor->line));
    }


    printf("-----------------------\n");
}


// Find Text
void findText(TextEditor *editor, char word[])
{
    Node *temp = editor->head;

    int line = 1;
    int found = 0;

    while(temp != NULL)
    {
        char *pos = strstr(temp->line, word);

        if(pos != NULL)
        {
            int column = pos - temp->line + 1;

            printf("Found \"%s\" at Line %d, Column %d\n",
                   word,
                   line,
                   column);

            found++;
        }

        temp = temp->next;

        line++;
    }

    if(found == 0)
    {
        printf("Text Not Found\n");
    }
    else
    {
        printf("Search completed. %d matches found.\n", found);
    }
}


// Replace Text
void replaceText(TextEditor *editor, char oldWord[], char newWord[])
{
    Node *temp = editor->head;

    int count = 0;

    while(temp != NULL)
    {
        char buffer[MAX_TEXT];

        char *pos = strstr(temp->line, oldWord);

        if(pos != NULL)
        {
            int index = pos - temp->line;

            strncpy(buffer, temp->line, index);

            buffer[index] = '\0';

            strcat(buffer, newWord);

            strcat(buffer, pos + strlen(oldWord));

            strcpy(temp->line, buffer);

            count++;
        }

        temp = temp->next;
    }

    printf("Replacing %s with %s\n", oldWord, newWord);

    printf("Replaced %d occurrences.\n", count);
}

#endif
