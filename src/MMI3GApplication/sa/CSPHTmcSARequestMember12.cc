/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN24CSPHTmcSARequestMember12C1Ev=0x0905bd48 */

class CBthsIntList {
public:
    CBthsIntList();
};

class CSPHTmcSARequestMember12 {
public:
    CSPHTmcSARequestMember12();

private:
    int m_pad0[2];
    CBthsIntList m_bthsIntList;
};

CSPHTmcSARequestMember12::CSPHTmcSARequestMember12()
{
}
