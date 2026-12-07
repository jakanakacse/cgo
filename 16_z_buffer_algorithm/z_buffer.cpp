#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

struct Point3D { float x, y, z; };
float zbuf[480][640];

void drawTriangle(Point3D p0, Point3D p1, Point3D p2, int color) {
    int minX = max(0, (int)min({p0.x, p1.x, p2.x})), maxX = min(639, (int)max({p0.x, p1.x, p2.x}));
    int minY = max(0, (int)min({p0.y, p1.y, p2.y})), maxY = min(479, (int)max({p0.y, p1.y, p2.y}));
    float area = (p1.y - p2.y) * (p0.x - p2.x) + (p2.x - p1.x) * (p0.y - p2.y);
    if (area == 0) return;

    for (int y = minY; y <= maxY; y++) {
        for (int x = minX; x <= maxX; x++) {
            float w0 = ((p1.y - p2.y) * (x - p2.x) + (p2.x - p1.x) * (y - p2.y)) / area;
            float w1 = ((p2.y - p0.y) * (x - p2.x) + (p0.x - p2.x) * (y - p2.y)) / area;
            float w2 = 1.0f - w0 - w1;
            if (w0 >= 0 && w1 >= 0 && w2 >= 0) {
                float z = w0 * p0.z + w1 * p1.z + w2 * p2.z;
                if (z < zbuf[y][x]) {
                    zbuf[y][x] = z;
                    putpixel(x, y, color);
                }
            }
        }
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");
    for (int y = 0; y < 480; y++) for (int x = 0; x < 640; x++) zbuf[y][x] = 1e9;

    drawTriangle({150, 100, 30}, {400, 350, 30}, {100, 400, 30}, RED);
    drawTriangle({300, 80, 10}, {500, 300, 50}, {250, 350, 50}, CYAN);

    getch();
    closegraph();
    return 0;
}
