/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SDiagItem21C1Ev=0x093a7b28 _ZN12CDiagRequestC1Eiii=0x093a6d98 _ZN15CDiagServiceKeyC1Eii=0x093a6e20 */

class CDiagServiceKey {
public:
    CDiagServiceKey(int, int);

    char m_data0[8];
};

class CDiagRequest {
public:
    CDiagRequest(int, int, int);

    char m_data[4];
};

class SDiagItem21 {
public:
    SDiagItem21();

    CDiagServiceKey m_0;
    CDiagRequest m_8;
};

SDiagItem21::SDiagItem21()
    : m_0(0, 0), m_8(0, 0, 0)
{
}
