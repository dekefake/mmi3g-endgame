/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CLwtBlockCalculationBaseC2Ev=0x08f0e5b0 _ZN25CLwtLoadedBlockLockerBaseC1Eiii=0x08f0e720 _ZTV25CLwtLoadedBlockLockerBase=0x0991ead8 */
#pragma interface

class CLwtBlockCalculationBase {
public:
    CLwtBlockCalculationBase();
    virtual void vf00();

    char m_unused4[36];
};

class CLwtLoadedBlockLockerBase : public CLwtBlockCalculationBase {
public:
    CLwtLoadedBlockLockerBase(int value3, int value, int value2);

    signed char m_40;
    signed char m_41;
    char m_unused42[2];
    int m_44;
    int m_48;
};

CLwtLoadedBlockLockerBase::CLwtLoadedBlockLockerBase(int value3, int value, int value2)
    : m_40(value), m_41(value2), m_44(0), m_48(0)
{
}
