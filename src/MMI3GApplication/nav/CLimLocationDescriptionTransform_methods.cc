/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CLwtPoiSearchAreaC1Ev=0x08301d74 _ZN5SDataC1Ev=0x08efbf94 memset=0x0804b7cc strlen=0x0804cc08 */

class CLwtPoiSearchArea {
public:
    CLwtPoiSearchArea();

    char m_data0[24];
};

class SData {
public:
    SData();

    char m_unused0[16];
    int m_16;
    int m_20;
    CLwtPoiSearchArea m_24;
    signed char m_48;
    char m_unused49[119];
    signed char m_168;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
int strlen(int);
}

int getLength(int part) __asm__("FUN_08f01534");

SData::SData()
    : m_16(0), m_20(0)
{
    memset(&m_48, 0, 120);
    memset(&m_168, 0, 120);
    m_168 = 0;
    m_48 = 0;
}

int getLength(int part)
{
    int result = strlen(part + 124);
    return (result + strlen(part + 4)) + 2;
}
