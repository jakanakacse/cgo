#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void drawPolygon(int n, int x[], int y[]) {
    for (int i = 0; i < n; i++) line(x[i], y[i], x[(i + 1) % n], y[(i + 1) % n]);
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
    int x[] = {250, 350, 300}, y[] = {300, 300, 200}, rx[3], ry[3];

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    setcolor(WHITE);
    drawPolygon(n, x, y);

    rotatePolygon(n, x, y, 45, x[0], y[0], rx, ry);
    setcolor(YELLOW);
    drawPolygon(n, rx, ry);

    getch();
    closegraph();
    return 0;
}
