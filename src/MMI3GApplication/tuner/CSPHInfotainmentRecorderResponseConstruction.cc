/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN9CDmsOrderD2Ev=0x08111b6c _ZN32CSPHInfotainmentRecorderResponseD1Ev=0x0917f028 */

class CDmsOrder {
public:
    ~CDmsOrder();

    int m_0[4];
};

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CSPHInfotainmentRecorderResponse : public CDmsOrder {
public:
    ~CSPHInfotainmentRecorderResponse();

private:
    CGTmcEventCodeList m_16;
};

CSPHInfotainmentRecorderResponse::~CSPHInfotainmentRecorderResponse()
{
}
