/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavRTXStub {
public:
    void notify(unsigned id) __asm__("FUN_0817f78c");

    int m_0[32];
};

class CNavSegmentCards {
public:
    CNavSegmentCards &operator=(const CNavSegmentCards &other) __asm__("FUN_08164038");

    int m_0;
};

class CNavSelection {
public:
    CNavSelection &operator=(const CNavSelection &other) __asm__("FUN_08d66e9c");

    int m_0;
};

class CSGRouteTreeExtensionStub : public CGNavRTXStub {
public:
    void setNavSelection(const CNavSelection &value) __asm__("FUN_0817fb78");
    void setNavSegmentCards(const CNavSegmentCards &value) __asm__("FUN_0817fcdc");

private:
    CNavSelection m_128;
    int m_132[184];
    CNavSegmentCards m_868;
};

void CSGRouteTreeExtensionStub::setNavSelection(const CNavSelection &value)
{
    m_128 = value;
    notify(0xc0000000);
}

void CSGRouteTreeExtensionStub::setNavSegmentCards(const CNavSegmentCards &value)
{
    m_868 = value;
    notify(0xc0000001);
}
