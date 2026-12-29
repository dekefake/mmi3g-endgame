/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVideoBase {
public:
    int call(int b, int c, int d) __asm__("FUN_08429642");
};

class CVideoForwarder : public CVideoBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0847aa34");
};
int CVideoForwarder::forward(int b, int c, int d)
{
    return CVideoBase::call(b, c, d);
}
