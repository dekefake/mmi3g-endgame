/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CSGMapWindowC1Ev=0x080d2cc8 _ZN13CTargetPoiKeyC1Ev=0x0816ab80 */
class CSGMapWindow;
class CSGRange;
class CTargetPoiKey;
class CTargetPoiRange;

class CSGRange {
public:
    CSGRange() : m_0(0), m_4(0) {}

    int m_0;
    int m_4;
};

class CSGMapWindow {
public:
    CSGMapWindow();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CSGRange m_16;
    CSGRange m_24;
};

class CTargetPoiRange {
public:
    CTargetPoiRange() : m_0(0), m_4(0) {}

    int m_0;
    int m_4;
};

class CTargetPoiKey {
public:
    CTargetPoiKey();

    int m_0;
    int m_4;
    int m_8;
    short m_12;
    CTargetPoiRange m_16;
    int m_24;
    int m_28;
};

CSGMapWindow::CSGMapWindow() : m_0(0), m_4(0), m_8(0), m_12(2147483647)
{
}

CTargetPoiKey::CTargetPoiKey() : m_8(0), m_12(0)
{
    m_24 = 1;
    m_28 = 0;
    m_0 = 0;
    m_4 = 0;
}
