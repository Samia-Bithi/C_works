#include <stdio.h>

#define PRINT_HELLO_10() printf("hello\nhello\nhello\nhello\nhello\nhello\nhello\nhello\nhello\nhello\n")
#define PRINT_HELLO_100() PRINT_HELLO_10(); PRINT_HELLO_10(); PRINT_HELLO_10(); PRINT_HELLO_10(); PRINT_HELLO_10(); \
                          PRINT_HELLO_10(); PRINT_HELLO_10(); PRINT_HELLO_10(); PRINT_HELLO_10(); PRINT_HELLO_10()
#define PRINT_HELLO_200() PRINT_HELLO_100(); PRINT_HELLO_100()

int main() {
    PRINT_HELLO_200(); // Print "hello" 200 times
    return 0;
}