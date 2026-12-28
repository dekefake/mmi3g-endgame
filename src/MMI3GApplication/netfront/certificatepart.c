/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "slimstring.h"

typedef struct KeyWords {
    int length;
    int words[11];
    int counters[3];
    int total;
} KeyWords;

void copyWords(KeyWords *to, KeyWords *from, int total) __asm__("FUN_08a5e3e4");
void copyWords(KeyWords *to, KeyWords *from, int total)
{
    int i;

    to->length = (int)from;
    for (i = 0; i < 11; i++)
        to->words[i] = from->words[i];
    to->total = total;
    to->counters[0] = 0;
    to->counters[1] = 0;
    to->counters[2] = 0;
}

typedef struct Certificate {
    char unknown0[12];
    int version;
    char unknown16[144];
    int purpose;
    char unknown164[4];
    int usage;
} Certificate;

int checkUsage(Certificate *certificate, int usage) __asm__("FUN_08a5e790");
int checkUsage(Certificate *certificate, int usage)
{
    int result;

    if (certificate->version != 3 || !certificate->usage)
        return 0;
    result = (certificate->usage & usage) == usage ? 0 : 0x20000;
    if (certificate->purpose != 1 && (certificate->usage & 32))
        result = 0x20000;
    return result;
}

typedef struct DerItem {
    int length;
    const unsigned char *data;
} DerItem;

int readItem(const unsigned char *data, int length, DerItem *size, DerItem *value, int *tag) __asm__("FUN_08a5ffe4");
int readInteger(const unsigned char *data, int length, DerItem *value) __asm__("FUN_08a605e8");
int readInteger(const unsigned char *data, int length, DerItem *value)
{
    int tag;
    int size = readItem(data, length, (DerItem *)&value->data, value, &tag);

    if (size < 0)
        return size;
    if (tag != 1)
        return -1;
    while (!*value->data) {
        value->data++;
        value->length--;
    }
    if (value->length <= 0)
        return -1;
    return size;
}

int derPutLength(int length, unsigned char *to) __asm__("FUN_08a604f0");
int derPutLength(int length, unsigned char *to)
{
    int extra;

    if (length <= 0x7f)
        extra = 0;
    else if (length <= 0xff)
        extra = 1;
    else if (length <= 0xffff)
        extra = 2;
    else if (length <= 0xffffff)
        extra = 3;
    else if (length <= 0xfffffff)
        extra = 4;
    else
        return -2;
    if (to) {
        if (extra == 0)
            *to++ = length;
        else {
            *to++ = extra | 0x80;
            switch (extra) {
            case 4:
                *to++ = length >> 24;
            case 3:
                *to++ = length >> 16;
            case 2:
                *to++ = length >> 8;
            case 1:
                *to++ = length;
            }
        }
    }
    return extra + 1;
}

typedef struct CipherSuite {
    unsigned int flags;
    int unknown4;
    int cipher;
    int hash;
} CipherSuite;

int suiteCount(void *list) __asm__("FUN_08a5ec18");
void suiteAt(void *list, int index, CipherSuite *suite) __asm__("FUN_08a5edc4");
int findSuite(void *list, int cipher, int hash) __asm__("FUN_08a5ef04");
int findSuite(void *list, int cipher, int hash)
{
    int count = suiteCount(list);
    int i;

    for (i = 0; i < count; i++) {
        CipherSuite suite;
        suiteAt(list, i, &suite);
        if (!((suite.flags >> 11) & 1) && suite.cipher == cipher && suite.hash == hash)
            break;
    }
    return i < count ? i : -1;
}

typedef struct Verifier Verifier;

struct Verifier {
    char unknown0[52];
    int (*verify)(Verifier *verifier, void *a, void *b, void *c, void *d, void *e, void *f);
};

int findIssuer(Verifier *verifier, void *b, void *c, void *d, void **issuer, void *f) __asm__("FUN_08a5df08");
int verifyIssuer(Verifier *verifier, void *a, void *issuer, void *e, void *f) __asm__("FUN_08a5dd80");
int verifyChain(Verifier *verifier, void *a, void *b, void *c, void *d, void *e, void *f) __asm__("FUN_08a5dfb4");
int verifyChain(Verifier *verifier, void *a, void *b, void *c, void *d, void *e, void *f)
{
    void *issuer;

    if (verifier->verify)
        return verifier->verify(verifier, a, b, c, d, e, f);
    if (!findIssuer(verifier, b, c, d, &issuer, f))
        return -1;
    return verifyIssuer(verifier, a, issuer, e, f);
}
