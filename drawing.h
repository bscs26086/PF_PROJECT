//Roll number:BSCS26086
#ifndef DRAWING_H
#define DRAWING_H
#include"picture.h"
using namespace std;
void rectangle(Picture &img, int x1, int y1, int x2, int y2,unsigned char r, unsigned char g, unsigned char b);
void circle(Picture &img, int cx, int cy, int radius,unsigned char r, unsigned char g, unsigned char b);
void line(Picture &img, int x1, int y1, int x2, int y2,unsigned char r, unsigned char g, unsigned char b);
void pencil(Picture &img, int x1, int y1, int x2, int y2,unsigned char r, unsigned char g, unsigned char b);
#endif