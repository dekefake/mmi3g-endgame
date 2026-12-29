/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7Node12BC1Ei=0x083a87ac */

class Node12B {
public:
    Node12B(int value);

private:
    int m_0;
    int m_4;
};

Node12B::Node12B(int value)
{
    m_0 = 1;
    m_4 = value;
}
