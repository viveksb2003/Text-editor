#ifndef FILE_OPS_H
#define FILE_OPS_H

#include "text_editor.h"

// Save File
void saveFile(TextEditor *editor, char filename[])
{
    FILE *fp = fopen(filename, "w");

    if(fp == NULL)
    {
        printf("File Cannot Open\n");
        return;
    }

    Node *temp = editor->head;
    int lineCount = 0;
    int  charCount = 0;

    while(temp != NULL)
    {
        fprintf(fp, "%s\n", temp->line);

        lineCount++;
        charCount = charCount + strlen(temp->line);
        temp = temp->next;
    }

    fclose(fp);

    printf("File Saved Successfully as %s\n", filename);
    printf("Saved %d lines, %d characters.\n", lineCount, charCount);
}


// Open File
void openFile(TextEditor *editor, char filename[])
{
    FILE *fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Error: File '%s' not found.\n", filename);
        return;
    }

    char text[MAX_TEXT];

    int lineCount = 0;
    int  charCount = 0;
    while(fgets(text, MAX_TEXT, fp))
    {
        text[strcspn(text, "\n")] = '\0';

        insertText(editor, text);
        lineCount++;
        charCount = charCount + strlen(text);
    }

    fclose(fp);

    printf("File '%s' opened successfully.\n", filename);

    printf("Loaded %d lines, %d characters.\n", lineCount, charCount);
}

#endif
