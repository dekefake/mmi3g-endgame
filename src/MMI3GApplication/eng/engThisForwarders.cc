/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CEngBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0873680a");
};

class CEngForwarder : public CEngBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08736828");
};

int CEngForwarder::forward(int b, int c, int d)
{
    return CEngBase::call(b, c, d);
}
