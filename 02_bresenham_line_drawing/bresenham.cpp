#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void drawBresenham(int x1, int y1, int x2, int y2) {
    int dx = x2 - x1, dy = y2 - y1;
    int d = 2 * dy - dx, dS = 2 * dy, dT = 2 * (dy - dx);
    int x = x1, y = y1;

    while (x <= x2) {
        putpixel(x, y, WHITE);
        if (d < 0) {
            d += dS;
        } else {
            y++;
            d += dT;
        }
        x++;
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    drawBresenham(100, 100, 400, 300);

    getch();
    closegraph();
    return 0;
}
