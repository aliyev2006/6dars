#include <stdio.h>
#include <string.h>

int main(){
    char username[100];

    printf("Username kiriting: ");
    scanf("%99s", username);

    int n = strlen(username);
    printf("Uzunligi: %d\n", n);

    if (n > 10){
        printf("Username uzun\n");
    } else {
        printf("Username qisqa\n");
    }

    return 0;
}
