/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CHBMOSTServiceAddressCopyC1ERK25CHBMOSTServiceAddressList=0x080632f0 */

class CHBMOSTServiceAddressList;

class CHBMOSTServiceAddressCopy {
public:
    CHBMOSTServiceAddressCopy(const CHBMOSTServiceAddressList &mostServiceAddressList);
    void init(const CHBMOSTServiceAddressList &mostServiceAddressList) __asm__("FUN_0806325c");

private:
    int m_0[6];
    int m_24;
};

class CHBMOSTServiceAddressList {
public:
    int m_0[6];
    int m_24;
};

CHBMOSTServiceAddressCopy::CHBMOSTServiceAddressCopy(const CHBMOSTServiceAddressList &mostServiceAddressList)
{
    init(mostServiceAddressList);
    m_24 = mostServiceAddressList.m_24;
}
