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

void drawCircleBresenham(int xc, int yc, int r) {
    int x = 0, y = r;
    int d = 3 - 2 * r;

    while (x <= y) {
        drawSymmetricPoints(xc, yc, x, y);
        if (d < 0) {
            d += 4 * x + 6;
        } else {
            d += 4 * (x - y) + 10;
            y--;
        }
        x++;
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    drawCircleBresenham(300, 200, 100);

    getch();
    closegraph();
    return 0;
}
