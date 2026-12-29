/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGMapImageIdC2Ev=0x092a3134 _ZN17CGMapStyleFillingC1Ev=0x092a2720 _ZTV17CGMapStyleFilling=0x09a0132c */
#pragma interface

class SData;
class SGMapNamePoint;

class CMapNameIconContainerData {
public:
    SData *iconAt(int) __asm__("FUN_0929c214");

    char m_data[4];
};

class CGMapNameIconContainer {
public:
    SData *iconPosition(int index, SGMapNamePoint &position) __asm__("FUN_0929c268");

    char m_unused0[124];
    CMapNameIconContainerData m_124;
};

class CGMapImageId {
public:
    CGMapImageId();

    char m_data0[8];
};

class CGMapStyleFilling : public CGMapImageId {
public:
    CGMapStyleFilling();
    virtual void vf00();

    int m_12;
    int m_16;
};

class SData {
public:
    char m_unused0[12];
    int m_12;
    int m_16;
};

class SGMapNamePoint {
public:
    int m_0;
    int m_4;
};

SData *CGMapNameIconContainer::iconPosition(int index, SGMapNamePoint &position)
{
    SData *data = m_124.iconAt(index);
    position.m_0 = data->m_12;
    position.m_4 = data->m_16;
    return data;
}

CGMapStyleFilling::CGMapStyleFilling()
    : m_12(0), m_16(0)
{
}
