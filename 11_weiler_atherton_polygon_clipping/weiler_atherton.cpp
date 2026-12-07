#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

struct Point { float x, y; };

bool isInside(Point p, float xmin, float ymin, float xmax, float ymax) {
    return p.x >= xmin && p.x <= xmax && p.y >= ymin && p.y <= ymax;
}

Point getInter(Point a, Point b, float xmin, float ymin, float xmax, float ymax) {
    if (a.y != b.y) {
        float x = a.x + (b.x - a.x) * (ymin - a.y) / (b.y - a.y);
        if (x >= xmin && x <= xmax && ((a.y <= ymin && b.y >= ymin) || (a.y >= ymin && b.y <= ymin)))
            return {x, ymin};
        x = a.x + (b.x - a.x) * (ymax - a.y) / (b.y - a.y);
        if (x >= xmin && x <= xmax && ((a.y <= ymax && b.y >= ymax) || (a.y >= ymax && b.y <= ymax)))
            return {x, ymax};
    }
    if (a.x != b.x) {
        float y = a.y + (b.y - a.y) * (xmin - a.x) / (b.x - a.x);
        if (y >= ymin && y <= ymax && ((a.x <= xmin && b.x >= xmin) || (a.x >= xmin && b.x <= xmin)))
            return {xmin, y};
        y = a.y + (b.y - a.y) * (xmax - a.x) / (b.x - a.x);
        if (y >= ymin && y <= ymax && ((a.x <= xmax && b.x >= xmax) || (a.x >= xmax && b.x <= xmax)))
            return {xmax, y};
    }
    return a;
}

float getPos(Point p, float xmin, float ymin, float xmax, float ymax) {
    float w = xmax - xmin, h = ymax - ymin;
    if (abs(p.y - ymin) < 1e-2) return p.x - xmin;
    if (abs(p.x - xmax) < 1e-2) return w + (p.y - ymin);
    if (abs(p.y - ymax) < 1e-2) return w + h + (xmax - p.x);
    return 2 * w + h + (ymax - p.y);
}

void drawPoly(vector<Point>& p, int col) {
    setcolor(col);
    int m = p.size();
    for (int i = 0; i < m; i++) line(p[i].x, p[i].y, p[(i + 1) % m].x, p[(i + 1) % m].y);
}

void weilerAtherton(vector<Point>& subj, float xmin, float ymin, float xmax, float ymax) {
    int n = subj.size();
    vector<Point> poly;
    Point enterPt;
    float w = xmax - xmin, h = ymax - ymin, peri = 2 * (w + h);
    Point corners[] = {{xmax, ymin}, {xmax, ymax}, {xmin, ymax}, {xmin, ymin}};
    float sCorners[] = {w, w + h, 2 * w + h, peri};

    for (int i = 0; i < n; i++) {
        Point a = subj[i], b = subj[(i + 1) % n];
        bool aIn = isInside(a, xmin, ymin, xmax, ymax), bIn = isInside(b, xmin, ymin, xmax, ymax);

        if (!aIn && bIn) {
            enterPt = getInter(a, b, xmin, ymin, xmax, ymax);
            poly = {enterPt, b};
        } else if (aIn && !bIn) {
            Point leavePt = getInter(a, b, xmin, ymin, xmax, ymax);
            poly.push_back(leavePt);

            float sLeave = getPos(leavePt, xmin, ymin, xmax, ymax);
            float sEnter = getPos(enterPt, xmin, ymin, xmax, ymax);
            if (sEnter <= sLeave) sEnter += peri;

            for (int k = 0; k < 4; k++) {
                float sc = sCorners[k];
                if (sc > sLeave && sc < sEnter) poly.push_back(corners[k]);
                sc += peri;
                if (sc > sLeave && sc < sEnter) poly.push_back(corners[k]);
            }
            drawPoly(poly, YELLOW);
        } else if (aIn && bIn) {
            poly.push_back(b);
        }
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    float xmin = 150, ymin = 150, xmax = 450, ymax = 400;
    rectangle(xmin, ymin, xmax, ymax);

    vector<Point> subj = {
        {380, 80}, {380, 280}, {320, 280}, {320, 80},
        {280, 80}, {280, 280}, {220, 280}, {220, 80}
    };

    drawPoly(subj, RED);
    weilerAtherton(subj, xmin, ymin, xmax, ymax);

    getch();
    closegraph();
    return 0;
}
