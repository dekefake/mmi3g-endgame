/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CRGDataPoolLockD1Ev=0x082bf6a4 _ZN18CRGWidgetCollectorD1Ev=0x082bf368 */
class CRGWidgetCollector {
public:
    ~CRGWidgetCollector();
};

class CRGDataPoolLock {
public:
    ~CRGDataPoolLock();

private:
    int m_pool;
    CRGWidgetCollector m_widgets;
};

CRGDataPoolLock::~CRGDataPoolLock()
{
    m_pool = 0;
}
