MINI EDITOR - UNDO / REDO SIMULATOR
CET211 Data Structures and Algorithms, Fall 2026

A console program that edits one line of text (80 characters at most)
with undo and redo. Undo and Redo are two array stacks of 10 snapshots.

FILES
editor.h      shared structs and function names
main.cpp      menu
stack.cpp     push, pop and the other stack functions (not written yet)
edits.cpp     append, replace and delete the last word (not written yet)
history.cpp   undo and redo (not written yet)
input.cpp     reading menu choices and words (not written yet)

The unwritten files hold empty functions so the project compiles.
Until input.cpp is written, the program exits right after the menu.
Replace the function bodies in your own file only.
Don't change editor.h without telling the group.

COMPILE
g++ -std=c++11 main.cpp input.cpp stack.cpp edits.cpp history.cpp -o minieditor

RUN
Windows: minieditor.exe
Linux or Mac: ./minieditor
