/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlStringC1Ev=0x08609ac0 _ZN35CASWDLLogUnusualEventWriterObject11C1Eii=0x08695f70 _ZN35CASWDLLogUnusualEventWriterObject12C1Eii=0x08695ee0 _ZN5SDataC1Ev=0x08695f90 */

class CSwdlString {
public:
    CSwdlString();
    ~CSwdlString();

    char m_data0[12];
};

class CASWDLLogUnusualEventWriterObject11 {
public:
    CASWDLLogUnusualEventWriterObject11(int, int);
    ~CASWDLLogUnusualEventWriterObject11();

    char m_data0[20];
};

class CASWDLLogUnusualEventWriterObject12 {
public:
    CASWDLLogUnusualEventWriterObject12(int, int);
    ~CASWDLLogUnusualEventWriterObject12();

    char m_data[4];
};

class SData {
public:
    SData();

    CSwdlString m_0;
    signed char m_12;
    char m_unused13[3];
    CSwdlString m_16;
    CSwdlString m_28;
    CSwdlString m_40;
    int m_52;
    CASWDLLogUnusualEventWriterObject11 m_56;
    CASWDLLogUnusualEventWriterObject12 m_76;
};

SData::SData()
    : m_12(0), m_52(255), m_56(1, 2), m_76(1, 1)
{
}
