//Code challenge(small coding challenge from https://www.w3schools.com/c/c_challenges_structs.php): Store a Person's Age
#include <stdio.h>
struct Person{
    int age;
};
int main(){
    struct Person p;//declaring the variable
    p.age=25;
    printf("The person's age is%i",p.age);
    return 0;
}