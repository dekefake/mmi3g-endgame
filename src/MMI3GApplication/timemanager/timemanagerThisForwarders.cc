/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTimemanagerBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0804d030");
};

class CTimemanagerForwarder : public CTimemanagerBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08555c68");
};
int CTimemanagerForwarder::forward(int b, int c, int d)
{
    return CTimemanagerBase::call(b, c, d);
}
