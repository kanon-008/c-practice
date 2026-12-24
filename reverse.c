#include<stdio.h>
#include<string.h>

int main(void){
    char s[]="security";
    int n = strlen(s), i;

    printf("長さ: %d\n", n);
    printf("最初: %c/最後: %c\n", s[0], s[n-1]);

    for(i = 0; i < n; i++){
        printf("%c", s[n-i-1]);
    }

    printf("\n");
    return 0;
}