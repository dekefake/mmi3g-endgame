/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CGGRVertexStoreD1Ev=0x092ad444 */

class CGGRVertexStore {
public:
    ~CGGRVertexStore();
    void allocateScreenFaces(int) __asm__("FUN_092ad3dc");
};

CGGRVertexStore::~CGGRVertexStore()
{
    allocateScreenFaces(0);
}
