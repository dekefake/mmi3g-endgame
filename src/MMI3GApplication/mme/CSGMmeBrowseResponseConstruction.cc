/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CSGMmeBrowseResponseC1ER14CHBInputStream=0x0845f400 */

class CHBInputStream;

class CSGMmeBrowseResponse {
public:
    CSGMmeBrowseResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeBrowseResponse &value) __asm__("FUN_0845f388");

CSGMmeBrowseResponse::CSGMmeBrowseResponse(CHBInputStream &stream)
{
    stream >> *this;
}
