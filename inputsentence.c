#include<stdio.h>
int main(){
    char mysentence[100];
    printf("Enter your name :");
    // scanf("%s", &mysentence);
    scanf("%5[^\n]",&mysentence);
    printf("my name is : %s", mysentence);
    
}