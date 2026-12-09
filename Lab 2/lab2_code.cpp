#include<stdio.h>
#include<graphics.h>
#include<math.h>
#include<stdlib.h>
#include<conio.h>

float round(float a);

void dda(int x1,int y1,int x2,int y2,int color)
{
    int steps,k;
    float xinc,yinc,x,y,dx,dy;

    dx=x2-x1;
    dy=y2-y1;

    if(abs(dx)>abs(dy))
        steps=abs(dx);
    else
        steps=abs(dy);

    xinc=dx/(float)steps;
    yinc=dy/(float)steps;

    x=x1;
    y=y1;

    for(k=0;k<=steps;k++)
    {
        putpixel(round(x),round(y),color);
        delay(10);

         x+=xinc;
         y+=yinc;
    }
}

int main()
{
    int gd=DETECT,gm;
    int x1,y1,x2,y2,x3,y3;

    printf("Enter x1,y1: ");
    scanf("%d %d",&x1,&y1);

    printf("Enter x2,y2: ");
    scanf("%d %d",&x2,&y2);

    printf("Enter x3,y3: ");
    scanf("%d %d",&x3,&y3);

    initgraph(&gd,&gm,"");

    dda(x1,y1,x2,y2,RED);
    dda(x2,y2,x3,y3,GREEN);
    dda(x3,y3,x1,y1,BLUE);

    outtextxy(200,20,"DDA TRIANGLE");

    outtextxy(x1+5,y1-5,"(x1,y1)");
    outtextxy(x2+5,y2+5,"(x2,y2)");
    outtextxy(x3+5,y3+5,"(x3,y3)");

    circle(320,283,100);

    getch();
    closegraph();

    return 0;
}

float round(float a)
{
    int b=a+0.5;
    return b;
}