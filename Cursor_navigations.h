#ifndef CURSOR_NAVIGATIONS_H
#define CURSOR_NAVIGATIONS_H

#include "text_editor.h"

// Move Cursor Up
void moveCursorUp(TextEditor *editor)
{
    if(editor->cursor != NULL && editor->cursor->prev != NULL)
    {
        editor->cursor = editor->cursor->prev;

        printf("Cursor Moved Up\n");
    }
    else
    {
        printf("Already at Top\n");
    }
}


// Move Cursor Down
void moveCursorDown(TextEditor *editor)
{
    if(editor->cursor != NULL && editor->cursor->next != NULL)
    {
        editor->cursor = editor->cursor->next;

        printf("Cursor Moved Down\n");
    }
    else
    {
        printf("Already at Bottom\n");
    }
}

#endif
