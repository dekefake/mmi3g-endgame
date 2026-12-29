/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CLwtPoiSearchAreaC1Ev=0x08301d74 */

class CISLitArea {
public:
    void reset() __asm__("FUN_08301d58");

    int m_0;
};

class CLwtPoiSearchArea : public CISLitArea {
public:
    CLwtPoiSearchArea();
    void init() __asm__("FUN_08301d74");
};

void CLwtPoiSearchArea::init()
{
    reset();
}
