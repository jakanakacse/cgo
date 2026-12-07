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

void drawCirclePolynomial(int xc, int yc, int r) {
    int limit = round(r / sqrt(2));
    for (int x = 0; x <= limit; x++) {
        int y = round(sqrt(r * r - x * x));
        drawSymmetricPoints(xc, yc, x, y);
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    drawCirclePolynomial(300, 200, 100);

    getch();
    closegraph();
    return 0;
}
