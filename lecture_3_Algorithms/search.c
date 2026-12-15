#include<stdio.h>
int main(){

int number[] = {20,500,10,5,100,1,50};
int n = printf("Enter a number");
scanf("%d",&n);

for(int i = 0; i < 7 ; i++){

if (number[i] == n){

    printf("the number is found %d",number[i]);
    return 0;
}

}

}