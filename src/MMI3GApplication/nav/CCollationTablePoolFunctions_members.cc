/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGuidanceLockC1Ev=0x082c1e3c _ZTV13CGuidanceLock=0x094673b8 */
#pragma interface

class CGuidanceLock {
public:
    CGuidanceLock();
    virtual void v0();

    int m_value;
};

void handle2(const int *, const int &) __asm__("FUN_082c1cdc");
void handle(const int *) __asm__("FUN_082c1e18");

CGuidanceLock::CGuidanceLock()
{
    handle(&m_value);
    int value = 0;
    handle2(&m_value, value);
}
