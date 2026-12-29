/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN20CDSISocketServerDataC1Ev=0x086fbdb8 */

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CDSISocketServerData : public CGPointerListBase {
public:
    CDSISocketServerData();

private:
    int m_12;
};

CDSISocketServerData::CDSISocketServerData()
{
    m_12 = 0;
}
