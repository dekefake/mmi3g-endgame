/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevSegments;

class CSGNavStub {
public:
    void sendAttributes(unsigned id) __asm__("FUN_08102f14");

    int m_0[205];
};

class CNavLocationElements {
public:
    CNavLocationElements &operator=(const CGNavDevSegments &other) __asm__("FUN_08100aec");

    int m_0;
};

class CGNavDevStub : public CSGNavStub {
public:
    void setRT_DestinationAttributeListL1(const CGNavDevSegments &segments) __asm__("FUN_08104c78");

private:
    CNavLocationElements m_820;
};

void CGNavDevStub::setRT_DestinationAttributeListL1(const CGNavDevSegments &segments)
{
    m_820 = segments;
    sendAttributes(-1073741802);
}
