/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGSegmentIdC1ERKS_=0x081b034c _ZN13CNavSelectionC1Ev=0x08d66e20 _ZN14CGRouteSegmentC1Ev=0x0833b408 _ZN16CRouteDescriptorC1ERKiRK11CGSegmentIdS1_S1_S1_=0x08d66048 _ZTV16CRouteDescriptor=0x0983cdf4 */
#pragma interface

class CRouteSegmentCard {
private:
    int m_0;
};

class CGNavDevEventBroker;
class CGNavDevRTSM;

class CGSegmentId {
public:
    CGSegmentId(const CGSegmentId &other);
    ~CGSegmentId();

    char m_data0[20];
};

class CRouteDescriptor {
public:
    CRouteDescriptor(const int &value, const CGSegmentId &gSegmentId, const int &value2, const int &value3, const int &value4);
    virtual void vf00();
    const CRouteSegmentCard &segmentCard() const __asm__("FUN_08d30722");

    int m_4;
    CGSegmentId m_8;
    int m_28;
    char m_unused32[4];
    int m_36;
    int m_40;
    int m_pad44[3];
    CRouteSegmentCard m_segmentCard;
};

class CGRouteSegment {
public:
    CGRouteSegment();
    ~CGRouteSegment();

    char m_data0[368];
};

class CNavSelection {
public:
    CNavSelection();

    CGRouteSegment m_0;
    CGRouteSegment m_368;
};

class CGNavDevContext {
public:
    int notify(int functionId, int isOn) __asm__("FUN_08d68860");

    char m_unused0[12];
    CGNavDevEventBroker *m_12;
};

class CGNavDevEventBroker {
public:
    int observe(unsigned short, CGNavDevContext *, int) __asm__("FUN_08d7b2d0");
    int removeObservation(unsigned short, CGNavDevRTSM *) __asm__("FUN_08d7b420");
};

class CGNavDevRTSM {
public:
    int unregisterFunction(int function) __asm__("FUN_08d68880");

    char m_unused0[12];
    CGNavDevEventBroker *m_12;
};

CRouteDescriptor::CRouteDescriptor(const int &value, const CGSegmentId &gSegmentId, const int &value2, const int &value3, const int &value4)
    : m_4(value), m_8(gSegmentId), m_28(value2), m_36(value3), m_40(value4)
{
}

CNavSelection::CNavSelection()
{
}

int CGNavDevContext::notify(int functionId, int isOn)
{
    return m_12->observe(functionId, this, isOn);
}

int CGNavDevRTSM::unregisterFunction(int function)
{
    return m_12->removeObservation(function, this);
}

const CRouteSegmentCard &CRouteDescriptor::segmentCard() const
{
    return m_segmentCard;
}
