#include <graphics.h>
#include <conio.h>
#include <bits/stdc++.h>

using namespace std;

struct Surface { int x1, y1, x2, y2, depth, color; };

void warnock(int x, int y, int size, vector<Surface>& surfaces) {
    vector<Surface> relevant;
    for (auto& s : surfaces) {
        if (!(s.x2 < x || s.x1 > x + size || s.y2 < y || s.y1 > y + size))
            relevant.push_back(s);
    }
    if (relevant.empty()) return;

    Surface* closest = nullptr;
    for (auto& s : relevant) {
        if (s.x1 <= x && s.x2 >= x + size && s.y1 <= y && s.y2 >= y + size) {
            if (!closest || s.depth < closest->depth) closest = &s;
        }
    }

    if (closest) {
        bool ok = true;
        for (auto& s : relevant) if (s.depth < closest->depth) { ok = false; break; }
        if (ok) {
            setfillstyle(SOLID_FILL, closest->color);
            bar(x, y, x + size, y + size);
            setcolor(DARKGRAY);
            rectangle(x, y, x + size, y + size);
            return;
        }
    }

    if (size <= 4) {
        Surface* top = nullptr;
        int cx = x + size / 2, cy = y + size / 2;
        for (auto& s : relevant) {
            if (cx >= s.x1 && cx <= s.x2 && cy >= s.y1 && cy <= s.y2) {
                if (!top || s.depth < top->depth) top = &s;
            }
        }
        if (top) {
            setfillstyle(SOLID_FILL, top->color);
            bar(x, y, x + size, y + size);
        }
        return;
    }

    int h = size / 2;
    warnock(x, y, h, relevant);
    warnock(x + h, y, h, relevant);
    warnock(x, y + h, h, relevant);
    warnock(x + h, y + h, h, relevant);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    vector<Surface> surfaces = {
        {100, 80, 360, 340, 30, RED},
        {220, 160, 480, 420, 15, CYAN},
        {140, 220, 300, 440, 5, YELLOW}
    };

    warnock(64, 32, 512, surfaces);

    getch();
    closegraph();
    return 0;
}
