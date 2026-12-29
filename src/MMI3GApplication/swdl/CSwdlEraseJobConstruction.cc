/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CSwdlEraseJob=0x095ceda8 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN13CSwdlEraseJobD0Ev=0x086eb79c _ZdlPv=0x0807e414 */

#pragma interface

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSwdlEraseJob {
public:
    virtual ~CSwdlEraseJob();

private:
    int m_4[5];
    CTmcIdList m_24;
};

CSwdlEraseJob::~CSwdlEraseJob()
{
}
