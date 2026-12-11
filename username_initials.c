#include <stdio.h>
#include <string.h>
#include <ctype.h>
void UserName(char firstName[],char lastName[]){//function that pass two parametre
    char userName[50];
    strcpy(userName,firstName);//change the value of userName
    strcat(userName,lastName);//Adding the lastName to the variable lastName
    for(int i=0;i<strlen(userName);i++){//to change every character in string to lowercase
        userName[i]=tolower(userName[i]);
    };
    printf("Username: %s\n",userName);
}
void Initials(char firstName[],char lastName[]){
    char initials[2];
    initials[0]=firstName[0];//Give The first character in the string the value of first character in firstName
    initials[1]=lastName[0];//Give The second character in the string the value of first character in lastName
    for(int i=0;i<2;i++){//to change evey character in string to uppercase
        initials[i]=toupper(initials[i]);
    }
    printf("Initials: %s",initials);
}
int main(){
    char firstName[40];
    char lastName[40];
    printf("Enter your first name:");
    scanf("%s",firstName);//input
    printf("Enter your last name:");
    scanf("%s",lastName);//input
    UserName(firstName,lastName);//call the first function
    Initials(firstName,lastName);//call the second function
    return 0;
}