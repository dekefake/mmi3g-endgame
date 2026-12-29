/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CHBTextDataMemberD1Ev=0x0808500c */

class CHBSharedData {
public:
    void unlock() __asm__("FUN_08084fe0");
};

class CHBTextDataMember : public CHBSharedData {
public:
    ~CHBTextDataMember();
};

CHBTextDataMember::~CHBTextDataMember()
{
    unlock();
}
