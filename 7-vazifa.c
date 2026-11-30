#include <stdio.h>
#include <string.h>

int main(){
    char username[100];
    int probel = 0;

    printf("Username kiriting: ");
    scanf("%99[^\n]", username);

    for (int i = 0; username[i] != '\0'; i++){
        if (username[i] == ' '){
            probel++;
        }
    }

    // raqam bo'lsa ham bo'lmasa ham mumkin
    if (strlen(username) >= 5 && probel == 0){
        printf("Username to'g'ri\n");
    } else {
        printf("Username noto'g'ri\n");
    }

    return 0;
}
