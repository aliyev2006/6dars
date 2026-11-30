#include <stdio.h>
#include <string.h>

int main(){
    char a[100], b[100];

    printf("1-o'yin nomi: ");
    scanf("%99[^\n]", a);
    printf("2-o'yin nomi: ");
    scanf(" %99[^\n]", b);

    if (strcmp(a, b) == 0){
        printf("O'yin nomlari bir xil\n");
    } else {
        printf("O'yin nomlari har xil\n");
    }

    return 0;
}
