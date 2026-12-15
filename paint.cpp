//Roll Number:BSCS26086
#include<iostream>
#include"picture.h"
#include"helper.h"
#include"drawing.h"
using namespace std;
Picture img;
int main(){
    img.W=800;
    img.H=600;
    for(int y = 0; y < img.H; y++){
        for(int x = 0; x < img.W; x++){
            img.pic[y][x][0]=255;
            img.pic[y][x][1]=255;
            img.pic[y][x][2]=255;
        }
    }
    rectangle(img, 100, 100, 300, 250, 255, 0, 0);
    circle(img, 450, 180, 80, 0, 0, 255);
    line(img, 100, 350, 600, 450, 0, 255, 0);
    cout<<"Welcome to Paint Application"<<endl;
    while (display(img, 60)){
    }
    close_display();
    return 0;
}
