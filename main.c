#include <stdio.h>
#include <stdlib.h>
#include "console.h"

int main()
{
    int i;
    int y;
    int yi;

    setCursorType(0);
    textcolor(RED);
    initConsole();

    /*for(i=0;i<17;i++)
    {printf("%d ",i+i+i);}*/

    scanf("%d",&yi);


    for(y=yi;y>=0;y--)
    {



    printf("\n%d",y);
    delay(500);
    clrscr();



    if (y==0)
    {printf("\nNEUJAHR");}

    }

}
