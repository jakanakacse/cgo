#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

struct Point { float x, y; };

float coxDeBoor(int i, int k, float u, float knots[]) {
    if (k == 1) return (u >= knots[i] && u < knots[i + 1]) ? 1.0 : 0.0;
    float d1 = knots[i + k - 1] - knots[i], d2 = knots[i + k] - knots[i + 1];
    float c1 = (d1 != 0) ? ((u - knots[i]) / d1) * coxDeBoor(i, k - 1, u, knots) : 0;
    float c2 = (d2 != 0) ? ((knots[i + k] - u) / d2) * coxDeBoor(i + 1, k - 1, u, knots) : 0;
    return c1 + c2;
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    Point pts[] = {{80, 350}, {150, 120}, {280, 120}, {350, 380}, {480, 380}, {550, 150}};
    int n = 6, k = 3;
    float knots[] = {0, 0, 0, 1, 2, 3, 4, 4, 4};

    setcolor(RED);
    for (int i = 0; i < n - 1; i++) line(pts[i].x, pts[i].y, pts[i + 1].x, pts[i + 1].y);
    for (int i = 0; i < n; i++) circle(pts[i].x, pts[i].y, 3);

    for (float u = knots[k - 1]; u <= knots[n]; u += 0.001) {
        float x = 0, y = 0;
        for (int i = 0; i < n; i++) {
            float b = coxDeBoor(i, k, u, knots);
            x += b * pts[i].x; y += b * pts[i].y;
        }
        putpixel(round(x), round(y), YELLOW);
    }

    getch();
    closegraph();
    return 0;
}
