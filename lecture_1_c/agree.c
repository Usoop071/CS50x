#include<stdio.h>
int main(){

char a;
printf("Do you agree (y/n) : ");
scanf("%s",&a);

if (a == 'y' || a =='Y'){
printf("Agreed");
}
else {
    printf("Not agreed");
}


}