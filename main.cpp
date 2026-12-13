#include <iostream>
#include <string>
#include "editor.h"
using namespace std;

void showMenu() {
    cout << "\n===== Mini Editor =====\n";
    cout << "1. Edit text\n";
    cout << "2. Delete last word\n";
    cout << "3. Show text\n";
    cout << "4. Undo\n";
    cout << "5. Redo\n";
    cout << "6. Show history sizes\n";
    cout << "0. Exit\n";
    cout << "Choice: ";
}

void showText(const Editor& ed) {
    if (ed.text.empty()) {
        cout << "The text is empty.\n";
    } else {
        cout << "Text: \"" << ed.text << "\" (" << ed.text.length() << " characters)\n";
    }
}

void printResult(Result r) {
    switch (r) {
        case DONE:
            cout << "Done.\n";
            break;
        case TOO_LONG:
            cout << "Rejected: the text can't be longer than " << MAX_TEXT << " characters.\n";
            break;
        case NO_WORD:
            cout << "The text is empty, there is no word to change.\n";
            break;
        case NOTHING_TO_UNDO:
            cout << "Nothing to undo.\n";
            break;
        case NOTHING_TO_REDO:
            cout << "Nothing to redo.\n";
            break;
    }
}

void finish(Result r, const Editor& ed) {
    printResult(r);
    if (r == DONE) {
        showText(ed);
    }
}

void editText(Editor& ed) {
    cout << "1. Append a word\n";
    cout << "2. Replace the last word\n";
    cout << "0. Back\n";
    cout << "Choice: ";
    int choice = readChoice(2);
    if (choice == 0) {
        return;
    }

    string word;
    cout << "Word: ";
    if (!readWord(word)) {
        return;
    }

    if (choice == 1) {
        finish(appendWord(ed, word), ed);
    } else {
        finish(replaceLastWord(ed, word), ed);
    }
}

int main() {
    Editor ed;
    int choice;

    do {
        showMenu();
        choice = readChoice(6);

        switch (choice) {
            case 1:
                editText(ed);
                break;
            case 2:
                finish(deleteLastWord(ed), ed);
                break;
            case 3:
                showText(ed);
                break;
            case 4:
                finish(undo(ed), ed);
                break;
            case 5:
                finish(redo(ed), ed);
                break;
            case 6:
                showHistorySizes(ed);
                break;
        }
    } while (choice != 0);

    cout << "Goodbye!\n";
    return 0;
}
