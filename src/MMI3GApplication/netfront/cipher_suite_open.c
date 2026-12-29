/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct CipherSuite {
    int m_0[15];
};

struct CipherKey {
    int m_0[5];
};

struct CipherHeader {
    int m_0[7];
};
extern const struct CipherSuite s_cipherSuites[] __asm__("d_0977f6b8");
void cipherKeyInit(struct CipherKey *key, const struct CipherSuite *suite) __asm__("FUN_08c03ab4");
void cipherHeaderInit(struct CipherHeader *header, struct CipherKey *key) __asm__("FUN_08c03a70");
int cipherOpen(void *cipher, struct CipherKey *key, struct CipherHeader *header,
               int mode) __asm__("FUN_08a792d8");
void cipherSuiteOpen(void *cipher, int suite, int mode) __asm__("FUN_08a7977c");

void cipherSuiteOpen(void *cipher, int suite, int mode)
{
    struct CipherKey key;
    struct CipherHeader header;
    cipherKeyInit(&key, &s_cipherSuites[suite]);
    cipherHeaderInit(&header, &key);
    cipherOpen(cipher, &key, &header, mode);
}
