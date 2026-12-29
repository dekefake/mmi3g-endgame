/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGcfBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08305d20");
};

class CGcfForwarder : public CGcfBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f72918");
};
int CGcfForwarder::forward(int b, int c, int d)
{
    return CGcfBase::call(b, c, d);
}
