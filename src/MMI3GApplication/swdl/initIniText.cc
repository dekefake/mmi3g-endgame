/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_s_iniText=0x086e2ca4 _GLOBAL__I_s_iniText=0x086e2c88 _Z41__static_initialization_and_destruction_0ii=0x086e2c34 _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN16CASWDLStringDataD1Ev=0x08609ae0 s_iniText=0x09ce5844 */
class CASWDLStringData {
public:
    ~CASWDLStringData();

private:
    int m_data[3];
};

class CASWDLString {
public:
    CASWDLString();
    ~CASWDLString() {}

private:
    CASWDLStringData m_data;
};

CASWDLString s_iniText;
