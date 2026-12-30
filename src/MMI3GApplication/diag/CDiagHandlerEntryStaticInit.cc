/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_diagHandlerEntry=0x086f8a20 _GLOBAL__I_diagHandlerEntry=0x086f8a04 _Z41__static_initialization_and_destruction_0ii=0x086f8984 _ZN17CDiagHandlerEntryC1Ev=0x086f6004 _ZN17CDiagHandlerEntryD1Ev=0x086f60d4 diagHandlerEntry=0x09cf5c88 diagHandlerEntry2=0x09cf5c6c */
class CDiagHandlerEntry {
public:
    CDiagHandlerEntry();
    ~CDiagHandlerEntry();

private:
    int m_data[7];
};

CDiagHandlerEntry diagHandlerEntry;
CDiagHandlerEntry diagHandlerEntry2;
