/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CGtmChunkSink {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void put(int value);
};

void notifyChunkError_0(int arg, int error) __asm__("FUN_0820db34");
void notifyChunkError_1(int arg, int error) __asm__("FUN_0821a078");
void notifyChunkError_2(int arg, int error) __asm__("FUN_0821dd20");

class CGtmChunkState {
public:
    void finishChunk1() __asm__("FUN_0820e050");
    void finishChunk2() __asm__("FUN_0821a580");
    void finishChunk3() __asm__("FUN_0821bea0");
    void finishChunk4() __asm__("FUN_0821cfe8");
    void finishChunk5() __asm__("FUN_0821e3c0");
    void finishChunk6() __asm__("FUN_0821f3f8");
    void finishChunk7() __asm__("FUN_08223504");

private:
    int m_0[5];
    int m_state;
    int m_24;
    CGtmChunkSink *m_sink;
    int m_32;
    int m_arg;
};

void CGtmChunkState::finishChunk1()
{
    switch (m_state) {
    case 0:
    case 1:
        m_state = 3;
        notifyChunkError_0(m_arg, -2);
        break;
    case 2:
    case 4:
        m_state = 3;
        m_sink->put(m_arg);
        break;
    }
}
void CGtmChunkState::finishChunk2()
{
    switch (m_state) {
    case 0:
    case 1:
        m_state = 3;
        notifyChunkError_1(m_arg, -2);
        break;
    case 2:
    case 4:
        m_state = 3;
        m_sink->put(m_arg);
        break;
    }
}
void CGtmChunkState::finishChunk3()
{
    switch (m_state) {
    case 0:
    case 1:
        m_state = 3;
        notifyChunkError_0(m_arg, -2);
        break;
    case 2:
    case 4:
        m_state = 3;
        m_sink->put(m_arg);
        break;
    }
}
void CGtmChunkState::finishChunk4()
{
    switch (m_state) {
    case 0:
    case 1:
        m_state = 3;
        notifyChunkError_0(m_arg, -2);
        break;
    case 2:
    case 4:
        m_state = 3;
        m_sink->put(m_arg);
        break;
    }
}
void CGtmChunkState::finishChunk5()
{
    switch (m_state) {
    case 0:
    case 1:
        m_state = 3;
        notifyChunkError_2(m_arg, -2);
        break;
    case 2:
    case 4:
        m_state = 3;
        m_sink->put(m_arg);
        break;
    }
}
void CGtmChunkState::finishChunk6()
{
    switch (m_state) {
    case 0:
    case 1:
        m_state = 3;
        notifyChunkError_0(m_arg, -2);
        break;
    case 2:
    case 4:
        m_state = 3;
        m_sink->put(m_arg);
        break;
    }
}
void CGtmChunkState::finishChunk7()
{
    switch (m_state) {
    case 0:
    case 1:
        m_state = 3;
        notifyChunkError_0(m_arg, -2);
        break;
    case 2:
    case 4:
        m_state = 3;
        m_sink->put(m_arg);
        break;
    }
}

struct CHRISegmentRecord {
    void reset1() __asm__("FUN_08213d3c");
    void reset2() __asm__("FUN_08213e40");
    void reset3() __asm__("FUN_08213fd4");
    void reset4() __asm__("FUN_08214100");

private:
    void resetInner1() __asm__("FUN_08213cfc");
    void resetInner2() __asm__("FUN_08213e2c");
    void resetInner3() __asm__("FUN_08213e70");
    void resetInner4() __asm__("FUN_08214004");

    int m_a;
    short m_b;
    int m_c;
    int m_d;
    char m_e;
    int m_f;
    int m_g;
};

void CHRISegmentRecord::reset1()
{
    m_a = -1;
    m_b = -1;
    m_c = -1;
    m_d = -1;
    m_e = 0;
    m_f = 0;
    m_g = 0;
    resetInner1();
}
void CHRISegmentRecord::reset2()
{
    m_a = -1;
    m_b = -1;
    m_c = -1;
    m_d = -1;
    m_e = 0;
    m_f = 0;
    m_g = 0;
    resetInner2();
}
void CHRISegmentRecord::reset3()
{
    m_a = -1;
    m_b = -1;
    m_c = -1;
    m_d = -1;
    m_e = 0;
    m_f = 0;
    m_g = 0;
    resetInner3();
}
void CHRISegmentRecord::reset4()
{
    m_a = -1;
    m_b = -1;
    m_c = -1;
    m_d = -1;
    m_e = 0;
    m_f = 0;
    m_g = 0;
    resetInner4();
}

struct SNavProxyEntry {
    int m_a;
    int m_b;
    char m_flag;

    SNavProxyEntry &assignGuidance(const SNavProxyEntry &other) __asm__("FUN_081cfbb4");
    SNavProxyEntry &assignWaypoint(const SNavProxyEntry &other) __asm__("FUN_081de6a2");
};

SNavProxyEntry &SNavProxyEntry::assignGuidance(const SNavProxyEntry &other)
{
    if (&other != this) {
        m_a = other.m_a;
        m_b = other.m_b;
        m_flag = other.m_flag;
    }
    return *this;
}

SNavProxyEntry &SNavProxyEntry::assignWaypoint(const SNavProxyEntry &other)
{
    if (&other != this) {
        m_a = other.m_a;
        m_b = other.m_b;
        m_flag = other.m_flag;
    }
    return *this;
}
