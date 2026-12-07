#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void drawPolygon(int n, int x[], int y[]) {
    for (int i = 0; i < n; i++) line(x[i], y[i], x[(i + 1) % n], y[(i + 1) % n]);
}

void translatePolygon(int n, int x[], int y[], int tx, int ty, int rx[], int ry[]) {
    for (int i = 0; i < n; i++) {
        rx[i] = x[i] + tx;
        ry[i] = y[i] + ty;
    }
}

int main() {
    int n = 3;
    int x[] = {100, 200, 150}, y[] = {300, 300, 200}, rx[3], ry[3];

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    setcolor(WHITE);
    drawPolygon(n, x, y);

    translatePolygon(n, x, y, 150, 50, rx, ry);
    setcolor(CYAN);
    drawPolygon(n, rx, ry);

    getch();
    closegraph();
    return 0;
}
