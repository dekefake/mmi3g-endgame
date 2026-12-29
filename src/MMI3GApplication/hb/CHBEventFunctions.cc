/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CHBEventBaseC2Ev=0x0807679c _ZN8CHBEventC1EP17CHBEventListener3=0x080767c0 _ZTV8CHBEvent=0x093d52c4 */
#pragma interface

class CHBEventData2;
class CHBEventData4;
class CHBEventData5;
class CHBEventListener3;

class CHBEventBase {
public:
    CHBEventBase();
    virtual void v0();

};

class CHBEvent : public CHBEventBase {
public:
    CHBEvent(CHBEventListener3 *eventListener3);
    void retain() __asm__("FUN_080943cc");
    void release() __asm__("FUN_080943f0");

    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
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

class CHBEventData3 {
public:
    int m_pad[3];
    int m_value;
    int m_value2;
};

class CHBEventListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5(CHBEventData4 *, int);
};

class CHBEventData4 {
public:
    int m_value;
    int m_value2;
};

class CHBEventListener3 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5(CHBEventData5 *, int);
};

class CHBEventData5 {
public:
    int m_value;
    int m_value2;
};

void hbTraceEvent(int, const void *, unsigned) __asm__("FUN_0807f834");
void set(CHBEventData *eventData, CHBEventListener *eventListener) __asm__("FUN_080764c8");
int set2(CHBEventData3 *eventData3, CHBEventListener2 *eventListener2) __asm__("FUN_080764ee");

void set(CHBEventData *eventData, CHBEventListener *eventListener)
{
    CHBEventData2 eventData2;
    eventData2.m_value = eventData->m_value;
    eventData2.m_value2 = eventData->m_value2;
    eventListener->v5(&eventData2, 8);
}

int set2(CHBEventData3 *eventData3, CHBEventListener2 *eventListener2)
{
    CHBEventData4 eventData4;
    int result = eventListener2->v5(&eventData4, 8);
    eventData3->m_value = eventData4.m_value;
    eventData3->m_value2 = eventData4.m_value2;
    return result;
}

CHBEvent::CHBEvent(CHBEventListener3 *eventListener3)
{
    m_value = 0;
    m_value2 = 0;
    m_value3 = 0;
    m_value4 = 0;
    CHBEventData5 eventData5;
    int result = eventListener3->v5(&eventData5, 8);
    m_value3 = eventData5.m_value;
    m_value4 = eventData5.m_value2;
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
