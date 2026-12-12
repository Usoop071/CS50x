#include<stdio.h>
#include<string.h>
int main(){

    char name[100];
     printf("Enter name:");
    scanf("%99s", name);

//     int n= 0;
// while (name[n]!='\0' ){
// n++;
// }
int n = strlen(name);
printf("No of character is %d",n);
}