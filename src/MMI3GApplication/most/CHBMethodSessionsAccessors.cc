/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMethodSessionEntry;

class CHBMethodSessions {
public:
    CHBMethodSessionEntry &doAt(int index) __asm__("FUN_08c65a48");
    CHBMethodSessionEntry &at(int index) __asm__("FUN_08c65a80");
};

CHBMethodSessionEntry &CHBMethodSessions::at(int index)
{
    return doAt(index);
}
