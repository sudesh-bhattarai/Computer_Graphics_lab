#include<stdio.h>
#include<graphics.h>
#include<conio.h>

int main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");

    setbkcolor(BLUE);
    cleardevice();

    line(200, 100, 400, 100);
    line(250, 200, 450, 200);
    line(200, 100, 250, 200);
    line(400, 100, 450, 200);

    rectangle(250, 200, 450, 350);

    line(200, 100, 150, 150);
    line(150, 150, 150, 320);
    line(150, 320, 250, 350);

    rectangle(340, 280, 370, 350);

    rectangle(270, 220, 320, 270);
    rectangle(380, 220, 420, 270);

    circle(200, 180, 20);
    circle(500, 50, 20);

    getch();
    closegraph();

    return 0;
}