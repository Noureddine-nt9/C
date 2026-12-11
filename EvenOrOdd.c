#include <stdio.h>
void EvenOdd(int i){
    if(i%2 == 0){
        printf("\nThe number is Even");
    }else{
        printf("\nThe number is Odd");
    }
}
int main(){
    int i;
    printf("Please Enter a number:");
    scanf("%i",&i);
    EvenOdd(i);
    return 0;
}
