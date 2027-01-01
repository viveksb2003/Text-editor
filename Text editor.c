#include "text_editor.h"

#include "text_ops.h"
#include "file_ops.h"
#include "cursor_navigations.h"
#include "display_search.h"
#include "redo_undo.h"


// Initialize Editor
void initializeEditor(TextEditor *editor)
{
    editor->head = NULL;
    editor->tail = NULL;
    editor->cursor = NULL;

    editor->lineCount = 0;

    editor->undoStack.top = -1;
    editor->redoStack.top = -1;
}


// Create Node
Node* createNode(char text[])
{
    Node *newNode = (Node*)malloc(sizeof(Node));

    strcpy(newNode->line, text);

    newNode->prev = NULL;
    newNode->next = NULL;

    return newNode;
}


// Main Function
int main()
{
    TextEditor editor;

    initializeEditor(&editor);

    char choice[100];

    char text[MAX_TEXT];

    char filename[100];

    char oldWord[100];
    char newWord[100];
    printf("\n===== TEXT EDITOR =====\n");

    printf("Available Commands:\n");
    printf("Insert <text>\n");
    printf("Delete Line\n");
    printf("Display\n");
    printf("Cursor Up\n");
    printf("Cursor Down\n");
    printf("Save <filename>\n");
    printf("Open <filename>\n");
    printf("Find <text>\n");
    printf("Replace <old_text> <new_text>\n");
    printf("Undo\n");
    printf("Redo\n");
    printf("Exit\n");
    printf("Cut\n");
    printf("Copy\n");
    printf("Paste\n");
    printf("Delete <n>\n");
    while(1)
    {
       
        printf("Enter Command : ");
        fgets(choice, sizeof(choice), stdin);
        choice[strcspn(choice, "\n")] = '\0';
        if(strncmp(choice, "Insert ", 7) == 0)
        {
            insertText(&editor, choice + 7);
            printf("Text Inserted Successfully\n");
        }
        else if(strncmp(choice, "Delete Line", 11) == 0)
        {
            deleteText(&editor);
        }
        else if(strncmp(choice, "Display", 7) == 0)
        {
            displayText(&editor);
        }
        else if(strncmp(choice, "Cursor Up", 9) == 0)
        {
            moveCursorUp(&editor);
        }
        else if(strncmp(choice, "Cursor Down", 11) == 0)
        {
            moveCursorDown(&editor);
        }
        else if(strncmp(choice, "Save ", 5) == 0)
        {
            
            saveFile(&editor, choice + 5);
        }
        else if(strncmp(choice, "Open", 4) == 0)
        {
            
            openFile(&editor, choice + 5);
        }
        else if(strncmp(choice, "Find ", 5) == 0)
        {
            findText(&editor, choice + 5);
        }
        else if(strncmp(choice, "Replace ", 8) == 0)
        {
            sscanf(choice + 8, "%s %s", oldWord, newWord);

            replaceText(&editor, oldWord, newWord);

        }
        else if(strncmp(choice, "Undo", 4) == 0)
        {
            undo(&editor);
        }
        else if(strncmp(choice, "Redo", 4) == 0)
        {
            redo(&editor);
        }
        else if(strncmp(choice, "Delete ", 7) == 0)
        {
            int n;

            sscanf(choice + 7, "%d", &n);

            deleteCharacters(&editor, n);
        }

        else if(strcmp(choice, "Copy") == 0)
        {
            copyText(&editor);
        }

        else if(strcmp(choice, "Cut") == 0)
        {
            cutText(&editor);
        }

        else if(strcmp(choice, "Paste") == 0)
        {
            pasteText(&editor);
        }
        else if(strncmp(choice, "Exit", 4) == 0)
        {
            printf("Goodbye! Thank you for using Text Editor v1.0\n");
            exit(0);

        }
        else
        {
            printf("Invalid Command\n");
        }

    }

    return 0;
}
