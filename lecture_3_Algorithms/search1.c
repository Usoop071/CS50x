#include<stdio.h>
#include<string.h>
int main(){

char name[10][20]={"Apple","mango","Banana"};

char fruits[50];
fgets(fruits,sizeof(fruits),stdin);

for (int i = 1 ; i <= 2 ; i++){

    if(strcmp(fruits,name[i]) == 0 ){

printf("Found\n");
return 0;

    }

}

printf("not found\n");

}

