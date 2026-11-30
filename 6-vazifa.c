#include <stdio.h>

int main(){
    char xabar[200];

    printf("Xabar kiriting: ");
    scanf("%199[^\n]", xabar);

    for (int i = 0; xabar[i] != '\0'; i++){
        if (xabar[i] == 'a'){
            xabar[i] = 'A';
        }
    }

    printf("%s\n", xabar);

    return 0;
}
