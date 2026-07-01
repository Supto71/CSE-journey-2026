#include<stdio.h>
int main(){

int a,b,Sum,Difference,Product;

printf("Enter two numbers: ");

scanf("%d %d",&a,&b);

Sum       = a+b;
Difference= a-b;
Product   = a*b;

printf("Sum = %d\nDifference = %d\nProduct = %d\n",Sum,Difference,Product);

return 0;


}
