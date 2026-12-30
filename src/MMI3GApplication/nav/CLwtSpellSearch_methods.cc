/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CStreetWaysC1Ev=0x0938bf9c _ZN8CNavLockC1Ei=0x093897d0 memset=0x0804b7cc strcmp=0x0804bcd4 */

class CNavLock {
public:
    CNavLock(int value);

    int m_0;
};

class SData {
public:
    char m_data0[68];
};

class SData2 {
public:
    char m_data[4];
};

class CStreetWays {
public:
    CStreetWays();

    int m_0;
    SData m_4;
    char m_72[68];
    SData2 m_140;
};

class SData3 {
public:
    int m_0;
};

class SData4 {
public:
    int m_0;
};

extern const char s_cMmiDataSupplierVidOfNid[] __asm__("s_09a1e5d0");

extern "C" {
void *memset(void *dst, int value, unsigned size);
int strcmp(int, int);
}

int acquireCdmMutex(int) __asm__("FUN_08e88f4c");
int openLookup(SData2 *, const char *, SData *) __asm__("FUN_0827213c");
int comparePdrTexts(SData3 *first, SData4 *second) __asm__("FUN_09391710");
int readPdrOffset(int, int, int, int) __asm__("FUN_09391728");
int readPdrAmount(int texts, int chunk, int amount) __asm__("FUN_093917ac");

CNavLock::CNavLock(int value)
    : m_0(value)
{
    acquireCdmMutex(value);
}

CStreetWays::CStreetWays()
    : m_0(262143)
{
    memset(&m_4, 0, 68);
    memset(m_72, 0, 68);
    openLookup(&m_140, s_cMmiDataSupplierVidOfNid, &m_4);
}

int comparePdrTexts(SData3 *first, SData4 *second)
{
    return strcmp(first->m_0, second->m_0);
}

int readPdrAmount(int texts, int chunk, int amount)
{
    return readPdrOffset(texts, chunk, amount, 0);
}
