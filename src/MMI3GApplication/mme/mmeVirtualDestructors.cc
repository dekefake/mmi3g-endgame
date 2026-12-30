/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN11CMmeMemberAD1Ev=0x087ccf2c _ZTV14CDSyncDetailTr=0x096257e4 _ZN14CDSyncDetailTrD0Ev=0x087ccf80 _ZN10CDmsTxBaseD2Ev=0x08793744 */
#pragma interface

class CMmeMemberA {
public:
    ~CMmeMemberA();
    char m_0;
};

class CDmsTxBase {
public:
    virtual ~CDmsTxBase();
};

class CDSyncDetailTr : public CDmsTxBase {
public:
    virtual ~CDSyncDetailTr();
    char m_pad4[28];
    CMmeMemberA m_32;
};

CDSyncDetailTr::~CDSyncDetailTr()
{
}
