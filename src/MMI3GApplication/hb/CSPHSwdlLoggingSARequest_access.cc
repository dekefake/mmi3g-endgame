/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20SAudioStringHolder23C1Ev=0x09103e5c _ZN24CSPHSwdlLoggingSARequestC1Ev=0x09103e74 */

class SAudioStringHolder23 {
public:
    SAudioStringHolder23();
};

class CSPHSwdlLoggingSARequest {
public:
    CSPHSwdlLoggingSARequest();

private:
    int m_pad0[3];
    SAudioStringHolder23 m_audioStringHolder23;
};

CSPHSwdlLoggingSARequest::CSPHSwdlLoggingSARequest()
{
}
