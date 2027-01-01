#ifndef TEXT_EDITOR_H
#define TEXT_EDITOR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TEXT 1000

// Doubly Linked List Node
typedef struct Node
{
    char line[MAX_TEXT];

    struct Node *prev;
    struct Node *next;

} Node;


// Action for Undo/Redo
typedef struct
{
    char operation[20];
    char text[MAX_TEXT];

} Action;


// Stack for Undo/Redo
typedef struct
{
    Action actions[100];

    int top;

} Stack;


// Main Text Editor Structure
typedef struct
{
    Node *head;
    Node *tail;
    Node *cursor;

    int lineCount;

    Stack undoStack;
    Stack redoStack;

} TextEditor;


// Function Declarations

void initializeEditor(TextEditor *editor);

Node* createNode(char text[]);

void insertText(TextEditor *editor, char text[]);

void deleteText(TextEditor *editor);

void displayText(TextEditor *editor);

void moveCursorUp(TextEditor *editor);

void moveCursorDown(TextEditor *editor);

void saveFile(TextEditor *editor, char filename[]);

void openFile(TextEditor *editor, char filename[]);

void findText(TextEditor *editor, char word[]);

void deleteCharacters(TextEditor *editor, int n);

void copyText(TextEditor *editor);

void cutText(TextEditor *editor);

void pasteText(TextEditor *editor);

void replaceText(TextEditor *editor, char oldWord[], char newWord[]);

void push(Stack *stack, char operation[], char text[]);

Action pop(Stack *stack);

void undo(TextEditor *editor);

void redo(TextEditor *editor);

#endif
