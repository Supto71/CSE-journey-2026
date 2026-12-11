#include<stdio.h>

int is_Prime(int n){

if(n==1){
    return 0;
}

for(int i=2;i<=n-1;i++){

  if(n%i== 0){
    return 0;
  }
  }

return 1;


}

int main (){

int n;

scanf("%d",&n);

int Prime= is_Prime(n);

if(Prime ==0){
    printf("Not Prime");
}
else{
    printf("Prime");
}


return 0;
}

