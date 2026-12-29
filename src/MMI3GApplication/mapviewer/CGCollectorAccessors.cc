/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGTileLayerPointer;

class CGCollector {
public:
    void notifyLayerRemoved(const CGTileLayerPointer &layer) __asm__("FUN_0925d784");
    void vf30(const CGTileLayerPointer &layer) __asm__("FUN_0925d844");
};

void CGCollector::vf30(const CGTileLayerPointer &layer)
{
    notifyLayerRemoved(layer);
}
