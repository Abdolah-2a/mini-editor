#include <iostream>
#include <string>
#include "editor.h"
using namespace std;

// save the old text before an edit, and a new edit clears redo
void saveUndoSnapshot(Editor& ed) {
    push(ed.undoStack, ed.text);
    clearStack(ed.redoStack);
}

Result undo(Editor& ed) {
    string previous;
    if (!pop(ed.undoStack, previous)) {
        return NOTHING_TO_UNDO;
    }
    push(ed.redoStack, ed.text);
    ed.text = previous;
    return DONE;
}

Result redo(Editor& ed) {
    string next;
    if (!pop(ed.redoStack, next)) {
        return NOTHING_TO_REDO;
    }
    // push directly, saveUndoSnapshot here would clear redo
    push(ed.undoStack, ed.text);
    ed.text = next;
    return DONE;
}

void showHistorySizes(const Editor& ed) {
    cout << "Undo steps: " << ed.undoStack.count << " of " << STACK_CAPACITY << endl;
    cout << "Redo steps: " << ed.redoStack.count << " of " << STACK_CAPACITY << endl;
}
