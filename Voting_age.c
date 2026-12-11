#include <stdio.h>
void CheckVoting(char name[30],int age){
    if(age>=18){
        printf("%s can vote.",name);
    }else{
        printf("%s cannot vote.",name);
    }
}
int main(void){
    int age;
    char name[30];
    printf("Enter your name:");
    scanf("%s",name);
    printf("Enter your age:");
    scanf("%i",&age);
    CheckVoting(name,age);
    return 0;
}