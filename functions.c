//Code Challenge:Create a Function to add two numbers
#include <stdio.h>
int add(int x,int y);//Declaring the function with parametres
int main(){
    int result =add(5,3);
    printf("The total is :%i",result);
    return 0;
}
int add(int x,int y){//Definie the function that we have already declare it
    return x+y;
}