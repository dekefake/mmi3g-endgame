/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CSPDiagSerResponseC1ER14CHBInputStream=0x085f3f60 */

class CHBInputStream;

class CSPDiagSerResponse {
public:
    CSPDiagSerResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPDiagSerResponse &value) __asm__("FUN_085f3f20");

CSPDiagSerResponse::CSPDiagSerResponse(CHBInputStream &stream)
{
    stream >> *this;
}
