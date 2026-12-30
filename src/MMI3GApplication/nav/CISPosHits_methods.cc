/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */
typedef void (*Callback)();

class SData2 {
public:
    char m_data[4];
};

class CISPosHits {
public:
    void sort() __asm__("FUN_08ee27dc");
    void sortByTunnel() __asm__("FUN_08ee2800");

    char m_unused0[28];
    int m_28;
    SData2 m_32;
};

class SData {
public:
    char m_unused0[484];
    char m_484[92];
    char m_576[20];
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void compareDistances() __asm__("FUN_08ee2630");
void compareHits() __asm__("FUN_08ee2690");
void *clear(SData *data) __asm__("FUN_08ee0e2c");
int sortEntries(SData2 *, int, int, Callback) __asm__("FUN_09388e40");

void *clear(SData *data)
{
    memset(data, 0, 484);
    memset(data->m_484, 0, 92);
    return memset(data->m_576, 0, 20);
}

void CISPosHits::sort()
{
    sortEntries(&m_32, m_28, 16, compareDistances);
}

void CISPosHits::sortByTunnel()
{
    sortEntries(&m_32, m_28, 16, compareHits);
}
