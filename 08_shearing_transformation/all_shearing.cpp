#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void drawPolygon(int n, int x[], int y[]) {
    for (int i = 0; i < n; i++) line(x[i], y[i], x[(i + 1) % n], y[(i + 1) % n]);
}

void shearX(int n, int x[], int y[], float a, int rx[], int ry[]) {
    for (int i = 0; i < n; i++) {
        rx[i] = round(x[i] + a * y[i]);
        ry[i] = y[i];
    }
}

void shearY(int n, int x[], int y[], float b, int rx[], int ry[]) {
    for (int i = 0; i < n; i++) {
        rx[i] = x[i];
        ry[i] = round(y[i] + b * x[i]);
    }
}

void shearXY(int n, int x[], int y[], float a, float b, int rx[], int ry[]) {
    for (int i = 0; i < n; i++) {
        rx[i] = round(x[i] + a * y[i]);
        ry[i] = round(y[i] + b * x[i]);
    }
}

int main() {
    int n = 4, x[] = {50, 100, 100, 50}, y[] = {50, 50, 100, 100}, rx[4], ry[4];

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    setcolor(WHITE);
    drawPolygon(n, x, y);

    shearX(n, x, y, 0.5, rx, ry);
    for (int i = 0; i < n; i++) rx[i] += 120;
    setcolor(CYAN);
    drawPolygon(n, rx, ry);

    shearY(n, x, y, 0.5, rx, ry);
    for (int i = 0; i < n; i++) rx[i] += 260;
    setcolor(YELLOW);
    drawPolygon(n, rx, ry);

    shearXY(n, x, y, 0.4, 0.4, rx, ry);
    for (int i = 0; i < n; i++) rx[i] += 380;
    setcolor(LIGHTGREEN);
    drawPolygon(n, rx, ry);

    getch();
    closegraph();
    return 0;
}
