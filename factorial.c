#include <stdio.h>
void factorial(int Nb){
    int result =1;
    if(Nb==0){
        printf("%i! = %i",Nb,1);
    }else if(Nb<0){
        printf("Error math!Enter postive number.");
    }else{
        int i=Nb;
        while(i>=1){
            result *= i;
            i--; 
        }
        printf("%i! = %i",Nb,result);
    }
    
}
int main(){
    int n;
    printf("Enter a number:");
    scanf("%i",&n);
    factorial(n);
    return 0;
}



/*
n!:
input Nb

fonction i,Nb:
    int fct;
    if Nb =0:
      printf Nb! = 1
    else if Nb<0
        print Error math
    else
         if i =0
    
         else
          fct =i * function(i -1)

M2:
function NB:
    int fct
    for i<=Nb
    fct = i
        // int fct;
    // if(Nb==0){
    //     printf("%i! = %i",Nb,1);
    // }else if(Nb<0){
    //     printf("Error Math!Enter positive number.");
    // }else{
    //     if(i==0){
    //         printf("%i! = %i",Nb,fct);
    //     }else if(i<Nb){
    //         fct = i * factorial(i-1,Nb)
    //     }else{
    //         fct = Nb * factorial(i-1,Nb);
    //     }
        
    // }
*/