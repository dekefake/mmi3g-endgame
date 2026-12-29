/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGMapNameIconC2Ev=0x0929d79c _ZN22CGMapNameIconContainerC1Ev=0x0929c1bc _ZN6SData3C1Ei=0x0929c120 _ZTV22CGMapNameIconContainer=0x09a00a04 memcpy=0x08049910 */
#pragma interface

class CGMapNameIcon {
public:
    CGMapNameIcon();
    virtual void vf00();

    char m_unused4[4];
};

class SData3 {
public:
    SData3(int);

    char m_data0[60];
};

class CGMapNameIconContainer : public CGMapNameIcon {
public:
    CGMapNameIconContainer();

    int m_8;
    char m_unused12[112];
    SData3 m_124;
    int m_184;
    int m_188;
    int m_192;
};

class SData {
public:
    char m_unused0[28];
    int m_28;
};

class SData2 {
public:
    int m_0;
};

extern int g_value __asm__("d_09a5f2dc");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void *copyMemory(SData *data, void *value, SData2 *object) __asm__("FUN_092a3aa0");

CGMapNameIconContainer::CGMapNameIconContainer()
    : m_124(8)
{
    int value = g_value;
    g_value = value + 1;
    m_184 = value + 1;
    m_188 = 0;
    m_192 = 0;
    m_8 = 6;
}

void *copyMemory(SData *data, void *value, SData2 *object)
{
    void *result = memcpy(data, value, 28);
    data->m_28 = object->m_0;
    return result;
}
