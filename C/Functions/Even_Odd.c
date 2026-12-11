#include<stdio.h>

int EvenOdd(int n){

if(n%2==0){

    return 1;

}

    else{

return 0;

    }
}

int main(){

int n;

scanf("%d",&n);


int Decision = EvenOdd(n);

if(Decision == 1){

    printf("Even");

}
else{

    printf("Odd");
}

return 0;
}
