#include<stdio.h>
#include<string.h>

int main(void){
    char s[200];
    fgets(s, sizeof(s), stdin);

    int n = strlen(s);
    int count = 1, i;
    for(i = 0; i < n; i++){
        if(s[i] == ' '){
            count++;
        }
    }

    printf("単語数: %d\n", count);
    return 0;
}