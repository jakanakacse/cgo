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

void drawCircleTrigonometric(int xc, int yc, int r) {
    float step = 1.0 / r;
    for (float theta = 0; theta <= M_PI / 4.0; theta += step) {
        int x = round(r * cos(theta));
        int y = round(r * sin(theta));
        drawSymmetricPoints(xc, yc, x, y);
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    drawCircleTrigonometric(300, 200, 100);

    getch();
    closegraph();
    return 0;
}
