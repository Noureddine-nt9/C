#include <stdio.h>
void Hello(char name[30]){
    printf("Hello, %s!\n",name);
    printf("Welcome to programming!\n");
}
int main(){
    char name[30];
    printf("Enter your name:");
    scanf("%s",name);
    Hello(name);
    return 0;
}