#include <stdio.h>
#include<string.h>
int main(){
    char name[100];
     printf("Enter name:");
    scanf("%99s", name);
    // n= strlen(name);
    printf("Ur name is ");
    for(int i = 0, n = strlen(name) ; i < n ; i ++){

printf("%c",name[i]);

    }


}