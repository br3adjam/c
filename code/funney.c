#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

char *secret_password = "12345cookies";

int you_win() {
    puts("bozo");
    puts("welcome to the system, thanks for signing in.");
    puts("we take security very seriously.");
    printf("the computer password is %s\n", secret_password);
    printf("we trust that you will be resonsible with the federal government's money");
    return 1;
}

int main() {
    printf("hello world\n\n");
    printf("hi! i have this little array of 3 items to show you:\n");

    uint64_t data_array[3] = { 10, 15, 256 };
    for (int i=0; i<3; i++) {
        printf(" - item %d: %lu\n", i, data_array[i]);
    }

    printf("\n\nfunny hex number: %p\n", you_win);

    printf("you enter a hex number: ");
    uint64_t input;
    scanf("%p", &input); // fetch it from the user
    printf("you said (as a decimal number): %lu\n", input);

    printf("Saving that to slot 5 of the array! What could go wrong?\n\n");
    data_array[5] = input;

    printf("well I told you so! the program didn't crash!\n");
    printf("bye bye, returning from the program\n\n\n");

    return 0;
}