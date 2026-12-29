/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CDSIServiceAdapterMember72Base {
public:
    void forward(int b, int c, int d) __asm__("FUN_086fd9f8");
};

class CDSIServiceAdapterMember72 : public CDSIServiceAdapterMember72Base {
public:
    void forward(int b, int c, int d) __asm__("FUN_086fda10");
};

void CDSIServiceAdapterMember72::forward(int b, int c, int d)
{
    CDSIServiceAdapterMember72Base::forward(b, c, d);
}
