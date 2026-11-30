#include <stdio.h>

int main(){
    char nick[100];
    int bor = 0;

    printf("Nickname kiriting: ");
    scanf("%99[^\n]", nick);

    for (int i = 0; nick[i] != '\0'; i++){
        if (nick[i] >= '0' && nick[i] <= '9'){
            bor = 1;
        }
    }

    if (bor == 1){
        printf("Nickname qabul qilindi\n");
    } else {
        printf("Nickname ichida raqam yo'q\n");
    }

    return 0;
}
