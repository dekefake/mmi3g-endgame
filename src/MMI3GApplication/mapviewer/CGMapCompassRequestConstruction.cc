/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGMapCompassRequestC1ER14CHBInputStream=0x08d2389c */

class CHBInputStream;

class CGMapCompassRequest {
public:
    CGMapCompassRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CGMapCompassRequest &value) __asm__("FUN_08d23830");

CGMapCompassRequest::CGMapCompassRequest(CHBInputStream &stream)
{
    stream >> *this;
}
