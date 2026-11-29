
#include <stdio.h>

int main() {
    int otp;
    int attempts = 0;
    int maxattempts = 3;

    do {
        printf("enter otp: ");
        scanf("%d", &otp);

        
        if (otp < 1000 || otp > 9999) {
            attempts++;
            printf("invalid digits!\n");
            if (attempts < maxattempts) {
                printf("try again!\n");
            }
            continue;
        }

        
        if (otp == 1234) {
            printf("correct otp! you may access\n");
            break;
        }

        
        attempts++;
        if (attempts < maxattempts) {
            printf("try again!\n");
        }

    } while (otp != 1234 && attempts < maxattempts);

    
    if (attempts == maxattempts && otp != 1234) {
        printf("too much ATTEMPTS! try again later\n");
    }

    return 0;
}