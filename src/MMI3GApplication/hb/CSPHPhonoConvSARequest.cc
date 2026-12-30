/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20SAudioStringHolder18C1Ev=0x090e93ec _ZN22CSPHPhonoConvSARequestC1Ev=0x090e9404 */

class SAudioStringHolder18 {
public:
    SAudioStringHolder18();
};

class CSPHPhonoConvSARequest {
public:
    CSPHPhonoConvSARequest();

private:
    int m_pad0[2];
    SAudioStringHolder18 m_audioStringHolder18;
};

CSPHPhonoConvSARequest::CSPHPhonoConvSARequest()
{
}
