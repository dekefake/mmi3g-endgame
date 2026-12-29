/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CHBListIP15CGSurfaceRegionEC1Ev=0x08d1133c _ZN7CHBListIP23CGSceneryImageContainerEC1Ev=0x08d12db0 _ZN7CHBListI25CGSceneryContainerPointerI18CGSceneryContainerEEC1Ev=0x08d12fc8 _ZN7CHBListI25CGSceneryContainerPointerI23CGSceneryImageContainerEEC1Ev=0x08d12fe0 _ZN7CHBListI11TGReferenceI11IGTileLayerEEC1Ev=0x0925a714 _ZN7CHBListI11TGReferenceI6CGTileEEC1Ev=0x0925d70c _ZN7CHBListIP13CGGRLineStyleEC1Ev=0x092d4934 _ZN7CHBListIP13CGGRFillStyleEC1Ev=0x092d49b0 _ZN7CHBListIP9CGGRImageEC1Ev=0x092d4a68 _ZN7CHBListIP11SGGlobeTileEC1Ev=0x092e2248 _ZN7CHBListIP8SG3DTileEC1Ev=0x092f68a0 _ZN7CHBListIP11CG2DOverlayEC1Ev=0x09307af4 */

class CG2DOverlay;
class CGGRFillStyle;
class CGGRImage;
class CGGRLineStyle;
class CGSceneryContainer;
template <class T>
class CGSceneryContainerPointer;
class CGSceneryImageContainer;
class CGSurfaceRegion;
class CGTile;
class IGTileLayer;
class SG3DTile;
class SGGlobeTile;
template <class T>
class TGReference;

template <class T>
class CHBList {
public:
    CHBList();

private:
    T *m_items;
    int m_amount;
    int m_capacity;
    T *m_default;
};

template <class T>
CHBList<T>::CHBList()
    : m_items(0), m_amount(0), m_capacity(0), m_default(0)
{
}

template CHBList<CGSurfaceRegion *>::CHBList();
template CHBList<CGSceneryImageContainer *>::CHBList();
template CHBList<CGSceneryContainerPointer<CGSceneryContainer> >::CHBList();
template CHBList<CGSceneryContainerPointer<CGSceneryImageContainer> >::CHBList();
template CHBList<TGReference<IGTileLayer> >::CHBList();
template CHBList<TGReference<CGTile> >::CHBList();
template CHBList<CGGRLineStyle *>::CHBList();
template CHBList<CGGRFillStyle *>::CHBList();
template CHBList<CGGRImage *>::CHBList();
template CHBList<SGGlobeTile *>::CHBList();
template CHBList<SG3DTile *>::CHBList();
template CHBList<CG2DOverlay *>::CHBList();
