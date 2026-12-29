/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_invalidJobId=0x08c7801c _GLOBAL__I_invalidJobId=0x08c78000 _Z41__static_initialization_and_destruction_0ii=0x08c77fd0 invalidJobId=0x09d0ad54 */
class CHBJobId {
public:
    CHBJobId()
    {
        m_thread = 0;
        m_id = 0;
    }
    ~CHBJobId() {}

private:
    int m_thread;
    int m_id;
};

CHBJobId invalidJobId;
