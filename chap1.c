#include<stdio.h>
#include<string.h>
#include<stdbool.h>

void replacespace(char str[], int originallength){
    int spacecount = 0;
    for (int i=0; i<originallength; i++){
        if (str[i] == ' '){
            spacecount+= 1;
        }
    }
    int newlength = originallength + spacecount *2;
    int j = originallength -1;
    int i = newlength -1;
    while (j>=0){
        if (str[j] == ' '){
            str[i] = '0';
            str[i-1] = '2';
            str[i-2] = '%';
            i = i-3;
            j--;
        }
        else{
            str[i] = str[j];
            i--;
            j--;
        }
    }
}

int isunique(char str[]){
     for (int i=0; i<strlen(str); i++){
        if (i>0){
            int j = i;
            while (j>0){
                if (str[i]==str[j-1]){
                    printf("Not Unique");
                    return 0;
                }
                j--;
            }
        }
    }
    printf("Unique");
    return 1; 
}

bool oneaway(char str1[], char str2[]){
    char* bigger;
    char* smaller; 
    if (strlen(str1) < strlen(str2)){
        bigger = str2;
        smaller = str1;
    }
    else{
        bigger = str1;
        smaller = str2;
    }
    int i= 0;
    int j= 0;
    int skips = 0;

    //remove
    if ((strlen(smaller)==(strlen(bigger) -1)) || (strlen(bigger)== (strlen(smaller) + 1))){
        while (i<strlen(bigger) && j<strlen(smaller)){
            if (bigger[i] == smaller[j]){
                i += 1;
                j += 1;
            }else{
                i += 1;
                skips += 1;
            }
            if (skips>1){
                return false;
            }
        }
    }else if (strlen(bigger)==strlen(smaller)){
        for (int i=0; i<strlen(bigger); i++){
            if (bigger[i]!= smaller[i]){
                skips += 1;
            }
            if (skips >1){
                return false;
            }
        }
    }else{
        return false;
    }
    return true;
}

 int main(){
    //1.1
    //string has all unique characters
    char str[] = "abcdaefg";
    isunique(str);
    printf("\n");
    //1.3
    char str2[] = "Mr John Smith     ";
    replacespace(str2,13);
    printf("%s", str2);
    if (oneaway("pale", "bake")){
        printf("true");
    }else{
        printf("false");
    }

 }