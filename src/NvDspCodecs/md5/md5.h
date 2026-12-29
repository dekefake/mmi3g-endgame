#ifndef MD5_H
#define MD5_H

typedef struct {
    unsigned state[4];
    unsigned count[2];
    unsigned char buffer[64];
} MD5Context;

void md5_init(MD5Context *context);
void md5_update(MD5Context *context, const unsigned char *input, unsigned length);
void md5_final(MD5Context *context, unsigned char digest[16]);
void md5_digest(const unsigned char *data, unsigned length, unsigned char digest[16]);

#endif
