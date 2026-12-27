#ifndef TOOL_SCRAMBLE_H
#define TOOL_SCRAMBLE_H

#define SCRAMBLE_KEY_MAX 80

typedef struct scramble {
    int lfsr;
    int count;
    int noise;
    unsigned int seed;
    unsigned int word;
    int phase;
    unsigned int mask;
    int reserved[22];
    int key[SCRAMBLE_KEY_MAX];
    int key_len;
    int key_pos;
} scramble_t;

int tool_scramble_set_mask(scramble_t *s, unsigned int mask);
int tool_scramble_init(scramble_t *s, const char *key);
int tool_scramble_data(scramble_t *s, const char *in, int size, char *out);
int tool_scramble_check(const char *path);
int tool_scramble_file(const char *from, const char *to, int restore, const char *key);

#endif
