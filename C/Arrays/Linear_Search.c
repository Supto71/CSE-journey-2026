#include<stdio.h>

int main(){

int arr[5]={10,20,30,40,50};

int n;
int found = 0 ;
scanf("%d",&n);


for(int i=0;i<=4;i++){
    if(arr[i]==n){

    printf("Found at index %d",i);

        found = 1;
        break;
 }
}
if(found == 0){
    printf("Not found");


return 0;


}
}
