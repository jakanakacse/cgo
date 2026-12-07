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

void coordScale(int n, int x[], int y[], float sx, float sy, int rx[], int ry[]) {
    for (int i = 0; i < n; i++) {
        rx[i] = round(x[i] / sx);
        ry[i] = round(y[i] / sy);
    }
}

int main() {
    int ox = 300, oy = 250, n = 3;
    int x[] = {20, 80, 50}, y[] = {20, 20, 70}, rx[3], ry[3];

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    setcolor(DARKGRAY);
    drawAxes(ox, oy, 200);

    setcolor(WHITE);
    drawPolygon(ox, oy, n, x, y);

    coordScale(n, x, y, 2.0, 2.0, rx, ry);
    setcolor(LIGHTGREEN);
    drawPolygon(ox, oy, n, rx, ry);

    getch();
    closegraph();
    return 0;
}
