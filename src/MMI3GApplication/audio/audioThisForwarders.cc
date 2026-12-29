/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08073e10");
};

class CAudioForwarder : public CAudioBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0807cb98");
};

int CAudioForwarder::forward(int b, int c, int d)
{
    return CAudioBase::call(b, c, d);
}
