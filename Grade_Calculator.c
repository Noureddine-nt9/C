#include <stdio.h>
void GradeCalculator(int score){
    if(score>=90 && score<=100){
        printf("A");
    }else if(score>=80 && score<=89){
        printf("B");
    }else if(score>=70 && score<=79){
        printf("C");
    }else if(score>=60 && score<=69){
        printf("D");
    }else if(score>=0 && score<60){
        printf("F");
    }else{
        printf("Invalid score!Try again.");
    }
}
int main(void){
    int score;
    printf("Enter your score:");
    scanf("%i",&score);
    GradeCalculator(score);
    return 0;
}