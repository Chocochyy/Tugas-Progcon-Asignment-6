#include <stdio.h>     // for input and output
#include <ctype.h>     // for toupper()
#include <string.h>    // included in case we need basic string operations

int main() {
    char name[100];      // this will store the full name the user types
    char *p = name;      // pointer used to walk through the name character by character

    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin);    // fgets reads the whole line including spaces

    // go through the whole string and turn every character into uppercase
    while (*p != '\0') {                 // stop when we hit the null terminator
        *p = toupper(*p);                // convert the current character
        p++;                             // move to the next character
    }

    printf("Formatted name: %s", name);  // print the uppercase result

    // show each character one by one using the pointer
    printf("Characters: ");
    p = name;                             // reset pointer back to the start
    while (*p != '\0') {
        if (*p != '\n') {                 // skip the newline character from fgets
            printf("%c ", *p);
        }
        p++;                               // move forward
    }

    return 0;
}
