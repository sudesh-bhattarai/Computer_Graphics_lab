
#include<stdio.h>
#include<conio.h>
#include<graphics.h>
#include<dos.h>
#include<math.h>

void disp();

int x, y;
int xc, yc;

int main()
{
    int gd = DETECT, gm;
    int rx, ry;

    double p1, p2;
    double rx2, ry2;
    double dx, dy;

    initgraph(&gd, &gm, "C:\\TurboC3\\BGI");

    printf("Enter the center point: ");
    scanf("%d%d", &xc, &yc);

    printf("Enter the value for Rx and Ry: ");
    scanf("%d%d", &rx, &ry);

    if(rx <= 0 || ry <= 0)
    {
        printf("Radius must be positive.");
        getch();
        closegraph();
        return 0;
    }

    rx2 = (double)rx * rx;
    ry2 = (double)ry * ry;

    x = 0;
    y = ry;

    dx = 0;
    dy = 2 * rx2 * y;

    p1 = ry2 - (rx2 * ry) + (0.25 * rx2);

    // Region 1
    while(dx < dy)
    {
        disp();

        if(p1 < 0)
        {
            x++;
            dx = dx + (2 * ry2);
            p1 = p1 + dx + ry2;
        }
        else
        {
            x++;
            y--;

            dx = dx + (2 * ry2);
            dy = dy - (2 * rx2);

            p1 = p1 + dx - dy + ry2;
        }
    }

    // Region 2
    p2 = ry2 * (x + 0.5) * (x + 0.5)
         + rx2 * (y - 1) * (y - 1)
         - rx2 * ry2;

    while(y >= 0)
    {
        disp();

        if(p2 > 0)
        {
            y--;
            dy = dy - (2 * rx2);

            p2 = p2 + rx2 - dy;
        }
        else
        {
            x++;
            y--;

            dx = dx + (2 * ry2);
            dy = dy - (2 * rx2);

            p2 = p2 + dx - dy + rx2;
        }
    }

    getch();
    closegraph();

    return 0;
}

void disp()
{
    delay(20);

    putpixel(xc + x, yc + y, RED);
    putpixel(xc - x, yc + y, GREEN);
    putpixel(xc + x, yc - y, BLUE);
    putpixel(xc - x, yc - y, YELLOW);
}
