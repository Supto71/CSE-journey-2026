// Problem 01: cube a number using function

#include<stdio.h>

int Cube(int n){

return n*n*n;

}
int main (){

int n;

scanf("%d",&n);

int Result = Cube(n);

printf("%d",Result);

return 0;

}

