/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CBinaryBuilderDataC1Ev=0x0832c340 _ZN16CHBBinaryBuilderC1Ejj=0x0832c410 */

class CBinaryBuilderData {
public:
    CBinaryBuilderData();

    int m_0;
};

class CHBBinaryBuilder {
public:
    CHBBinaryBuilder(unsigned int value1, unsigned int value2);

private:
    unsigned m_0;
    unsigned m_4;
    CBinaryBuilderData m_8;
};

CHBBinaryBuilder::CHBBinaryBuilder(unsigned int value1, unsigned int value2)
    : m_0(value1), m_4(value2)
{
}
