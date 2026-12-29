/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_sSwdlSortedMap=0x086ef410 _GLOBAL__I_sSwdlSortedMap=0x086ef3f4 _Z41__static_initialization_and_destruction_0ii=0x086ef398 _ZN14SSwdlSortedMapC1Ev=0x086ef368 _ZN14SSwdlSortedMapD1Ev=0x086ef380 sSwdlSortedMap=0x09cf59b0 */
class SSwdlSortedMap {
public:
    SSwdlSortedMap();
    ~SSwdlSortedMap();

private:
    int m_data[7];
};

SSwdlSortedMap sSwdlSortedMap;
