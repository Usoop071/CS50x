#include<stdio.h>

int main(){

int x,y;
printf("value of X and Y : ");
scanf("%d%d",&x,&y);

if(x > y){
printf("%d is greater ",x);
}

else if (y > x){
printf("%d is greater ",y);
}
else{

printf("Both are equal");

}


}