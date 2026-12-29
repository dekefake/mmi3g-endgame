/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */

class CNavBase_45 {
public:
    void *call(int value, int value2, int value3) __asm__("FUN_082bbc7c");
};

class SData2 {
public:
    char m_unused0[12];
    char m_12[20];
};

class SData {
public:
    int m_0;
    int m_4;
    int m_8;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void readCurrentWay(SData2 *info) __asm__("FUN_082cc188");
void *initMessage(SData *data, int value, int value2) __asm__("FUN_08ec9840");

void *CNavBase_45::call(int value, int value2, int value3)
{
    return memset(this, 0, 12);
}

void readCurrentWay(SData2 *info)
{
    memset(info->m_12, 0, 20);
}

void *initMessage(SData *data, int value, int value2)
{
    void *result = memset(data, 0, 32);
    data->m_0 = value;
    data->m_4 = value2;
    data->m_8 = 0;
    return result;
}
