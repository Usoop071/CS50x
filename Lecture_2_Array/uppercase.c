#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){

   char s[100];
     printf("Enter string:");
    scanf("%99s", s);
    printf("Uppercase:");
    for(int i = 0 , n = strlen(s); i < n ; i++){

        // if ( s[i] >= 'a' && s[i] <= 'z'){
        //     printf("%c", s[i] - 32);
        // }
        // else{
        //         printf("%c",s[i]);
        // }

        if (islower(s[i])){

            printf("%c",toupper(s[i]));
        }
        else{
                printf("%c",s[i]);
        }
        

    }

}