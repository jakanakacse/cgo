#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    int x[] = {100, 180, 380, 480};
    int y[] = {350, 100, 100, 350};

    setcolor(RED);
    for (int i = 0; i < 3; i++) line(x[i], y[i], x[i + 1], y[i + 1]);

    for (float u = 0; u <= 1; u += 0.001) {
        float b0 = pow(1 - u, 3), b1 = 3 * u * pow(1 - u, 2), b2 = 3 * u * u * (1 - u), b3 = pow(u, 3);
        float px = b0 * x[0] + b1 * x[1] + b2 * x[2] + b3 * x[3];
        float py = b0 * y[0] + b1 * y[1] + b2 * y[2] + b3 * y[3];
        putpixel(round(px), round(py), YELLOW);
    }

    getch();
    closegraph();
    return 0;
}
