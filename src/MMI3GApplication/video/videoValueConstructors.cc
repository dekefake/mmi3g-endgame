/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12SVideoRecordC1Ev=0x08084e42 _ZN14CNavRingIdListC2Ev=0x08072908 _ZN13CVideoInitObjC1Ev=0x0843669c */

struct SVideoRecord {
    SVideoRecord();

    int m_0;
    int m_4;
};

class CNavRingIdList {
public:
    CNavRingIdList();
    int m_base[3];
};

class CVideoInitObj : public CNavRingIdList {
public:
    CVideoInitObj();
    int m_12;
};
SVideoRecord::SVideoRecord() : m_0(0), m_4(0)
{
}

CVideoInitObj::CVideoInitObj() : m_12(0)
{
}
