/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavObject_11C1Ev=0x08277a60 _ZN13CNavObject_12C1Ev=0x08277a78 _ZN15CTextNormalizerC1Eii=0x08277a90 _ZN15CTmcDataAdapterC1Ei=0x08277a48 */
class SData;

class CNavObject_12 {
public:
    CNavObject_12();

    char m_data0[4];
};

class CTmcDataAdapter {
public:
    CTmcDataAdapter(int);

    char m_data0[8];
};

class CNavObject_11 {
public:
    CNavObject_11();

    char m_data0[4];
};

class CTextNormalizer {
public:
    CTextNormalizer(int value2, int value);

    int m_0;
    int m_4;
    CNavObject_12 m_8;
    CTmcDataAdapter m_12;
    CNavObject_11 m_20;
    CTmcDataAdapter *m_24;
    SData *m_28;
};

extern SData g_data __asm__("d_0986f6f4");

CTextNormalizer::CTextNormalizer(int value2, int value)
    : m_0(value2), m_4(value), m_12(value), m_24(&m_12), m_28(&g_data)
{
}
