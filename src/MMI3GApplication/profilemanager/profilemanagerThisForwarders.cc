/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CProfilemanagerBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08f5bb64");
};

class CProfilemanagerForwarder : public CProfilemanagerBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08f5bc34");
};
int CProfilemanagerForwarder::forward(int b, int c, int d)
{
    return CProfilemanagerBase::call(b, c, d);
}
