/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN24CSPHTmcSARequestMember60C1Ev=0x0905bd78 */

class CBthsIntList {
public:
    CBthsIntList();
};

class CSPHTmcSARequestMember60 {
public:
    CSPHTmcSARequestMember60();

private:
    int m_pad0[2];
    CBthsIntList m_bthsIntList;
};

CSPHTmcSARequestMember60::CSPHTmcSARequestMember60()
{
}
