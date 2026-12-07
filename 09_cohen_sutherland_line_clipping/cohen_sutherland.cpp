#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

int L = 1, R = 2, T = 4, B = 8;

int getCode(float x, float y, float xmin, float ymin, float xmax, float ymax) {
    int code = 0;
    if (x < xmin) code |= L;
    if (x > xmax) code |= R;
    if (y < ymin) code |= T;
    if (y > ymax) code |= B;
    return code;
}

void cohenSutherland(float x1, float y1, float x2, float y2, float xmin, float ymin, float xmax, float ymax) {
    int c1 = getCode(x1, y1, xmin, ymin, xmax, ymax);
    int c2 = getCode(x2, y2, xmin, ymin, xmax, ymax);

    while (true) {
        if ((c1 | c2) == 0) {
            setcolor(YELLOW);
            line(x1, y1, x2, y2);
            break;
        }
        if (c1 & c2) break;

        int c = c1 ? c1 : c2;
        float x, y;

        if (c & T) {
            x = x1 + (x2 - x1) * (ymin - y1) / (y2 - y1);
            y = ymin;
        } else if (c & B) {
            x = x1 + (x2 - x1) * (ymax - y1) / (y2 - y1);
            y = ymax;
        } else if (c & R) {
            y = y1 + (y2 - y1) * (xmax - x1) / (x2 - x1);
            x = xmax;
        } else if (c & L) {
            y = y1 + (y2 - y1) * (xmin - x1) / (x2 - x1);
            x = xmin;
        }

        if (c == c1) {
            x1 = x; y1 = y;
            c1 = getCode(x1, y1, xmin, ymin, xmax, ymax);
        } else {
            x2 = x; y2 = y;
            c2 = getCode(x2, y2, xmin, ymin, xmax, ymax);
        }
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

    cohenSutherland(x1, y1, x2, y2, xmin, ymin, xmax, ymax);

    getch();
    closegraph();
    return 0;
}
