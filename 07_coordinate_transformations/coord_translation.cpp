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

void coordTranslate(int n, int x[], int y[], int tx, int ty, int rx[], int ry[]) {
    for (int i = 0; i < n; i++) {
        rx[i] = x[i] - tx;
        ry[i] = y[i] - ty;
    }
}

int main() {
    int ox = 150, oy = 350, tx = 150, ty = 100, n = 3;
    int x[] = {100, 200, 150}, y[] = {50, 50, 150}, rx[3], ry[3];

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    setcolor(LIGHTGRAY);
    drawAxes(ox, oy, 120);

    setcolor(WHITE);
    drawPolygon(ox, oy, n, x, y);

    coordTranslate(n, x, y, tx, ty, rx, ry);

    int newOx = ox + tx, newOy = oy - ty;
    setcolor(CYAN);
    drawAxes(newOx, newOy, 120);

    setcolor(YELLOW);
    drawPolygon(newOx, newOy, n, rx, ry);

    getch();
    closegraph();
    return 0;
}
