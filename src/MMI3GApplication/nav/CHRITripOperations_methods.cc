/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */
#pragma interface

class CHRISegmentId;
class SData;

class CHRITemporaryNodeData {
public:
    void setSegment(const CHRISegmentId &id) __asm__("FUN_0821457c");

    char m_unused0[100];
    char m_100[28];
};

class CTrailIterator {
public:
    void next() __asm__("FUN_0820cb50");
    CTrailIterator *next2() __asm__("FUN_08215da0");
};

class CPoiOnRouteEngine {
public:
    void finishTour(int state, int error) __asm__("FUN_0821b308");

    char m_unused0[2256];
    int m_2256;
    int m_2260;
    int m_2264;
};

class CHRISegmentId {
public:
    int trip() __asm__("FUN_081fcf9c");

    char m_data[4];
};

class SData2 {
public:
    char m_unused0[4];
    CHRISegmentId m_4;
};

class CManeuverSection {
public:
    int getLane() __asm__("FUN_08214716");
    int opH(int) __asm__("FUN_08214704");

    char m_data[4];
};

class SData3 {
public:
    char m_unused0[64];
    CManeuverSection m_64;
};

class SData4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c(int);
};

extern SData g_data __asm__("d_09b0dac8");
extern const char s_cReorderTripDefinitionSetJobReturnStatus[] __asm__("s_09420c98");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int trip2(SData2 *object) __asm__("FUN_08213768");
int getLane2(SData3 *object) __asm__("FUN_08214b14");
void process(int value, SData4 *object) __asm__("FUN_08216950");
void rgTrace(SData *, const char *, int, int) __asm__("FUN_08e832b0");

int trip2(SData2 *object)
{
    return (unsigned char)(object->m_4.trip() + 1);
}

void CHRITemporaryNodeData::setSegment(const CHRISegmentId &id)
{
    memcpy(m_100, &id, 28);
}

int getLane2(SData3 *object)
{
    return object->m_64.opH(object->m_64.getLane() + 1);
}

CTrailIterator *CTrailIterator::next2()
{
    next();
    return this;
}

void process(int value, SData4 *object)
{
    object->vf1c(value);
}

void CPoiOnRouteEngine::finishTour(int state, int error)
{
    rgTrace(&g_data, s_cReorderTripDefinitionSetJobReturnStatus, state, error);
    m_2256 = state;
    m_2260 = error;
    m_2264 = 1;
}
