#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

struct Point { float x, y; };

void scanLineFill(Point poly[], int n, int color) {
    float minY = poly[0].y, maxY = poly[0].y;
    for (int i = 1; i < n; i++) {
        minY = min(minY, poly[i].y);
        maxY = max(maxY, poly[i].y);
    }

    setcolor(color);
    for (int y = (int)minY; y <= (int)maxY; y++) {
        vector<float> inter;
        for (int i = 0; i < n; i++) {
            Point p1 = poly[i], p2 = poly[(i + 1) % n];
            if (p1.y == p2.y) continue;
            if ((y >= p1.y && y < p2.y) || (y >= p2.y && y < p1.y)) {
                inter.push_back(p1.x + (y - p1.y) * (p2.x - p1.x) / (p2.y - p1.y));
            }
        }
        sort(inter.begin(), inter.end());
        for (size_t i = 0; i + 1 < inter.size(); i += 2) {
            line((int)inter[i], y, (int)inter[i + 1], y);
        }
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    Point poly[] = {{200, 120}, {350, 100}, {450, 220}, {400, 380}, {250, 420}, {150, 280}};
    int n = 6;

    scanLineFill(poly, n, YELLOW);

    setcolor(RED);
    for (int i = 0; i < n; i++) line(poly[i].x, poly[i].y, poly[(i + 1) % n].x, poly[(i + 1) % n].y);

    getch();
    closegraph();
    return 0;
}
