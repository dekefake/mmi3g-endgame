/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSPDiagDVDTestResponseC1ER14CHBInputStream=0x085f2004 */

class CHBInputStream;

class CSPDiagDVDTestResponse {
public:
    CSPDiagDVDTestResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPDiagDVDTestResponse &value) __asm__("FUN_085f1f8c");

CSPDiagDVDTestResponse::CSPDiagDVDTestResponse(CHBInputStream &stream)
{
    stream >> *this;
}
