#include <graphics.h>
#include <conio.h>
#include <cmath>

void drawAxes(int ox, int oy, int len) {
    line(ox - len, oy, ox + len, oy);
    line(ox, oy - len, ox, oy + len);
}

void drawPolygon(int ox, int oy, int n, int x[], int y[]) {
    for (int i = 0; i < n; i++) {
        line(ox + x[i], oy - y[i], ox + x[(i + 1) % n], oy - y[(i + 1) % n]);
    }
}

void applyCoordCTM(float betaDeg, float x0, float y0, int n, int x[], int y[], int rx[], int ry[]) {
    float beta = betaDeg * M_PI / 180.0, cosB = cos(beta), sinB = sin(beta);
    float CTM[3][3] = {
        {cosB,  sinB, -x0 * cosB - y0 * sinB},
        {-sinB, cosB,  x0 * sinB - y0 * cosB},
        {0,     0,     1}
    };
    for (int i = 0; i < n; i++) {
        rx[i] = round(CTM[0][0] * x[i] + CTM[0][1] * y[i] + CTM[0][2]);
        ry[i] = round(CTM[1][0] * x[i] + CTM[1][1] * y[i] + CTM[1][2]);
    }
}

int main() {
    int ox = 150, oy = 350, n = 3;
    int x[] = {80, 160, 120}, y[] = {40, 40, 120}, rx[3], ry[3];

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    setcolor(LIGHTGRAY);
    drawAxes(ox, oy, 120);

    setcolor(WHITE);
    drawPolygon(ox, oy, n, x, y);

    applyCoordCTM(30.0, 50.0, 30.0, n, x, y, rx, ry);

    int newOx = ox + 50, newOy = oy - 30;
    setcolor(CYAN);
    drawAxes(newOx, newOy, 120);

    float rad = 30.0 * M_PI / 180.0;
    setcolor(YELLOW);
    for (int i = 0; i < n; i++) {
        int px1 = newOx + round(rx[i] * cos(rad) - ry[i] * sin(rad));
        int py1 = newOy - round(rx[i] * sin(rad) + ry[i] * cos(rad));
        int px2 = newOx + round(rx[(i + 1) % n] * cos(rad) - ry[(i + 1) % n] * sin(rad));
        int py2 = newOy - round(rx[(i + 1) % n] * sin(rad) + ry[(i + 1) % n] * cos(rad));
        line(px1, py1, px2, py2);
    }

    getch();
    closegraph();
    return 0;
}
