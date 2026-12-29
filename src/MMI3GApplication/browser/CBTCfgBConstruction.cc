/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV7CBTCfgB=0x0993e2d4 _ZN7CBTCfgBC1Eii=0x08f8e4c8 */

#pragma interface

class CBTCfgB {
public:
    CBTCfgB(int value1, int value2);
    virtual ~CBTCfgB();

private:
    int m_4;
    int m_8;
};

CBTCfgB::CBTCfgB(int value1, int value2)
{
    m_4 = value1;
    m_8 = value2;
}
