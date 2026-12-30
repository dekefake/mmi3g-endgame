/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlStringC1Ev=0x08609ac0 _ZN34CASWDLLogUnusualEventWriterObject7C1Eii=0x08693198 _ZN34CASWDLLogUnusualEventWriterObject8C1Eii=0x08693108 _ZN5SDataC1Ev=0x086931b8 */

class CSwdlString {
public:
    CSwdlString();
    ~CSwdlString();

    char m_data0[12];
};

class CASWDLLogUnusualEventWriterObject7 {
public:
    CASWDLLogUnusualEventWriterObject7(int, int);
    ~CASWDLLogUnusualEventWriterObject7();

    char m_data0[20];
};

class CASWDLLogUnusualEventWriterObject8 {
public:
    CASWDLLogUnusualEventWriterObject8(int, int);
    ~CASWDLLogUnusualEventWriterObject8();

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
    CASWDLLogUnusualEventWriterObject7 m_56;
    CASWDLLogUnusualEventWriterObject8 m_76;
};

SData::SData()
    : m_12(0), m_52(255), m_56(1, 2), m_76(1, 1)
{
}
