/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CDSIChannelMember20C1Ev=0x086ff12c */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CDSIChannelMember20 : public CGPointerListBase {
public:
    CDSIChannelMember20();
    int m_12;
};

CDSIChannelMember20::CDSIChannelMember20()
    : m_12(0)
{
}
