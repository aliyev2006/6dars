#include <stdio.h>

int main(){
    char matn[200];
    char belgi;

    printf("Matn kiriting: ");
    scanf("%199[^\n]", matn);
    printf("Belgi kiriting: ");
    scanf(" %c", &belgi);

    for (int i = 0; matn[i] != '\0'; i++){
        if (matn[i] == 'a'){
            matn[i] = belgi;
        }
    }

    printf("Natija: %s\n", matn);

    return 0;
}
