#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void drawPolygon(int n, int x[], int y[]) {
    for (int i = 0; i < n; i++) line(x[i], y[i], x[(i + 1) % n], y[(i + 1) % n]);
}

void scalePolygon(int n, int x[], int y[], float sx, float sy, int xf, int yf, int rx[], int ry[]) {
    for (int i = 0; i < n; i++) {
        rx[i] = round(xf + (x[i] - xf) * sx);
        ry[i] = round(yf + (y[i] - yf) * sy);
    }
}

int main() {
    int n = 3;
    int x[] = {200, 300, 250}, y[] = {300, 300, 200}, rx[3], ry[3];

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    setcolor(WHITE);
    drawPolygon(n, x, y);

    scalePolygon(n, x, y, 1.5, 1.5, x[0], y[0], rx, ry);
    setcolor(LIGHTGREEN);
    drawPolygon(n, rx, ry);

    getch();
    closegraph();
    return 0;
}
