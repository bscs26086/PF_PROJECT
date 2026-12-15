//Roll number:BSCS26086
#include"drawing.h"
#include<iostream>
#include<cmath>
using namespace std;
void setPixel(Picture &img, int x, int y,unsigned char r, unsigned char g, unsigned char b){
    if(x >=0 && x< img.W && y >=0 && y< img.H){
        img.pic[y][x][0] = r;
        img.pic[y][x][1] = g;
        img.pic[y][x][2] = b;
    }
}
void rectangle(Picture &img, int x1, int y1, int x2, int y2,unsigned char r, unsigned char g, unsigned char b){
    for (int x = x1; x <= x2; x++)
        setPixel(img, x, y1, r, g, b);
        setPixel(img, x, y2, r, g, b);
    }
    for(int y = y1; y <= y2; y++){
        setPixel(img, x1, y, r, g, b);
        setPixel(img, x2, y, r, g, b);
    }
}
void circle(Picture &img, int cx, int cy, int radius,unsigned char r, unsigned char g, unsigned char b){
    for (int angle = 0; angle < 360; angle++)
    {
        double radian = angle * 3.14159 / 180;
        int x = cx + radius * cos(radian);
        int y = cy + radius * sin(radian);
        setPixel(img, x, y, r, g, b);
    }
}
void line(Picture &img, int x1, int y1, int x2, int y2,unsigned char r, unsigned char g, unsigned char b){
    int steps = abs(x2 - x1);
    if (abs(y2 - y1) > steps){
        steps = abs(y2 - y1);
    }
    if (steps == 0){
        setPixel(img, x1, y1, r, g, b);
        return;
    }
    for(int i = 0; i <= steps; i++){
        int x = x1 + (x2 - x1) * i /steps;
        int y = y1 + (y2 - y1) * i /steps;
        setPixel(img, x, y, r, g, b);
    }
}
void pencil(Picture &img, int x1, int y1, int x2, int y2,unsigned char r, unsigned char g, unsigned char b){
    line(img, x1, y1, x2, y2, r, g, b);
}