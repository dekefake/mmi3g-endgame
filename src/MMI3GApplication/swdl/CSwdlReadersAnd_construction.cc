/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlStringC1Ev=0x08609ac0 _ZN34CASWDLLogUnusualEventWriterObject4C1Eii=0x0868f988 _ZN5SDataC1Ev=0x0868f9a8 */

class CSwdlString {
public:
    CSwdlString();
    ~CSwdlString();

    char m_data0[12];
};

class CASWDLLogUnusualEventWriterObject4 {
public:
    CASWDLLogUnusualEventWriterObject4(int, int);
    ~CASWDLLogUnusualEventWriterObject4();

    char m_data[4];
};

class SData {
public:
    SData();

    CSwdlString m_0;
    signed char m_12;
    char m_unused13[3];
    int m_16;
    CSwdlString m_20;
    CSwdlString m_32;
    int m_44;
    CASWDLLogUnusualEventWriterObject4 m_48;
};

SData::SData()
    : m_12(0), m_16(3), m_44(0), m_48(2, 1)
{
}
