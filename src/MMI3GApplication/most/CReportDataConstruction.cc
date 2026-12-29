/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN11CReportDataC1Ev=0x0874906c */

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CReportData {
public:
    CReportData();

private:
    int m_0[2];
    CHBByteList m_8;
};

CReportData::CReportData()
{
}
