/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CSPHDiagHMIMethodsResponseC1ER14CHBInputStream=0x091787dc */

class CHBInputStream;

class CSPHDiagHMIMethodsResponse {
public:
    CSPHDiagHMIMethodsResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDiagHMIMethodsResponse &value) __asm__("FUN_09178770");

CSPHDiagHMIMethodsResponse::CSPHDiagHMIMethodsResponse(CHBInputStream &stream)
{
    stream >> *this;
}
