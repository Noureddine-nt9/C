#include <stdio.h>
void C_to_F(float C){
    float F = C * 9/5 +32;
    printf("%.2f Celsius = %.2f Fahrenheit",C,F);
}
int main(){
    float C;
    printf("Enter the temperature en Celsius :");
    scanf("%f",&C);
    C_to_F(C);
    return 0;
}
