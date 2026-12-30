/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class CNavTelegram {
public:
    void put(int, int) __asm__("FUN_08f33a5c");

    char m_unused0[32];
    SData *m_32;
};

class SData {
public:
    int m_0;
    char m_unused4[4];
    int m_8;
    int m_12;
    int m_16;
};

void beginBitWrite(CNavTelegram *) __asm__("FUN_093875f4");
int endBitWrite(CNavTelegram *) __asm__("FUN_08f33a3c");
int beginBitWrite2(CNavTelegram *navTelegram) __asm__("FUN_08f3428c");
int beginBitWrite3(CNavTelegram *navTelegram) __asm__("FUN_08f34fc4");
int beginBitWrite4(CNavTelegram *navTelegram) __asm__("FUN_08f35044");

int beginBitWrite2(CNavTelegram *navTelegram)
{
    beginBitWrite(navTelegram);
    navTelegram->put(0, 5);
    navTelegram->put(navTelegram->m_32->m_8, 32);
    navTelegram->put(1, 5);
    navTelegram->put(navTelegram->m_32->m_12, 32);
    navTelegram->put(2, 5);
    navTelegram->put(navTelegram->m_32->m_16, 32);
    return endBitWrite(navTelegram);
}

int beginBitWrite3(CNavTelegram *navTelegram)
{
    beginBitWrite(navTelegram);
    return endBitWrite(navTelegram);
}

int beginBitWrite4(CNavTelegram *navTelegram)
{
    beginBitWrite(navTelegram);
    navTelegram->put(0, 2);
    navTelegram->put(navTelegram->m_32->m_0, 32);
    return endBitWrite(navTelegram);
}
