/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDetailHeadBase {
public:
    int construct(int b, int c, int d) __asm__("FUN_08f1e5ec");
};

class CLwtNameDetailData : public CDetailHeadBase {
public:
    int init(int b, int c, int d) __asm__("FUN_0938a99c");
};

int CLwtNameDetailData::init(int b, int c, int d)
{
    return CDetailHeadBase::construct(b, c, d);
}
