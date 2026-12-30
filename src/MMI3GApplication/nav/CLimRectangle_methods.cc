/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CLimRectangleC1Ev=0x08f09b6c _ZN17CPositionItemBaseC1Ev=0x0820e134 */
#pragma interface

class CPositionItemBase {
public:
    CPositionItemBase();

    char m_data0[8];
};

class CLimRectangle {
public:
    CLimRectangle();

    CPositionItemBase m_0;
    CPositionItemBase m_8;
};

class SPrimaryBase {
public:
    virtual ~SPrimaryBase();
};

class SData {
public:
    virtual int vf00();
};

class CLimLocation : public SPrimaryBase, public SData {
public:
    int getCity() __asm__("FUN_08f0ba7e");
};

CLimRectangle::CLimRectangle()
{
}

int CLimLocation::getCity()
{
    return vf00();
}
