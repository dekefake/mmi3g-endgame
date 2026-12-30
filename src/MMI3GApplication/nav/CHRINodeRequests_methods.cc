/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CGrmDbmJobC1Ei=0x0820c318 _ZN12SNavRecord_3C1Ev=0x0820c2ec _ZN13CGrmFullScoutC1Ev=0x0820b828 _ZN18CGrmDbmJobDestListC2EPKc=0x0820b9e0 _ZN19CSingleMemCalcRouteC1Ei=0x0820b1c8 _ZN21CGrmFullScoutBaseBaseC1Ev=0x0820c388 _ZN22CSectionOptionsObject3C1Ei=0x0820be24 _ZN35CGrmRouteCalculateSingleAlternativeC1Ei=0x08229fb0 _ZN6SData5C2EP6SData6P35CGrmRouteCalculateSingleAlternativeP22CSectionOptionsObject3=0x0820ab34 _ZN6SData6C1Ev=0x0820b828 _ZTV10CGrmDbmJob=0x0941d8ac _ZTV13CGrmFullScout=0x0941d4f0 _ZTV19CSingleMemCalcRoute=0x0941d460 _ZTV21CGrmFullScoutBaseBase=0x0941d8ac memcpy=0x08049910 */
#pragma interface

class SData6;
class CGrmRouteCalculateSingleAlternative;
class CSectionOptionsObject3;
class SData2;
class CTrailText;
class SData8;
class SData4;
class CHRISegmentId;

class SData5 {
public:
    SData5(SData6 *, CGrmRouteCalculateSingleAlternative *, CSectionOptionsObject3 *);
    ~SData5();
    virtual void vf00();

    char m_unused4[24];
};

class SData6 {
public:
    SData6();
    ~SData6();

    char m_data0[144];
};

class CGrmRouteCalculateSingleAlternative {
public:
    CGrmRouteCalculateSingleAlternative(int);
    ~CGrmRouteCalculateSingleAlternative();

    char m_data0[336];
};

class CSectionOptionsObject3 {
public:
    CSectionOptionsObject3(int);
    ~CSectionOptionsObject3();

    char m_data[4];
};

class CSingleMemCalcRoute : public SData5 {
public:
    CSingleMemCalcRoute(int value);

    SData6 m_28;
    CGrmRouteCalculateSingleAlternative m_172;
    CSectionOptionsObject3 m_508;
};

class CGrmDbmJobDestList {
public:
    CGrmDbmJobDestList(const char *);
    ~CGrmDbmJobDestList();
    virtual void vf00();

    char m_unused4[136];
};

class CGrmFullScout : public CGrmDbmJobDestList {
public:
    CGrmFullScout();

    int m_140;
};

class SNavRecord_3 {
public:
    SNavRecord_3();
    ~SNavRecord_3();

    char m_data0[12];
};

class CGrmDbmJob {
public:
    CGrmDbmJob(int value);
    virtual void vf00();

    int m_4;
    int m_8;
    SNavRecord_3 m_12;
    int m_24;
    int m_28;
    int m_32;
};

class CGrmFullScoutBaseBase {
public:
    CGrmFullScoutBaseBase();
    virtual void vf00();

    char m_unused4[4];
    int m_8;
};

class SData7 {
public:
    char m_data[4];
};

class CTrailMetaInfo {
public:
    int assign(const CTrailText &text) __asm__("FUN_0820cd18");

    char m_unused0[4];
    SData2 *m_4;
    SData7 m_8;
};

class SData2 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class CVidSearch {
public:
    int nearest(int, SData8 *) __asm__("FUN_08211c70");
    int search(int way, SData8 *distance) __asm__("FUN_08211d14");

    char m_unused0[528];
    int m_528;
};

class CHRIWay {
public:
    void setNodeId(const CHRISegmentId &id) __asm__("FUN_08212c2c");

    char m_unused0[72];
    char m_72[28];
};

class SData8 {
public:
    int m_0;
};

class SData3 {
public:
    char m_unused0[8];
    int m_8;
    int m_12;
};

class CHRITrip {
public:
    int update2(SData4 *, int) __asm__("FUN_08213714");
};

class SData4 {
public:
    char m_unused0[16];
    int m_16;
};

class CHRISegmentId {
public:
    int trip() __asm__("FUN_081fcf9c");

    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    CHRISegmentId m_4;
};

extern const char s_gENSCT[] __asm__("s_0941d524");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int update(CGrmFullScoutBaseBase *) __asm__("FUN_0807e414");
int writeBlockValue(int, int, SData7 *, const CTrailText *) __asm__("FUN_0820ccb8");
int dispatchRouteSub(int, SData3 *, int, int) __asm__("FUN_08218108");
int dispatchRouteSub2(SData3 *object, int value) __asm__("FUN_08212a38");
int query(SData4 *object, CHRITrip *hriTrip) __asm__("FUN_08212a58");
int trip2(SData *data) __asm__("FUN_08212cf8");

CSingleMemCalcRoute::CSingleMemCalcRoute(int value)
    : SData5(&m_28, &m_172, &m_508), m_172(value), m_508(value)
{
}

CGrmFullScout::CGrmFullScout()
    : CGrmDbmJobDestList(s_gENSCT), m_140(0)
{
}

CGrmDbmJob::CGrmDbmJob(int value)
    : m_4(0), m_8(value), m_24(0), m_28(0), m_32(1)
{
}

CGrmFullScoutBaseBase::CGrmFullScoutBaseBase()
    : m_8(0)
{
    update(this);
}

int CTrailMetaInfo::assign(const CTrailText &text)
{
    SData2 *data = m_4;
    return writeBlockValue(data->m_4, data->m_8, &m_8, &text);
}

int CVidSearch::search(int way, SData8 *distance)
{
    int result = nearest(way, distance);
    m_528 = distance->m_0;
    return result;
}

int dispatchRouteSub2(SData3 *object, int value)
{
    return dispatchRouteSub(value, object, object->m_8, object->m_12);
}

int query(SData4 *object, CHRITrip *hriTrip)
{
    return hriTrip->update2(object, object->m_16);
}

void CHRIWay::setNodeId(const CHRISegmentId &id)
{
    memcpy(m_72, &id, 28);
}

int trip2(SData *data)
{
    return (unsigned char)(data->m_4.trip() + 1);
}
