/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN13CGMapStylePOIC1Eiiiii=0x0927a3e8 _ZN15CGMapStylePointC2Ev=0x0927cc94 _ZN17CGMapStyleTextureC1Ei=0x092afae4 _ZTV13CGMapStylePOI=0x099fcde4 */
#pragma interface

class CGMapStyleTexture;
class CGMapStylePoint;
class CGMapStylePOI;

class CGMapStyleTexture {
public:
    CGMapStyleTexture(int);

    int m_0;
};

class CGMapStylePoint {
public:
    virtual ~CGMapStylePoint();
    CGMapStylePoint();
};

class CGMapStylePOI : public CGMapStylePoint {
public:
    CGMapStylePOI(int, int, int, int, int);
    virtual ~CGMapStylePOI();

    int m_pad4[2];
    int m_12;
    int m_16;
    int m_20;
    short m_24;
    short m_26;
    int m_28;
    int m_32;
    int m_36;
    CGMapStyleTexture m_40;
    int m_pad44[2];
    CGMapStyleTexture m_52;
    int m_pad56[2];
    short m_64;
    short m_66;
    int m_68;
    int m_72;
};

CGMapStylePOI::CGMapStylePOI(int value, int value2, int value3, int value4, int value5)
    : m_12(0), m_16(0), m_20(0), m_24(value2), m_26(value3), m_28(-1), m_32(3), m_36(3), m_40(0), m_52(0), m_64(0), m_66(0), m_68(value5), m_72(value4)
{
}
