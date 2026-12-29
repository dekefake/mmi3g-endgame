/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSPVCardResponseC1ER14CHBInputStream=0x091c8b6c */

class CHBInputStream;

class CSPVCardResponse {
public:
    CSPVCardResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPVCardResponse &value) __asm__("FUN_091c8b38");

CSPVCardResponse::CSPVCardResponse(CHBInputStream &stream)
{
    stream >> *this;
}
