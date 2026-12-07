#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void drawSymmetricPoints(int xc, int yc, int x, int y) {
    putpixel(xc + x, yc + y, WHITE); putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE); putpixel(xc - x, yc - y, WHITE);
    putpixel(xc + y, yc + x, WHITE); putpixel(xc - y, yc + x, WHITE);
    putpixel(xc + y, yc - x, WHITE); putpixel(xc - y, yc - x, WHITE);
}

void drawCircleMidpoint(int xc, int yc, int r) {
    int x = 0, y = r;
    int p = 1 - r;

    while (x <= y) {
        drawSymmetricPoints(xc, yc, x, y);
        if (p < 0) {
            p += 2 * x + 3;
        } else {
            p += 2 * (x - y) + 5;
            y--;
        }
        x++;
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    drawCircleMidpoint(300, 200, 100);

    getch();
    closegraph();
    return 0;
}
