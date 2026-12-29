/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */
#pragma interface

class CHRISegmentId;
class CNavTraceChannel;
class SData2;

class CTourRequest {
public:
    int trace(const CNavTraceChannel &, int, SData2 *) __asm__("FUN_0821420c");

    char m_data0[28];
};

class CHRINode {
public:
    CHRINode &operator=(const CHRINode &other) __asm__("FUN_08203fe0");
    void setParent(const CHRISegmentId &parent) __asm__("FUN_08217b68");
    void print(int name) __asm__("FUN_08217e48");

    char m_unused0[4];
    CTourRequest m_4;
    char m_32[28];
    int m_60;
};

class SData3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28(int);
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

extern CNavTraceChannel g_navTraceChannel __asm__("d_09b0dac8");
extern SData2 g_data __asm__("d_0941f888");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void process(int value, SData3 *object) __asm__("FUN_08219e9c");
void setupWayIteratorTrace() __asm__("FUN_0822a450");
void initNavEngineSingleton_0() __asm__("FUN_0820dde4");
SData *vicinityEngine() __asm__("FUN_0820db20");
void setupWayIteratorTrace2() __asm__("FUN_0822a500");

CHRINode &CHRINode::operator=(const CHRINode &other)
{
    memcpy(&m_4, &other.m_4, 28);
    memcpy(m_32, other.m_32, 28);
    m_60 = other.m_60;
    return *this;
}

void CHRINode::setParent(const CHRISegmentId &parent)
{
    memcpy(m_32, &parent, 28);
}

void CHRINode::print(int name)
{
    m_4.trace(g_navTraceChannel, name, &g_data);
}

void process(int value, SData3 *object)
{
    object->vf28(value);
}

void setupWayIteratorTrace2()
{
    setupWayIteratorTrace();
    initNavEngineSingleton_0();
    SData *data = vicinityEngine();
    data->vf18();
}
