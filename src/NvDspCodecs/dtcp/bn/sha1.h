#ifndef SHA1_H
#define SHA1_H

typedef struct {
    unsigned int h[5];
} Sha1Digest;

extern const Sha1Digest sha1_init;

extern void sha1_block(unsigned int *h, unsigned int *w);
extern void sha1(Sha1Digest *digest, const unsigned int *message, int length);

#endif
