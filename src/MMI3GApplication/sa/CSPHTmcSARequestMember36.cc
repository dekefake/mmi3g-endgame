/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN24CSPHTmcSARequestMember36C1Ev=0x0905bd60 */

class CBthsIntList {
public:
    CBthsIntList();
};

class CSPHTmcSARequestMember36 {
public:
    CSPHTmcSARequestMember36();

private:
    int m_pad0[2];
    CBthsIntList m_bthsIntList;
};

CSPHTmcSARequestMember36::CSPHTmcSARequestMember36()
{
}
