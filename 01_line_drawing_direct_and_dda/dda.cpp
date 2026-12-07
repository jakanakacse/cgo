#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void drawDDA(int x1, int y1, int x2, int y2) {
    int dx = x2 - x1, dy = y2 - y1;
    int steps = max(abs(dx), abs(dy));
    float xInc = (float)dx / steps, yInc = (float)dy / steps;
    float x = x1, y = y1;

    for (int i = 0; i <= steps; i++) {
        putpixel(round(x), round(y), WHITE);
        x += xInc;
        y += yInc;
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    drawDDA(100, 100, 400, 300);

    getch();
    closegraph();
    return 0;
}
