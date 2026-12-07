#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void drawAxes(int ox, int oy, int len) {
    line(ox - len, oy, ox + len, oy);
    line(ox, oy - len, ox, oy + len);
}

void drawPolygon(int ox, int oy, int n, int x[], int y[]) {
    for (int i = 0; i < n; i++) line(ox + x[i], oy - y[i], ox + x[(i + 1) % n], oy - y[(i + 1) % n]);
}

void coordRotate(int n, int x[], int y[], float angle, int rx[], int ry[]) {
    float rad = angle * M_PI / 180.0;
    for (int i = 0; i < n; i++) {
        rx[i] = round(x[i] * cos(rad) + y[i] * sin(rad));
        ry[i] = round(-x[i] * sin(rad) + y[i] * cos(rad));
    }
}

int main() {
    int ox = 300, oy = 250, n = 3;
    float angle = 30;
    int x[] = {80, 160, 120}, y[] = {40, 40, 120}, rx[3], ry[3];

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    setcolor(LIGHTGRAY);
    drawAxes(ox, oy, 150);

    setcolor(WHITE);
    drawPolygon(ox, oy, n, x, y);

    coordRotate(n, x, y, angle, rx, ry);

    setcolor(YELLOW);
    drawPolygon(ox, oy, n, rx, ry);

    getch();
    closegraph();
    return 0;
}
