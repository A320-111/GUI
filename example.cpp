#include "GUI.h"

void draw() {
    clear();
    color(20, 20, 20);
    width(3);
    line(30, 40, 300, 40);
    text(30, 70, L"Hello GUI", 24);
}

int main() {
    window(800, 600, L"GUI Demo", draw);
    return 0;
}
