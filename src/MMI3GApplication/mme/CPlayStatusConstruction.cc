/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CPlayStatusC1ER14CHBInputStream=0x0876c6f4 */

class CHBInputStream;

class CPlayStatus {
public:
    CPlayStatus(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CPlayStatus &value) __asm__("FUN_0876c620");

CPlayStatus::CPlayStatus(CHBInputStream &stream)
{
    stream >> *this;
}
