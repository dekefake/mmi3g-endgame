/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGpsBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08e7dad0");
};

class CGpsForwarder : public CGpsBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e7887c");
};

int CGpsForwarder::forward(int b, int c, int d)
{
    return CGpsBase::call(b, c, d);
}
