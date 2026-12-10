//Find the Minimum Number in an Array
//Find the Maximum Number in an Array
#include <stdio.h>
int main(){
    int Numbers[4][3]={
        {25,12,18},
        {22,55,66},
        {89,100,5},
        {3,29,33}
    };
    int min=Numbers[0][0];
    int max=Numbers[0][0];
    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            if(min>Numbers[i][j]){
                min =Numbers[i][j];
            }
            if(max<Numbers[i][j]){
                max=Numbers[i][j];
            }

        }
    }
    printf("The minimum number in this 2D Array is %i\n",min);
    printf("The maximum number in this 2D Array is %i",max);
    return 0;
};