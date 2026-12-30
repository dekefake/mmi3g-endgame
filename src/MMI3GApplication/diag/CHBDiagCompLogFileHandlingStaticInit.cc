/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_diagHandlerEntry=0x086f7198 _GLOBAL__I_diagHandlerEntry=0x086f717c _Z41__static_initialization_and_destruction_0ii=0x086f7120 _ZN17CDiagHandlerEntryC1Ev=0x086f6004 _ZN17CDiagHandlerEntryD1Ev=0x086f60d4 diagHandlerEntry=0x09cf5c50 */
class CDiagHandlerEntry {
public:
    CDiagHandlerEntry();
    ~CDiagHandlerEntry();

private:
    int m_data[7];
};

CDiagHandlerEntry diagHandlerEntry;
