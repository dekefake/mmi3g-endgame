/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z25destroyDefaultDiagRequestv=0x093a6f30 _ZN12CDiagRequestD1Ev=0x093a6dd4 */
class CDiagRequest {
public:
    ~CDiagRequest();
};

extern CDiagRequest defaultDiagRequest __asm__("d_09da5288");

void destroyDefaultDiagRequest()
{
    defaultDiagRequest.~CDiagRequest();
}
