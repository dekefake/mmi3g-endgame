/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CPersistencyDataSetPositionC1Ejj=0x08521fac */

class CPersistencyDataSetPosition {
public:
    CPersistencyDataSetPosition(unsigned int value1, unsigned int value2);

private:
    unsigned m_0;
    unsigned m_4;
};

CPersistencyDataSetPosition::CPersistencyDataSetPosition(unsigned int value1, unsigned int value2)
{
    m_0 = value1;
    m_4 = value2;
}
