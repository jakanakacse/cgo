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

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    drawSymmetricPoints(300, 200, 70, 50);

    getch();
    closegraph();
    return 0;
}
