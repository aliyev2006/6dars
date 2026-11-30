#include <stdio.h>
#include <string.h>

int main(){
    char username[100];
    char teskari[100];

    printf("Username kiriting: ");
    scanf("%99s", username);

    int n = strlen(username);
    for (int i = 0; i < n; i++){
        teskari[i] = username[n - 1 - i];
    }
    teskari[n] = '\0';

    printf("Username: %s\n", username);
    printf("Teskarisi: %s\n", teskari);

    return 0;
}
