#include "editor.h"
using namespace std;

bool isEmpty(const SnapshotStack& s) {
    return true;
}

bool isFull(const SnapshotStack& s) {
    return false;
}

void push(SnapshotStack& s, const string& snapshot) {
}

bool pop(SnapshotStack& s, string& snapshot) {
    return false;
}

void clearStack(SnapshotStack& s) {
}
