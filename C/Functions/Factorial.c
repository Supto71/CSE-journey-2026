#include<stdio.h>

int factorial(int n){
int fact=1;

for (int i=1;i<=n;i++){
    
    fact= fact *i;// eta sutro
}
return fact;

}

int main(){

int n;
scanf("%d",&n);
int result = factorial(n);// function call

printf("%d!=%d\n",n,result);

return 0;

}





