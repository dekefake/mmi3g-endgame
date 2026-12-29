/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCallFSMActionsMember {
public:
    void doUpdate(int value) __asm__("FUN_0898e318");
};

int cb44G(CCallFSMActionsMember *, int, int) __asm__("FUN_08fe0e8c");

void CCallFSMActionsMember::doUpdate(int value)
{
    cb44G(this, -1073741824, value);
    cb44G(this, -1073741823, value);
    cb44G(this, -1073741819, value);
    cb44G(this, -2147483617, value);
}
