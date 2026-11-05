// Name: Peter Thuo
// Reg Number: CT100/G/30622/26
// Date: 20/10/2026
// Description: Number guessing game - computer generates random number 1-20 and counts attempts until correct.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    int secret, guess, attempts=0;
    srand(time(0));
    secret = rand()%20 + 1;
    printf("Guess number 1-20\n");
    do{
        printf("Enter guess: "); scanf("%d",&guess);
        attempts++;
        if(guess>secret) printf("Too high!\n");
        else if(guess<secret) printf("Too low!\n");
        else printf("Congratulations! You guessed in %d attempts\n",attempts);
    }while(guess!=secret);
    return 0;
}
