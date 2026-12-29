/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSectionOptionsC1EP15CRouteInfoTypes=0x08202560 _ZN16SNavNosibPartA_3C1Ev=0x08202100 _ZN16SNavNosibPartB_3C1Ev=0x0820228c */
class CRouteInfoTypes;

class SNavNosibPartA_3 {
public:
    SNavNosibPartA_3();
    ~SNavNosibPartA_3();

    char m_data0[40];
};

class SNavNosibPartB_3 {
public:
    SNavNosibPartB_3();
    ~SNavNosibPartB_3();

    char m_data[4];
};

class CSectionOptions {
public:
    CSectionOptions(CRouteInfoTypes *routeInfoTypes);
    void update(const CRouteInfoTypes &) __asm__("FUN_0820250c");

    SNavNosibPartA_3 m_0;
    SNavNosibPartB_3 m_40;
};

CSectionOptions::CSectionOptions(CRouteInfoTypes *routeInfoTypes)
{
    update(*routeInfoTypes);
}
