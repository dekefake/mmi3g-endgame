/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBDate;
class CSwdlMount;

class CHBDate {
public:
    bool isState() __asm__("FUN_08c7cbf4");

    signed char m_0;
    unsigned char m_1;
    unsigned char m_2;
    char m_3;
    unsigned m_4;
};

class CSwdlMount {
public:
    const char *typeName() __asm__("FUN_086edaa4");

    int m_0[3];
    unsigned m_12;
};

extern const char *const mountTypeNames[] __asm__("d_095cf79c");
extern const char unknownMountType[] __asm__("d_095cf790");

const char *CSwdlMount::typeName()
{
    const char *name = unknownMountType;
    if (m_12 <= 8)
        name = mountTypeNames[m_12];
    return name;
}

bool CHBDate::isState()
{
    return m_0 < 24u && m_1 <= 59 && m_2 <= 59 && m_4 <= 999999;
}
