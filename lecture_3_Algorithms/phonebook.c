#include<stdio.h>
#include<string.h>
int main(){

char *names[] = {"Kelly","david","jhon"};
char *numbers[] = {"+9394912923","+131341243","+2341243"};


char name[50];
    printf("Enter a name: ");
fgets(name,sizeof(name),stdin);
name[strcspn(name, "\n")] = '\0';
for(int i = 0; i < 3 ; i++){

if(strcmp(names[i],name) == 0){

printf("Found %s\n",numbers[i]);
return 0;
}

}


printf("not found");


}