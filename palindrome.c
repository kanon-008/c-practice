#include<stdio.h>
#include<string.h>

int main(void){
    char s[100];
    scanf("%99s", s);
    int n = strlen(s);
    int ok = 1;
    int i;
    for(i = 0; i < n/2; i++){
        if(s[i] != s[n-i-1]){
            ok = 0;
        }
    }




    if(ok){
        printf("回文です\n");
    }
    else{
        printf("回文じゃないです\n");
    }
    return 0;
}