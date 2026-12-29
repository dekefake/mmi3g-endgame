/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSGVCardResponseC1ER14CHBInputStream=0x084ccbf0 */

class CHBInputStream;

class CSGVCardResponse {
public:
    CSGVCardResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGVCardResponse &value) __asm__("FUN_084ccb80");

CSGVCardResponse::CSGVCardResponse(CHBInputStream &stream)
{
    stream >> *this;
}
