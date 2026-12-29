/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDisplayBase {
public:
    int call(int b, int c, int d) __asm__("FUN_085ef144");
};

class CDisplayForwarder : public CDisplayBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_085ef17c");
};
int CDisplayForwarder::forward(int b, int c, int d)
{
    return CDisplayBase::call(b, c, d);
}
