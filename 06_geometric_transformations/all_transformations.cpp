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

void scalePolygon(int n, int x[], int y[], float sx, float sy, int xf, int yf, int rx[], int ry[]) {
    for (int i = 0; i < n; i++) {
        rx[i] = round(xf + (x[i] - xf) * sx);
        ry[i] = round(yf + (y[i] - yf) * sy);
    }
}

void rotatePolygon(int n, int x[], int y[], float angle, int xr, int yr, int rx[], int ry[]) {
    float rad = angle * M_PI / 180.0;
    for (int i = 0; i < n; i++) {
        rx[i] = round(xr + (x[i] - xr) * cos(rad) - (y[i] - yr) * sin(rad));
        ry[i] = round(yr + (x[i] - xr) * sin(rad) + (y[i] - yr) * cos(rad));
    }
}

int main() {
    int n = 3;
    int x[] = {100, 180, 140}, y[] = {250, 250, 170}, rx[3], ry[3];

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    setcolor(WHITE);
    drawPolygon(n, x, y);

    translatePolygon(n, x, y, 150, 0, rx, ry);
    setcolor(CYAN);
    drawPolygon(n, rx, ry);

    rotatePolygon(n, x, y, 60, x[0], y[0], rx, ry);
    setcolor(YELLOW);
    drawPolygon(n, rx, ry);

    scalePolygon(n, x, y, 1.5, 1.5, x[0], y[0], rx, ry);
    setcolor(LIGHTGREEN);
    drawPolygon(n, rx, ry);

    getch();
    closegraph();
    return 0;
}
