#include<stdio.h>
#include<string.h>

typedef struct
{
    char *names;
    char *numbers;

} person;

int main(){

person people[3];

    people[0].names = "Kelly";
    people[0].numbers = "+9394912923";

    people[1].names = "david";
    people[1].numbers = "+131341243";

    people[2].names = "jhon";
    people[2].numbers = "+2341243";

char name[50];
    printf("Enter a name: ");
fgets(name,sizeof(name),stdin);
name[strcspn(name, "\n")] = '\0';
for(int i = 0; i < 3 ; i++){

if(strcmp(people[i].names,name) == 0){

 printf("Found %s\n", people[i].numbers);
            return 0;
}

}


printf("not found");


}