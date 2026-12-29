/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGMapRGSResponseC1ER14CHBInputStream=0x08d265fc */

class CHBInputStream;

class CGMapRGSResponse {
public:
    CGMapRGSResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CGMapRGSResponse &value) __asm__("FUN_08d265cc");

CGMapRGSResponse::CGMapRGSResponse(CHBInputStream &stream)
{
    stream >> *this;
}
