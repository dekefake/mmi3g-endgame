/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGSceneryBufferPartC1Ev=0x0936a3ac _ZN19CGSceneryBufferPartC1Eiii=0x0936a3c2 */

class CGSceneryBufferPart {
public:
    CGSceneryBufferPart();
    CGSceneryBufferPart(int value1, int value2, int value3);

private:
    int m_0;
    int m_4;
    int m_8;
};

CGSceneryBufferPart::CGSceneryBufferPart()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CGSceneryBufferPart::CGSceneryBufferPart(int value1, int value2, int value3)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = value3;
}
