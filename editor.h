#ifndef EDITOR_H
#define EDITOR_H

#include <string>

const int MAX_TEXT = 80;
const int STACK_CAPACITY = 10;

struct SnapshotStack {
    std::string items[STACK_CAPACITY];
    int count = 0;
};

struct Editor {
    std::string text;
    SnapshotStack undoStack;
    SnapshotStack redoStack;
};

enum Result {
    DONE,
    TOO_LONG,
    NO_WORD,
    NOTHING_TO_UNDO,
    NOTHING_TO_REDO
};

bool isEmpty(const SnapshotStack& s);
bool isFull(const SnapshotStack& s);
void push(SnapshotStack& s, const std::string& snapshot);
bool pop(SnapshotStack& s, std::string& snapshot);
void clearStack(SnapshotStack& s);

Result appendWord(Editor& ed, const std::string& word);
Result replaceLastWord(Editor& ed, const std::string& word);
Result deleteLastWord(Editor& ed);

void saveUndoSnapshot(Editor& ed);
Result undo(Editor& ed);
Result redo(Editor& ed);
void showHistorySizes(const Editor& ed);

int readChoice(int highest);
bool readWord(std::string& word);

#endif
