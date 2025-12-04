#include <stdio.h>

int main() {
    char text[100];        // this will hold the whole sentence typed by the user
    char *p = text;        // pointer used to move through the sentence character by character
    int words = 0;         // will count how many words we detect
    int inside = 0;        // a simple flag to know if we are currently "inside" a word

    printf("Enter a sentence: ");
    fgets(text, sizeof(text), stdin);     // reading input including spaces

    // this loop checks transitions between spaces and letters
    // the idea: a new word starts when we see a non-space after a space
    while (*p != '\0') {                  // run until the null terminator
        if (*p != ' ' && *p != '\n' && inside == 0) {
            // we found the start of a new word
            words++;                      // so we increase the word count
            inside = 1;                   // and mark that we are currently in a word
        } 
        else if (*p == ' ') {
            // if we hit a space, that means we've exited a word
            inside = 0;
        }
        p++;                              // go to the next character
    }

    printf("Sentence: \"%s\"\n", text);    // show the original sentence
    printf("Word count: %d\n", words);     // print the number of words detected

    return 0;
}
