#include <stdio.h>
#include <string.h>

int main(){
    char ism[50], hobbi[100];
    char bio[300];

    printf("Ismingiz: ");
    scanf("%49[^\n]", ism);
    printf("Sevimli mashg'ulotingiz (masalan: futbol o'ynash): ");
    scanf(" %99[^\n]", hobbi);

    strcpy(bio, "Salom! Mening ismim ");
    strcat(bio, ism);
    strcat(bio, ". Men ");
    strcat(bio, hobbi);
    strcat(bio, "ni yoqtiraman.");

    printf("%s\n", bio);

    return 0;
}
