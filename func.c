#include <stdio.h>
    void printhello();
    void printbonjour();
    int main(){
        printf("Enter i for indian and f for french: ");
        char ch;
        scanf("%c",&ch);
        if (ch=='i'){
            printhello();
        }
        else{
            printbonjour();
        }
        return 0;
    }
    void printhello(){
        printf("HELLO");
    }
    void printbonjour(){
        printf("BONJOUR");
    }
    
