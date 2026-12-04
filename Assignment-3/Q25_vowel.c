#include <stdio.h>
char checkvowel(char c){
    if(c>='A' && c<='Z'){
        c = c+ 32;
    }

    if(c=='a'|| c=='e'|| c=='i'|| c=='o'|| c=='u'){
        printf("Vowel.\n");
    }
    else{
        printf("Not a vowel .\n");
    }
    
}

int main(){

    char ch;
    printf("Enter the character : ");
    scanf("%c",&ch);

    checkvowel(ch);


    return 0;
}