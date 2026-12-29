/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN6SLayerC1Ev=0x088e4af4 */

class CPersistenceIntArray {
public:
    CPersistenceIntArray();

    int m_0;
};

class SLayer {
public:
    SLayer();

private:
    int m_0;
    CPersistenceIntArray m_4;
};

SLayer::SLayer()
{
}
