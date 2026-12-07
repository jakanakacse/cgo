#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void drawDirectEquation(int x1, int y1, int x2, int y2) {
    int dx = x2 - x1, dy = y2 - y1;
    if (dx == 0) {
        for (int y = min(y1, y2); y <= max(y1, y2); y++) putpixel(x1, y, WHITE);
        return;
    }

    float m = (float)dy / dx, b = y1 - m * x1;
    if (abs(m) <= 1) {
        for (int x = min(x1, x2); x <= max(x1, x2); x++)
            putpixel(x, round(m * x + b), WHITE);
    } else {
        for (int y = min(y1, y2); y <= max(y1, y2); y++)
            putpixel(round((y - b) / m), y, WHITE);
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    drawDirectEquation(100, 100, 400, 300);

    getch();
    closegraph();
    return 0;
}
