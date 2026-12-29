/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGMapScaledAreaC1ER14CHBInputStream=0x08d22674 */

class CHBInputStream;

class CGMapScaledArea {
public:
    CGMapScaledArea(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CGMapScaledArea &value) __asm__("FUN_08d22634");

CGMapScaledArea::CGMapScaledArea(CHBInputStream &stream)
{
    stream >> *this;
}
