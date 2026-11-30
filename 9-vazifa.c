#include <stdio.h>
#include <string.h>

int main(){
    char soz[100];

    printf("So'z kiriting: ");
    scanf("%99s", soz);

    int n = strlen(soz);
    for (int i = 0; i < n; i++){
        int oldin = 0;
        for (int j = 0; j < i; j++){
            if (soz[j] == soz[i]){
                oldin = 1;
            }
        }

        if (oldin == 0){
            int k = 0;
            for (int j = 0; j < n; j++){
                if (soz[j] == soz[i]){
                    k++;
                }
            }
            printf("%c - %d ta\n", soz[i], k);
        }
    }

    return 0;
}
