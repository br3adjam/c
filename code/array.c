#include <stdio.h>

int main() {
    char message[] = "lolcat";
    int len = sizeof(message);

    printf("%s has length %d\n", message, len);
    message[3]--;
    printf("%s has length %d\n", message, len);

//     printf("message + 0: %s\n", message + 0);
//     printf("message + 1: %s\n", message + 1);
//     printf("message + 3: %s\n", message + 3);
// 
//     for (int i=0; i<sizeof(message); i++) {
//         printf("message[%d] = %d yay\n", i, (int)(message[i]));
//     }
    // message[3] = 0;
    // printf("message is %s now...\n", message);
    // printf("%i\n", (int) sizeof(message));

    message[6] = 'Z';
    char message1[] = "hello";
    
    printf("message is %s now...\n", message+3);
    printf("message is %s\n", message-1);
    printf("message is %s\n", message-100000000);

}
