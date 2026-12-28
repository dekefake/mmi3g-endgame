/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN10DDIntList1C1ERKS_=0x084c49a4 _ZN10DDIntList1D1Ev=0x084beb98 _ZN10DDIntList2C1ERKS_=0x084c49f0 _ZN10DDIntList2D1Ev=0x084bec54 */
#include "CHBTrace.h"

extern const CHBTraceInfo deviceDataTrace __asm__("d_09cde970");
extern const char sRespNotValid[] __asm__("s_0953b730");
extern const char sRespService[] __asm__("s_0953b74c");
extern const char sRespList1[] __asm__("s_0953b7a0");
extern const char sRespList2[] __asm__("s_0953b7cc");
extern const char sRespC1[] __asm__("s_0953b7f8");
extern const char sRespC2[] __asm__("s_0953b858");
extern const char sRespB1[] __asm__("s_0953b8c0");
extern const char sRespB2[] __asm__("s_0953b910");
extern const char sAttrNotValid[] __asm__("s_0953b960");
extern const char sAttr0[] __asm__("s_0953b97c");
extern const char sAttr2[] __asm__("s_0953b994");

struct DDEvent {
    int m_0[6];
    int m_type;
    unsigned m_id;
};

class DDIntList1 {
public:
    DDIntList1(const DDIntList1 &other);
    ~DDIntList1();
    int count() const { return m_count; }
    int &operator[](int i) __asm__("FUN_084c4a3c");

private:
    int m_count;
    int m_4[3];
};

class DDIntList2 {
public:
    DDIntList2(const DDIntList2 &other);
    ~DDIntList2();
    int count() const { return m_count; }
    int &operator[](int i) __asm__("FUN_084c4a70");

private:
    int m_count;
    int m_4[3];
};

struct CSGDeviceDataProxy {
    const int &attr0() const { return m_attr0; }
    const int &attr2() const { return m_attr2; }
    int attr0State() const { return m_attr0State; }
    int attr2State() const { return m_attr2State; }
    int resp3State() const { return m_resp3State; }
    int respBState() const { return m_respBState; }
    int respCState() const { return m_respCState; }
    const int &service() const { return m_service; }
    const DDIntList1 &list1() const { return m_list1; }
    const DDIntList2 &list2() const { return m_list2; }
    const int &userId() const { return m_userId; }
    const int &result() const { return m_result; }

    char m_0[100];
    int m_attr0;
    int m_attr2;
    int m_108;
    int m_attr0State;
    int m_116;
    int m_attr2State;
    char m_124[40];
    int m_resp3State;
    int m_168;
    int m_respBState;
    int m_respCState;
    int m_service;
    char m_184[32];
    DDIntList1 m_list1;
    DDIntList2 m_list2;
    char m_248[76];
    int m_userId;
    int m_result;
};

extern CSGDeviceDataProxy *deviceDataProxy __asm__("d_09a3794c");

class DDNotificationConsumer {
public:
    void processEvent(const DDEvent *event) __asm__("FUN_084c4aa4");
};

static inline void checkState(int state)
{
    if (state)
        return;
}

void DDNotificationConsumer::processEvent(const DDEvent *event)
{
    CHBTrace trace(&deviceDataTrace);
    switch (event->m_type) {
    case 0x200:
        int state;
        switch (event->m_id) {
        case 0x80000003: {
            int service = deviceDataProxy->service();
            DDIntList1 list1 = deviceDataProxy->list1();
            int state = deviceDataProxy->resp3State();
            DDIntList2 list2 = deviceDataProxy->list2();
            if (state != 2)
                trace.info(sRespNotValid);
            trace.info(sRespService, service);
            for (int i = 0; i < list1.count(); i++)
                trace.info(sRespList1, i, list1[i]);
            for (int i = 0; i < list2.count(); i++)
                trace.info(sRespList2, i, list2[i]);
        }
        case 0x8000000c: {
            checkState(deviceDataProxy->resp3State());
            int userId = deviceDataProxy->userId();
            int result = deviceDataProxy->result();
            state = deviceDataProxy->respCState();
            if (state != 2)
                trace.info(sRespNotValid);
            trace.info(sRespC1, userId);
            trace.info(sRespC2, result);
            break;
        }
        case 0x8000000b: {
            const char *proxy = (const char *)deviceDataProxy;
            register const char *states __asm__("r2") = proxy + 124;
            int service = deviceDataProxy->service();
            state = *(const int *)(states + 48);
            int userId = deviceDataProxy->userId();
            if (state != 2)
                trace.info(sRespNotValid);
            trace.info(sRespB1, userId);
            trace.info(sRespB2, service);
            break;
        }
        }
        break;
    case 0x202:
        switch (event->m_id) {
        case 0xc0000000: {
            int state = deviceDataProxy->attr0State();
            int value = deviceDataProxy->attr0();
            if (state != 2)
                trace.info(sAttrNotValid);
            trace.info(sAttr0, value);
            break;
        }
        case 0xc0000002: {
            int state = deviceDataProxy->attr2State();
            int value = deviceDataProxy->attr2();
            if (state != 2)
                trace.info(sAttrNotValid);
            trace.info(sAttr2, value);
            break;
        }
        }
        break;
    }
}
