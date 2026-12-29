/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct CertList;

struct CertEntry {
    int m_index;
    void *m_certificate;
};

struct CertList *certListNew(void) __asm__("FUN_08a5fb04");
void certListFree(struct CertList *list) __asm__("FUN_08a5fbc4");
int certListCount(struct CertList *list) __asm__("FUN_08a5fb6c");
void *certListGet(struct CertList *list, int position) __asm__("FUN_08a5fb80");
int certListGetIndex(struct CertList *list, int position) __asm__("FUN_08a5fc48");
int certListAppend(struct CertList *list, struct CertEntry *entry) __asm__("FUN_08a5fc7c");
void *certificateCopy(void *certificate) __asm__("FUN_08a5f200");
void certificateFree(void *certificate) __asm__("FUN_08a5ed08");

struct CertList *certListCopy(struct CertList *list) __asm__("FUN_08a5fcc0");

struct CertList *certListCopy(struct CertList *list)
{
    struct CertEntry entry;
    int position;
    int count;
    struct CertList *copy = certListNew();

    if (!copy)
        return 0;
    count = certListCount(list);
    for (position = 0; position < count; position++) {
        entry.m_certificate = certificateCopy(certListGet(list, position));
        if (!entry.m_certificate) {
            certListFree(copy);
            return 0;
        }
        entry.m_index = certListGetIndex(list, position);
        if (certListAppend(copy, &entry) < 0) {
            certificateFree(entry.m_certificate);
            certListFree(copy);
            return 0;
        }
    }
    return copy;
}
