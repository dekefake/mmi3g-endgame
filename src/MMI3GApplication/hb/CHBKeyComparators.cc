/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int compareUShortKey1(void *self, const unsigned short *a, const unsigned short *b) __asm__("FUN_0808f93c");
int compareUShortKey1(void *self, const unsigned short *a, const unsigned short *b)
{
    if (*a > *b)
        return -1;
    return *a < *b;
}

int compareUShortKey2(void *self, const unsigned short *a, const unsigned short *b) __asm__("FUN_0808fd28");
int compareUShortKey2(void *self, const unsigned short *a, const unsigned short *b)
{
    if (*a > *b)
        return -1;
    return *a < *b;
}

struct SHBShortPair {
    short m_pad;
    unsigned short m_key;
};

int compareShortPair1(void *self, const SHBShortPair *a, const SHBShortPair *b) __asm__("FUN_0806435c");
int compareShortPair1(void *self, const SHBShortPair *a, const SHBShortPair *b)
{
    if (a->m_key > b->m_key)
        return -1;
    return b->m_key > a->m_key;
}

int compareShortPair2(void *self, const SHBShortPair *a, const SHBShortPair *b) __asm__("FUN_08085aa0");
int compareShortPair2(void *self, const SHBShortPair *a, const SHBShortPair *b)
{
    if (a->m_key > b->m_key)
        return -1;
    return b->m_key > a->m_key;
}

int compareUInt64Key1(void *self, const unsigned long long *a, const unsigned long long *b) __asm__("FUN_080a5164");
int compareUInt64Key1(void *self, const unsigned long long *a, const unsigned long long *b)
{
    if (*a > *b)
        return -1;
    return *b > *a;
}

int compareUInt64Key2(void *self, const unsigned long long *a, const unsigned long long *b) __asm__("FUN_080a5208");
int compareUInt64Key2(void *self, const unsigned long long *a, const unsigned long long *b)
{
    if (*a > *b)
        return -1;
    return *b > *a;
}

int compareUInt64Key3(void *self, const unsigned long long *a, const unsigned long long *b) __asm__("FUN_080ac68c");
int compareUInt64Key3(void *self, const unsigned long long *a, const unsigned long long *b)
{
    if (*a > *b)
        return -1;
    return *b > *a;
}

struct SHBSessionKey {
    long long m_id;
    int m_value;
};

void initSessionKey1(SHBSessionKey *key) __asm__("FUN_080a5dd0");
void initSessionKey1(SHBSessionKey *key)
{
    key->m_id = 0;
    key->m_value = 0;
}

void initSessionKey2(SHBSessionKey *key) __asm__("FUN_080a6578");
void initSessionKey2(SHBSessionKey *key)
{
    key->m_id = 0;
    key->m_value = 0;
}

void initSessionKey3(SHBSessionKey *key) __asm__("FUN_080ad17c");
void initSessionKey3(SHBSessionKey *key)
{
    key->m_id = 0;
    key->m_value = 0;
}
