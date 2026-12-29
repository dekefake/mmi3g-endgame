/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#pragma interface

class CNavEvent {
public:
    int m_0[5];
    int m_state;
};

class CNavEventContext {
public:
    int m_0[46];
    char m_data184;
    char m_185[447];
    char m_data632;
    char m_633[471];
    char m_data1104;
    char m_1105[379];
    char m_data1484;
    char m_1485[403];
    char m_data1888;
    char m_1889[471];
    char m_data2360;
    char m_2361[379];
    char m_data2740;
    char m_2741[519];
    char m_data3260;
    char m_3261[427];
    char m_data3688;
    char m_3689[519];
    char m_data4208;
};

class CNavEventDispatcher {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void handle(CNavEvent *event, char *data);
    void dispatch(CNavEvent *event) __asm__("FUN_081cb700");

    int m_4[4];
    CNavEventContext *m_context;
};

class CNavEventDispatcher2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void handle(CNavEvent *event, char *data);
    void dispatch(CNavEvent *event) __asm__("FUN_081cb724");

    int m_4[4];
    CNavEventContext *m_context;
};

class CNavEventDispatcher3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void handle(CNavEvent *event, char *data);
    void dispatch(CNavEvent *event) __asm__("FUN_081cb748");

    int m_4[4];
    CNavEventContext *m_context;
};

class CNavEventDispatcher4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void handle(CNavEvent *event, char *data);
    void dispatch(CNavEvent *event) __asm__("FUN_081cb76c");

    int m_4[4];
    CNavEventContext *m_context;
};

class CNavEventDispatcher5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void handle(CNavEvent *event, char *data);
    void dispatch(CNavEvent *event) __asm__("FUN_081cb790");

    int m_4[4];
    CNavEventContext *m_context;
};

class CNavEventDispatcher6 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void handle(CNavEvent *event, char *data);
    void dispatch(CNavEvent *event) __asm__("FUN_081cb7b4");

    int m_4[4];
    CNavEventContext *m_context;
};

class CNavEventDispatcher7 {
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
    virtual void handle(CNavEvent *event, char *data);
    void dispatch(CNavEvent *event) __asm__("FUN_081cb7d8");

    int m_4[4];
    CNavEventContext *m_context;
};

class CNavEventDispatcher8 {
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
    virtual void handle(CNavEvent *event, char *data);
    void dispatch(CNavEvent *event) __asm__("FUN_081cb7fc");

    int m_4[4];
    CNavEventContext *m_context;
};

class CNavEventDispatcher9 {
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
    virtual void vf28();
    virtual void handle(CNavEvent *event, char *data);
    void dispatch(CNavEvent *event) __asm__("FUN_081cb820");

    int m_4[4];
    CNavEventContext *m_context;
};

class CNavEventDispatcher10 {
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
    virtual void vf28();
    virtual void vf2c();
    virtual void handle(CNavEvent *event, char *data);
    void dispatch(CNavEvent *event) __asm__("FUN_081cb844");

    int m_4[4];
    CNavEventContext *m_context;
};

void CNavEventDispatcher::dispatch(CNavEvent *event)
{
    char *data = &m_context->m_data184;
    if (event->m_state == 1)
        handle(event, data);
}

void CNavEventDispatcher2::dispatch(CNavEvent *event)
{
    char *data = &m_context->m_data632;
    if (event->m_state == 8)
        handle(event, data);
}

void CNavEventDispatcher3::dispatch(CNavEvent *event)
{
    char *data = &m_context->m_data1104;
    if (event->m_state == 8)
        handle(event, data);
}

void CNavEventDispatcher4::dispatch(CNavEvent *event)
{
    char *data = &m_context->m_data1484;
    if (event->m_state == 1)
        handle(event, data);
}

void CNavEventDispatcher5::dispatch(CNavEvent *event)
{
    char *data = &m_context->m_data1888;
    if (event->m_state == 8)
        handle(event, data);
}

void CNavEventDispatcher6::dispatch(CNavEvent *event)
{
    char *data = &m_context->m_data2360;
    if (event->m_state == 8)
        handle(event, data);
}

void CNavEventDispatcher7::dispatch(CNavEvent *event)
{
    char *data = &m_context->m_data2740;
    if (event->m_state == 8)
        handle(event, data);
}

void CNavEventDispatcher8::dispatch(CNavEvent *event)
{
    char *data = &m_context->m_data3260;
    if (event->m_state == 8)
        handle(event, data);
}

void CNavEventDispatcher9::dispatch(CNavEvent *event)
{
    char *data = &m_context->m_data3688;
    if (event->m_state == 8)
        handle(event, data);
}

void CNavEventDispatcher10::dispatch(CNavEvent *event)
{
    char *data = &m_context->m_data4208;
    if (event->m_state == 8)
        handle(event, data);
}
