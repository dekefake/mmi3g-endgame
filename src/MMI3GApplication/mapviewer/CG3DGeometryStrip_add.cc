/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CG3DGeometryNodeC1EPK18CG3DGeometryVertexi=0x093c5a48 */
void *operator new(unsigned size) throw();

class CG3DGeometryVertex;

class CG3DGeometryNode {
public:
    CG3DGeometryNode(const CG3DGeometryVertex *vertex, int index);

private:
    int m_0[7];
};

class CG3DGeometryStrip {
public:
    int nextIndex() __asm__("FUN_093c58be");
    void append(CG3DGeometryNode *node) __asm__("FUN_093c5ca8");
};

class CG3DGeometryStrips {
public:
    CG3DGeometryStrip *current() __asm__("FUN_093c58ae");
    void add(const CG3DGeometryVertex *vertex) __asm__("FUN_093c5ce0");

private:
    int m_0[3];
    int m_vertexCount;
};

void CG3DGeometryStrips::add(const CG3DGeometryVertex *vertex)
{
    CG3DGeometryStrip *strip = current();
    if (strip) {
        strip->append(new CG3DGeometryNode(vertex, strip->nextIndex()));
        m_vertexCount++;
    }
}
