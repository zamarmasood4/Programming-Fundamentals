#include<stdio.h>
#include<conio.h>
#include<graphics.h>
int main(){
int gd=DETECT,gm;
initgraph(&gd,&gm,"c:\\turboc3\\bgi");
outtextxy(140,75,"Production of Wheat in Vehari Over the years");
rectangle(125,100,500,350);
bar(150,250,175,350);
bar(200,300,225,350);
bar(250,190,275,350);
bar(300,175,325,350);
bar(350,200,375,350);
bar(400,170,425,350);
bar(450,140,475,350);
outtextxy(150,360,"2015");
outtextxy(200,360,"2016");
outtextxy(250,360,"2017");
outtextxy(300,360,"2018");
outtextxy(350,360,"2019");
outtextxy(400,360,"2020");
outtextxy(450,360,"2021");

outtextxy(70,330,"1K Ton");
outtextxy(70,290,"2K Ton");
outtextxy(70,250,"3K Ton");
outtextxy(70,210,"4k Ton");
outtextxy(70,170,"5k Ton");
outtextxy(70,130,"6k Ton");
getch();
return 0;
}
