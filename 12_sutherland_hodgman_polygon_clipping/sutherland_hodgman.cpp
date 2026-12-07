#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

struct Point { float x, y; };

bool isInside(Point p, int edge, float xmin, float ymin, float xmax, float ymax) {
    if (edge == 0) return p.x >= xmin;
    if (edge == 1) return p.x <= xmax;
    if (edge == 2) return p.y >= ymin;
    return p.y <= ymax;
}

Point getInter(Point p1, Point p2, int edge, float xmin, float ymin, float xmax, float ymax) {
    float dx = p2.x - p1.x, dy = p2.y - p1.y;
    if (edge == 0) return {xmin, p1.y + dy * (xmin - p1.x) / dx};
    if (edge == 1) return {xmax, p1.y + dy * (xmax - p1.x) / dx};
    if (edge == 2) return {p1.x + dx * (ymin - p1.y) / dy, ymin};
    return {p1.x + dx * (ymax - p1.y) / dy, ymax};
}

vector<Point> clipPoly(vector<Point> poly, float xmin, float ymin, float xmax, float ymax) {
    for (int edge = 0; edge < 4; edge++) {
        vector<Point> out;
        int n = poly.size();
        for (int i = 0; i < n; i++) {
            Point p1 = poly[i], p2 = poly[(i + 1) % n];
            bool in1 = isInside(p1, edge, xmin, ymin, xmax, ymax);
            bool in2 = isInside(p2, edge, xmin, ymin, xmax, ymax);
            if (in1 && in2) out.push_back(p2);
            else if (in1 && !in2) out.push_back(getInter(p1, p2, edge, xmin, ymin, xmax, ymax));
            else if (!in1 && in2) {
                out.push_back(getInter(p1, p2, edge, xmin, ymin, xmax, ymax));
                out.push_back(p2);
            }
        }
        poly = out;
    }
    return poly;
}

void drawPoly(vector<Point>& poly, int col) {
    setcolor(col);
    int n = poly.size();
    for (int i = 0; i < n; i++) line(poly[i].x, poly[i].y, poly[(i + 1) % n].x, poly[(i + 1) % n].y);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    float xmin = 150, ymin = 150, xmax = 450, ymax = 400;
    rectangle(xmin, ymin, xmax, ymax);

    vector<Point> poly = {{100, 200}, {300, 100}, {500, 250}, {400, 450}, {200, 450}};
    drawPoly(poly, RED);

    vector<Point> clipped = clipPoly(poly, xmin, ymin, xmax, ymax);
    drawPoly(clipped, YELLOW);

    getch();
    closegraph();
    return 0;
}
