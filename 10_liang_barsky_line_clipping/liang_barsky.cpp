#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void liangBarsky(float x1, float y1, float x2, float y2, float xmin, float ymin, float xmax, float ymax) {
    float dx = x2 - x1, dy = y2 - y1;
    float p[] = {-dx, dx, -dy, dy};
    float q[] = {x1 - xmin, xmax - x1, y1 - ymin, ymax - y1};
    float u1 = 0.0, u2 = 1.0;

    for (int i = 0; i < 4; i++) {
        if (p[i] == 0 && q[i] < 0) return;
        if (p[i] < 0) u1 = max(u1, q[i] / p[i]);
        if (p[i] > 0) u2 = min(u2, q[i] / p[i]);
    }

    if (u1 <= u2) {
        setcolor(YELLOW);
        line(x1 + u1 * dx, y1 + u1 * dy, x1 + u2 * dx, y1 + u2 * dy);
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    float xmin = 150, ymin = 100, xmax = 450, ymax = 350;
    rectangle(xmin, ymin, xmax, ymax);

    float x1 = 50, y1 = 50, x2 = 500, y2 = 400;
    setcolor(RED);
    line(x1, y1, x2, y2);

    liangBarsky(x1, y1, x2, y2, xmin, ymin, xmax, ymax);

    getch();
    closegraph();
    return 0;
}
