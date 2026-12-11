#include<stdio.h>

int sum(int n){

int summition = 0;

for(int i=0;i<=n;i++){

    summition=summition +i;


}
return summition;
}

  int main(){

  int n;

  printf("Enter any number: ");

  scanf("%d",&n);

  int result = sum(n);

  printf("Total Sum is: %d\n",result);
 return 0;

  }

