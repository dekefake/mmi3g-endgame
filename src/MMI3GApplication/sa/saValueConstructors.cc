/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9SSaRecordC1Ev=0x09154844 _ZN11SSaRecord_2C1Ev=0x09154dfe */

struct SSaRecord {
    SSaRecord();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

struct SSaRecord_2 {
    SSaRecord_2();

    int m_0;
    int m_4;
    signed char m_8;
};
SSaRecord::SSaRecord() : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0)
{
}

SSaRecord_2::SSaRecord_2() : m_0(0), m_4(0), m_8(0)
{
}
