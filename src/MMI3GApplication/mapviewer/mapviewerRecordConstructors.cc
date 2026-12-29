/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CMapViewerRecord1C1Ev=0x0833fb94 _ZN23CMapViewerRecord1Field1C1Ev=0x0833fad0 _ZN18T08d26bfc_0833fb94C1Ev=0x0833fb94 */

struct CMapViewerRecord1Field1 {
    CMapViewerRecord1Field1();
    char m_[20];
};
struct CMapViewerRecord1 {
    CMapViewerRecord1();
    CMapViewerRecord1Field1 m_0;
    char m_20;
    char m_21;
};

CMapViewerRecord1::CMapViewerRecord1() : m_20(0), m_21(0)
{
}
