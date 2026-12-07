#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void drawPolygon(int n, int x[], int y[]) {
    for (int i = 0; i < n; i++) line(x[i], y[i], x[(i + 1) % n], y[(i + 1) % n]);
}

void shearXY(int n, int x[], int y[], float a, float b, int rx[], int ry[]) {
    for (int i = 0; i < n; i++) {
        rx[i] = round(x[i] + a * y[i]);
        ry[i] = round(y[i] + b * x[i]);
    }
}

int main() {
    int n = 4, x[] = {100, 200, 200, 100}, y[] = {100, 100, 200, 200}, rx[4], ry[4];

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    setcolor(WHITE);
    drawPolygon(n, x, y);

    shearXY(n, x, y, 0.4, 0.4, rx, ry);
    setcolor(LIGHTGREEN);
    drawPolygon(n, rx, ry);

    getch();
    closegraph();
    return 0;
}
