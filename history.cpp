#include <iostream>
#include "editor.h"
using namespace std;

void saveUndoSnapshot(Editor& ed) {
}

Result undo(Editor& ed) {
    return NOTHING_TO_UNDO;
}

Result redo(Editor& ed) {
    return NOTHING_TO_REDO;
}

void showHistorySizes(const Editor& ed) {
}
