#include<stdio.h>

int maximum(int x, int y){

if(x>y){

    return x;

}

    if (y>x){

return y;

    }

    else return 0;
}

int main(){

int x,y;

scanf("%d %d",&x,&y);


int Decision = maximum(x,y);

printf("%d",Decision);

return 0;
}

