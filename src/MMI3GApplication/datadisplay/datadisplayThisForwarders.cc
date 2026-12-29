/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDatadisplayBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0915fcf4");
};

class CDatadisplayForwarder : public CDatadisplayBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_0915fd18");
};
int CDatadisplayForwarder::forward(int b, int c, int d)
{
    return CDatadisplayBase::call(b, c, d);
}
