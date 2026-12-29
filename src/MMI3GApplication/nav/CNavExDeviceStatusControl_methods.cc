/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CNavTripSegmentC1Ev=0x08e31aa0 _ZN18CNavTripDefinitionC1Ei=0x08e31f4c _ZN21CNavTripSegmentVectorC1Ei=0x08e31ed8 _ZTV18CNavTripDefinition=0x09868ca0 */
#pragma interface

class CGNavDevFunctions;
class CNavExLogicalDevice;
class SData4;
class SData5;
class SData6;
class SData7;
class SData8;
class SData9;
class SData10;
class SData11;
class SData12;
class SData13;
class SData14;
class SData15;

class SData2 {
public:
    char m_data0[140];
};

class CNavExLogdevRouteGuidance {
public:
    void stop() __asm__("FUN_08e2b1a8");

    char m_unused0[4];
    SData2 m_4;
    CGNavDevFunctions *m_144;
};

class CGNavDevFunctions {
public:
    int registerClients() __asm__("FUN_081a90cc");
    int signPostDescription() __asm__("FUN_081a90e4");
    int laneDescription() __asm__("FUN_081a954c");
};

class SData3 {
public:
    char m_data0[140];
};

class CGNavDevRouteGuidanceDevice {
public:
    void stop2() __asm__("FUN_08e2c67c");

    char m_unused0[4];
    SData3 m_4;
    CNavExLogicalDevice *m_144;
};

class CNavExLogicalDevice {
public:
    SData4 *routeSections() __asm__("FUN_081a9414");
    SData5 *mapRouteSegments() __asm__("FUN_081a94bc");
    SData6 *selectionCriteriaDescription() __asm__("FUN_081a8c54");
    SData7 *selectionCriteria() __asm__("FUN_081a8c68");
    SData8 *locationDescriptionTransform() __asm__("FUN_081a8c7c");
    SData9 *valueCount() __asm__("FUN_081a8c90");
    SData10 *valueList() __asm__("FUN_081a8ca4");
    SData11 *valueSpell() __asm__("FUN_081a8cb8");
    SData12 *valueDetail() __asm__("FUN_081a8ccc");
    SData13 *bestMatch() __asm__("FUN_081a9054");
    SData14 *bestMatchPlus() __asm__("FUN_081a906c");
    SData15 *valueListStatus() __asm__("FUN_081a8cf4");
};

class CNavExLogdevMapRouteDisplay {
public:
    void stop3() __asm__("FUN_08e2dd34");

    char m_unused0[4];
    SData3 m_4;
    CNavExLogicalDevice *m_144;
};

class CNavExLogdevLocationInput {
public:
    void stop4() __asm__("FUN_08e2f238");

    char m_unused0[4];
    SData3 m_4;
    CNavExLogicalDevice *m_144;
};

class CNavTripSegment {
public:
    CNavTripSegment();
    ~CNavTripSegment();

    char m_data0[1092];
};

class CNavTripSegmentVector {
public:
    CNavTripSegmentVector(int);
    ~CNavTripSegmentVector();

    char m_data[4];
};

class CNavTripDefinition {
public:
    CNavTripDefinition(int value);
    virtual void vf00();

    CNavTripSegment m_4;
    CNavTripSegmentVector m_1096;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(unsigned char, unsigned char, unsigned short);
};

class CCarRecord {
public:
    int removeListener(SData3 *) __asm__("FUN_08c6e32c");

    char m_data[4];
};

class SData4 {
public:
    CCarRecord m_0;
};

class SData5 {
public:
    CCarRecord m_0;
};

class SData6 {
public:
    CCarRecord m_0;
};

class SData7 {
public:
    CCarRecord m_0;
};

class SData8 {
public:
    CCarRecord m_0;
};

class SData9 {
public:
    CCarRecord m_0;
};

class SData10 {
public:
    CCarRecord m_0;
};

class SData11 {
public:
    CCarRecord m_0;
};

class SData12 {
public:
    CCarRecord m_0;
};

class SData13 {
public:
    CCarRecord m_0;
};

class SData14 {
public:
    CCarRecord m_0;
};

class SData15 {
public:
    CCarRecord m_0;
};

void process(SData *data, int value, int value2, int value3) __asm__("FUN_08e2ab74");
int addListener(int, SData2 *) __asm__("FUN_08c6dc20");

void process(SData *data, int value, int value2, int value3)
{
    data->vf14(value, value2, value3);
}

void CNavExLogdevRouteGuidance::stop()
{
    addListener(m_144->registerClients(), &m_4);
    addListener(m_144->signPostDescription(), &m_4);
    addListener(m_144->laneDescription(), &m_4);
}

void CGNavDevRouteGuidanceDevice::stop2()
{
    m_144->routeSections()->m_0.removeListener(&m_4);
}

void CNavExLogdevMapRouteDisplay::stop3()
{
    m_144->mapRouteSegments()->m_0.removeListener(&m_4);
}

void CNavExLogdevLocationInput::stop4()
{
    m_144->selectionCriteriaDescription()->m_0.removeListener(&m_4);
    m_144->selectionCriteria()->m_0.removeListener(&m_4);
    m_144->locationDescriptionTransform()->m_0.removeListener(&m_4);
    m_144->valueCount()->m_0.removeListener(&m_4);
    m_144->valueList()->m_0.removeListener(&m_4);
    m_144->valueSpell()->m_0.removeListener(&m_4);
    m_144->valueDetail()->m_0.removeListener(&m_4);
    m_144->bestMatch()->m_0.removeListener(&m_4);
    m_144->bestMatchPlus()->m_0.removeListener(&m_4);
    m_144->valueListStatus()->m_0.removeListener(&m_4);
}

CNavTripDefinition::CNavTripDefinition(int value)
    : m_1096(value)
{
}
