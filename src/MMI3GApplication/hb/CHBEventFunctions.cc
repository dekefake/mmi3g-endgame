/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CHBEventData2;

class CHBEvent {
public:
    void retain() __asm__("FUN_080943cc");
    void release() __asm__("FUN_080943f0");
};

class CHBEventData {
public:
    int m_pad[3];
    int m_value;
    int m_value2;
};

class CHBEventListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5(CHBEventData2 *, int);
};

class CHBEventData2 {
public:
    int m_value;
    int m_value2;
};

void hbTraceEvent(int, const void *, unsigned) __asm__("FUN_0807f834");
void set(CHBEventData *eventData, CHBEventListener *eventListener) __asm__("FUN_080764c8");

void set(CHBEventData *eventData, CHBEventListener *eventListener)
{
    CHBEventData2 eventData2;
    eventData2.m_value = eventData->m_value;
    eventData2.m_value2 = eventData->m_value2;
    eventListener->v5(&eventData2, 8);
}

void CHBEvent::retain()
{
    CHBEvent *event = this;
    hbTraceEvent(4, &event, 4);
}

void CHBEvent::release()
{
    CHBEvent *event = this;
    hbTraceEvent(5, &event, 4);
}
