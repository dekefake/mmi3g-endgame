/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBString2C1ERKS_=0x08078b38 _ZN5SDataC1EPKS_=0x0847518c _ZN6SData2C1EPK5SData=0x0847518c _ZN6SData3C1ERKS_=0x084751d0 memcpy=0x08049910 */
class SData;

class CHBString2 {
public:
    CHBString2(const CHBString2 &other);
    ~CHBString2();

    char m_data0[4];
};

class SData2 {
public:
    SData2(const SData *data);

    CHBString2 m_0;
    char m_4[3];
    char m_7[3];
};

class SData {
public:
    SData(const SData *data);
    ~SData();

    CHBString2 m_0;
    char m_4[3];
    char m_7[3];
    char m_unused10[2];
};

class SData3 {
public:
    SData3(const SData3 &other);

    int m_0;
    int m_4;
    CHBString2 m_8;
    SData m_12;
    SData m_24;
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    char m_unused0[4];
    char m_4[3];
    char m_7[3];
};

class CPeerSettingsOwner {
public:
    int notify(int) __asm__("FUN_084769a8");

    char m_unused0[452];
    char m_452[6];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CHBString *copyMemory(CHBString *text, CHBString *text2) __asm__("FUN_0847662c");
int copyMemory2(CPeerSettingsOwner *peerSettingsOwner, void *value) __asm__("FUN_084771b0");

SData2::SData2(const SData *data)
    : m_0(data->m_0)
{
    memcpy(m_4, data->m_4, 3);
    memcpy(m_7, data->m_7, 3);
}

SData3::SData3(const SData3 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(&other.m_12), m_24(&other.m_24)
{
}

CHBString *copyMemory(CHBString *text, CHBString *text2)
{
    *text = *text2;
    memcpy(text->m_4, text2->m_4, 3);
    memcpy(text->m_7, text2->m_7, 3);
    return text;
}

int copyMemory2(CPeerSettingsOwner *peerSettingsOwner, void *value)
{
    memcpy(peerSettingsOwner->m_452, value, 6);
    return peerSettingsOwner->notify(-1073741803);
}
