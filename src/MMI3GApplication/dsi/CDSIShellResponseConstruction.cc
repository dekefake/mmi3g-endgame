/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CDSIShellResponseC1ER14CHBInputStream=0x08706238 */

class CHBInputStream;

class CDSIShellResponse {
public:
    CDSIShellResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CDSIShellResponse &value) __asm__("FUN_087061f8");

CDSIShellResponse::CDSIShellResponse(CHBInputStream &stream)
{
    stream >> *this;
}
