/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGdbTileGeometryC1Ev=0x092534ac _ZN24CGdbRoutePartDescriptionC1Ev=0x08cb7570 _ZN20CGdbConvRoutePointerC1EP11CHeapObject=0x08cc4248 */

class CHeapObject;

class CGdbTileGeometry {
public:
    CGdbTileGeometry();
    int m_0;
};

class CGdbRoutePartDescription {
public:
    CGdbRoutePartDescription();
    void clear() __asm__("FUN_08cb89c4");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_pad16[17];
    CGdbTileGeometry m_geometry;
};

class CGdbConvRoutePointer {
public:
    CGdbConvRoutePointer(CHeapObject *obj);
    void set(CHeapObject *obj) __asm__("FUN_08cc4974");

    CHeapObject *m_ptr;
};

CGdbRoutePartDescription::CGdbRoutePartDescription()
    : m_8(0)
    , m_12(0)
{
    clear();
}

CGdbConvRoutePointer::CGdbConvRoutePointer(CHeapObject *obj)
    : m_ptr(0)
{
    set(obj);
}
