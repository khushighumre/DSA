// B. Problem: Write a C program to count the occurrences of each word in a given text.
// Description: Your program should take a text string as input and count the occurrences of each
// word in the text. Words are separated by spaces or punctuation marks (such as commas or
// periods). The program should then display the results, listing each unique word along with its
// corresponding count.
// Write a function void countWordOccurrences(char text[]) that takes the following parameter:
// ● text: A null-terminated string representing the input text.
// Example:
// Input char text [] = &quot;This is a sample text. It contains sample words, some of which are
// repeated.&quot;;
// countWordOccurrences(text);
// Output:
// This: 1
// is: 1
// a: 1
// sample: 2
// text: 1
// It: 1
// contains: 1
// words: 1
// some: 1
// of: 1
// which: 1
// are: 1
// repeated: 1

#include <stdio.h>
#include <ctype.h>  // for isalpha, tolower

#define MAX_WORDS 100
#define MAX_LEN 50

// Structure to store word and its count
struct WordCount {
    char word[MAX_LEN];
    int count;
};

// Function to compare two strings manually
int strcmp_manual(char a[], char b[]) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] != b[i])
            return 0; // not equal
        i++;
    }
    return (a[i] == '\0' && b[i] == '\0'); // equal if both ended
}

// Function to copy string manually
void strcpy_manual(char dest[], char src[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

// Function to count word occurrences
void countWordOccurrences(char text[]) {
    struct WordCount words[MAX_WORDS];
    int wordCount = 0;

    int i = 0;
    while (text[i] != '\0') {
        char temp[MAX_LEN];
        int j = 0;

        // Skip non-alphabetic characters
        while (text[i] != '\0' && !isalpha(text[i])) {
            i++;
        }

        // Read a word
        while (text[i] != '\0' && isalpha(text[i])) {
            // Convert to lowercase for case-insensitive counting
            temp[j] = tolower(text[i]);
            i++;
            j++;
        }
        temp[j] = '\0';

        if (j > 0) {  // if a word was read
            // Check if word already exists
            int found = 0;
            for (int k = 0; k < wordCount; k++) {
                if (strcmp_manual(words[k].word, temp)) {
                    words[k].count++;
                    found = 1;
                    break;
                }
            }

            // If new word, add to array
            if (!found && wordCount < MAX_WORDS) {
                strcpy_manual(words[wordCount].word, temp);
                words[wordCount].count = 1;
                wordCount++;
            }
        }
    }

    // Print results
    printf("\nWord Occurrences:\n");
    for (int k = 0; k < wordCount; k++) {
        printf("%s: %d\n", words[k].word, words[k].count);
    }
}

int main() {
    char text[] = "This is a sample text. It contains sample words, some of which are repeated.";
    countWordOccurrences(text);
    return 0;
}
