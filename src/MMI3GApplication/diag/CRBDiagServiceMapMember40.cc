/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CRBDiagServiceMapMember40Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_093a7db4");
};

class CRBDiagServiceMapMember40 : public CRBDiagServiceMapMember40Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_093a7df4");
};

int CRBDiagServiceMapMember40::forward(int b, int c, int d)
{
    return CRBDiagServiceMapMember40Base::forward(b, c, d);
}
