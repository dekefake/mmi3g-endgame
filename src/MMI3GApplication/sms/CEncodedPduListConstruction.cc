/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CEncodedPduListC1Ev=0x08967d3c _ZN11CSmsJobListC1Ev=0x08967e40 */

class CEncodedPduList {
public:
    CEncodedPduList();

    int m_0;
    int m_4;
    int m_8;
};

class CSmsJobList {
public:
    CSmsJobList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CEncodedPduList::CEncodedPduList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CSmsJobList::CSmsJobList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
