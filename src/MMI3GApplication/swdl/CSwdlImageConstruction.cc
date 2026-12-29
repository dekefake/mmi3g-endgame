/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CASWDLStringC2Ev=0x08609ac0 _ZN10CSwdlImageC1Ev=0x086ab764 _ZN12CASWDLStringC2ERKS_=0x08609b84 _ZN10CSwdlImageC1ERKS_=0x086ab898 */

class CASWDLString {
public:
    CASWDLString();
    CASWDLString(const CASWDLString &other);

    int m_0[3];
};

class CSwdlImage : public CASWDLString {
public:
    CSwdlImage();
    CSwdlImage(const CSwdlImage &other);

private:
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CSwdlImage::CSwdlImage()
{
    m_12 = 0;
    m_16 = 0;
    m_24 = 0;
}

CSwdlImage::CSwdlImage(const CSwdlImage &other)
    : CASWDLString(other)
{
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
}
