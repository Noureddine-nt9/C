#include <stdio.h>
//using while inside for
void Multiple(int nb){
    int i = 1;
    while(i<=10){
        printf("%i x %i = %i\n",nb,i,nb*i);
        i++;
    }
}
int main(){
    int n;
    printf("Enter number:");
    scanf("%d",&n);
    Multiple(n);
}


/*
input Numbers
Call the function
function(with para of input):
    i = 0
    while(i<10):
    print input * i
    i++
    end While
end programm
*/