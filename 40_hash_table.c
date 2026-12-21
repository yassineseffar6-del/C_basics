// Idea: turn a word into a number (a hash) to jump straight to its bucket.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define BUCKETS 8

struct entry {
    char word[32];
    int count;
    struct entry *next;       // words that land in the same bucket form a list
};

struct entry *table[BUCKETS];  // global, so every bucket starts as NULL

// djb2: start at 5381, then hash = hash * 33 + letter, for every letter.
unsigned long hash(const char *s)
{
    unsigned long h = 5381;
    while (*s != '\0') {
        h = h * 33 + (unsigned char)*s;
        s++;
    }
    return h;
}

void add_word(const char *w)
{
    unsigned long b = hash(w) % BUCKETS;
    for (struct entry *e = table[b]; e != NULL; e = e->next) {
        if (strcmp(e->word, w) == 0) {   // already there: just count it
            e->count++;
            return;
        }
    }
    struct entry *e = malloc(sizeof *e);  // new word: push it on the front
    if (e == NULL) {
        exit(1);
    }
    strncpy(e->word, w, sizeof e->word - 1);
    e->word[sizeof e->word - 1] = '\0';
    e->count = 1;
    e->next = table[b];
    table[b] = e;
}

int count_of(const char *w)
{
    for (struct entry *e = table[hash(w) % BUCKETS]; e != NULL; e = e->next) {
        if (strcmp(e->word, w) == 0) {
            return e->count;
        }
    }
    return 0;
}

int main(void)
{
    const char *text[] = {"the", "cat", "sat", "on", "the", "mat", "the", "end"};

    for (int i = 0; i < 8; i++) {
        add_word(text[i]);
    }

    printf("the: %d\n", count_of("the"));   // the: 3
    printf("cat: %d\n", count_of("cat"));   // cat: 1
    printf("dog: %d\n", count_of("dog"));   // dog: 0

    for (int b = 0; b < BUCKETS; b++) {      // give every box back
        struct entry *e = table[b];
        while (e != NULL) {
            struct entry *next = e->next;
            free(e);
            e = next;
        }
    }
    return 0;
}
