/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CG3DVertexNode {
public:
    CG3DVertexNode *next() const __asm__("FUN_093c5b8c");

private:
    int m_0;
    CG3DVertexNode *m_next;
};

CG3DVertexNode *CG3DVertexNode::next() const
{
    return m_next;
}
