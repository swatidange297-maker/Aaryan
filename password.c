#include <stdio.h>
int main() {
    int password = 1234,h,i;
    for (i = 1; i <= 3; i++) {
        printf("\nEnter your pin:  ");
        scanf("%d", &h);

        if (h == password) {
            printf("\nAccess Granted\n");
            break; 
        } 
        if (i == 3) {
        printf("Too many failed attempts. Account blocked.\n");
        }
        printf("Incorrect pin please try again");
        continue;
        }
    return 0;    
}
    