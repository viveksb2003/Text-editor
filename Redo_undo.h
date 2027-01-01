#ifndef REDO_UNDO_H
#define REDO_UNDO_H

#include "text_editor.h"

// Push into Stack
void push(Stack *stack, char operation[], char text[])
{
    stack->top++;

    strcpy(stack->actions[stack->top].operation, operation);

    strcpy(stack->actions[stack->top].text, text);
}


// Pop from Stack
Action pop(Stack *stack)
{
    Action temp = stack->actions[stack->top];

    stack->top--;

    return temp;
}


// Undo Operation
void undo(TextEditor *editor)
{
    if(editor->undoStack.top == -1)
    {
        printf("Nothing to Undo\n");
        return;
    }

    Action action = pop(&editor->undoStack);

    push(&editor->redoStack, action.operation, action.text);

    printf("Undo Successful\n");
}


// Redo Operation
void redo(TextEditor *editor)
{
    if(editor->redoStack.top == -1)
    {
        printf("Nothing to Redo\n");
        return;
    }

    Action action = pop(&editor->redoStack);

    push(&editor->undoStack, action.operation, action.text);

    printf("Redo Successful\n");
}

#endif
