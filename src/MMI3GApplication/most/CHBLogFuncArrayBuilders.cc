/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CMostArrayProperty {
    char m_pad0[376];
    char m_flags[49];
    unsigned char m_stride;
    char m_pad426[30];
    char m_primaryBlock[16];
    char m_secondaryBlock[16];

    void *buildPrimaryNav(int count, int channel) __asm__("FUN_081b1388");
    void *buildSecondaryNav(int count, int channel) __asm__("FUN_081b1404");
    void *buildPrimaryAux(int count, int channel) __asm__("FUN_089a3a30");
};

void *buildMostArrayBlockA(CMostArrayProperty *self, char *block, int count, int channel) __asm__("FUN_08c62534");
void *buildMostArrayBlockB(CMostArrayProperty *self, char *block, int count, int channel) __asm__("FUN_08c6228c");
void *buildMostArrayBlockC(CMostArrayProperty *self, char *block, int count, int channel) __asm__("FUN_08c62604");
int testMostArrayFlag(char *flags, int index) __asm__("FUN_0809b520");
void setMostArrayFlag(char *flags, int index) __asm__("FUN_0809b566");

void *CMostArrayProperty::buildPrimaryNav(int count, int channel)
{
    void *result = buildMostArrayBlockA(this, m_primaryBlock, count, channel);
    if (testMostArrayFlag(m_flags, count * m_stride + 1) == 0 && result)
        setMostArrayFlag(m_flags, count * m_stride + 1);
    return result;
}

void *CMostArrayProperty::buildSecondaryNav(int count, int channel)
{
    void *result = buildMostArrayBlockB(this, m_secondaryBlock, count, channel);
    if (testMostArrayFlag(m_flags, count * m_stride + 2) == 0 && result)
        setMostArrayFlag(m_flags, count * m_stride + 2);
    return result;
}

void *CMostArrayProperty::buildPrimaryAux(int count, int channel)
{
    void *result = buildMostArrayBlockC(this, m_primaryBlock, count, channel);
    if (testMostArrayFlag(m_flags, count * m_stride + 1) == 0 && result)
        setMostArrayFlag(m_flags, count * m_stride + 1);
    return result;
}
