/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSPHDisplayManagementSARequestMember8Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_090c7b18");
};

class CSPHDisplayManagementSARequestMember8 : public CSPHDisplayManagementSARequestMember8Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_090c7c20");
};

int CSPHDisplayManagementSARequestMember8::forward(int b, int c, int d)
{
    return CSPHDisplayManagementSARequestMember8Base::forward(b, c, d);
}
