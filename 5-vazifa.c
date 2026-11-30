#include <stdio.h>

int main(){
    char gap[200];
    int k = 0;

    printf("Gap kiriting: ");
    scanf("%199[^\n]", gap);

    for (int i = 0; gap[i] != '\0'; i++){
        if (gap[i] == ' '){
            k++;
        }
    }

    printf("Bo'sh joylar soni: %d\n", k);
    printf("So'zlar soni: %d\n", k + 1);

    return 0;
}
