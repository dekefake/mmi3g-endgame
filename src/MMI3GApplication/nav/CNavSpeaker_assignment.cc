/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    char m_data0[4];
};

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_08101b4c");

    signed char m_0;
    char m_unused1[3];
    CHBString m_4;
    int m_8;
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_08101cb8");

    char m_data[4];
};

class CNavSpeaker {
public:
    CNavSpeaker &operator=(const CNavSpeaker &other) __asm__("FUN_08101cf8");

    char m_unused0[4];
    CHBString m_4;
    SData2 m_8;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

SData &SData::operator=(const SData &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}

CNavSpeaker &CNavSpeaker::operator=(const CNavSpeaker &other)
{
    memcpy(this, &other, 4);
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}
