/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapPoint;

class CGMapScaleTable {
public:
    CGMapScaleTable &operator=(const CGMapScaleTable &other) __asm__("FUN_081152c8");

    int m_0;
};

class CGMapScreenPoint {
public:
    CGMapScreenPoint &operator=(const CGMapPoint &other) __asm__("FUN_08d66378");

    int m_0;
};

class CGNavMapAppStub {
public:
    void notify(unsigned id) __asm__("FUN_08166e70");
    void setMapCenterPoint(const CGMapPoint &center) __asm__("FUN_08167e88");
    void setMapScaleTable(const CGMapScaleTable &scales) __asm__("FUN_08167fc0");

private:
    int m_0[58];
    CGMapScaleTable m_232;
    int m_236[8];
    CGMapScreenPoint m_268;
};

void CGNavMapAppStub::setMapCenterPoint(const CGMapPoint &center)
{
    m_268 = center;
    notify(-1073741795);
}

void CGNavMapAppStub::setMapScaleTable(const CGMapScaleTable &scales)
{
    m_232 = scales;
    notify(0xc0000009);
}
