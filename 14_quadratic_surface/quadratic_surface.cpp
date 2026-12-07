#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

void drawSphere(int cx, int cy, int r) {
    for (int y = -r; y <= r; y++) {
        int w = round(sqrt(r * r - y * y));
        line(cx - w, cy + y, cx + w, cy + y);
    }
}

void drawCone(int cx, int cy, int r, int h) {
    for (int y = 0; y <= h; y++) {
        int w = round((float)y * r / h);
        line(cx - w, cy - h / 2 + y, cx + w, cy - h / 2 + y);
    }
}

void drawCylinder(int cx, int cy, int r, int h) {
    for (int y = -h / 2; y <= h / 2; y++) line(cx - r, cy + y, cx + r, cy + y);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");
    setcolor(LIGHTGRAY);

    drawSphere(120, 240, 70);
    outtextxy(90, 350, (char*)"SPHERE");

    drawCone(320, 240, 65, 150);
    outtextxy(300, 350, (char*)"CONE");

    drawCylinder(520, 240, 50, 140);
    outtextxy(480, 350, (char*)"CYLINDER");

    getch();
    closegraph();
    return 0;
}
