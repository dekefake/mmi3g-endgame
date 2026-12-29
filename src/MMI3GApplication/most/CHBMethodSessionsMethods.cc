/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMethodSessionEntry;

class CHBMethodSessions {
public:
    CHBMethodSessionEntry &doAt(int index) __asm__("FUN_080ac654");
    CHBMethodSessionEntry &at(int index) __asm__("FUN_080ad320");
};

CHBMethodSessionEntry &CHBMethodSessions::at(int index)
{
    return doAt(index);
}
