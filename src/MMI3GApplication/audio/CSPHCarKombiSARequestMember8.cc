/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSPHCarKombiSARequestMember8Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_0915496c");
};

class CSPHCarKombiSARequestMember8 : public CSPHCarKombiSARequestMember8Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_090ad5dc");
};

int CSPHCarKombiSARequestMember8::forward(int b, int c, int d)
{
    return CSPHCarKombiSARequestMember8Base::forward(b, c, d);
}
