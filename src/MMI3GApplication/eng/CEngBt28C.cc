/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN7CHBListIcEC1Ev=0x0835cd10 _ZN7CHBListIcED1Ev=0x0835cd58 _ZN7CHBListIiEC1Ev=0x08099b5c _ZN7CHBListIiED1Ev=0x080728e0 */
#include "CEngineeringAccessPresCtrl.h"

template <> CHBList<int>::CHBList();
template <> CHBList<int>::~CHBList();

int cmp28S(int, int) __asm__("FUN_080949b0");

extern const CHBTraceInfo i089076dc __asm__("d_09d036b8");
extern const char m1089076dc[] __asm__("s_096bf8a8");
extern const char m2089076dc[] __asm__("s_096bf8e0");
extern const char m3089076dc[] __asm__("s_096bf8ec");

class CEngDownload089076dc {
public:
    void f089076dc(char *a) __asm__("FUN_089076dc");

private:
    void p089076dc() __asm__("FUN_08905b9c");
    void q089076dc() __asm__("FUN_08905970");
    void r089076dc() __asm__("FUN_08907260");

    char m_0[52];
    CEngineeringAccessListener *m_listener;
    char m_56[4];
    EngKey m_key;
    int m_request;
    char m_72[60];
    int m_event;
};

void CEngDownload089076dc::f089076dc(char *a)
{
    CHBTrace t(&i089076dc);
    if (cmp28S(*(int *)(a + 20), m_event)) {
        t.info(m1089076dc);
        p089076dc();
        switch (m_request) {
        case 1:
            m_listener->responseReadInt(3, m_key, 0x7fffffff, 8);
            break;
        case 2:
            m_listener->responseWriteInt(3, m_key, 8);
            break;
        case 3:
            m_listener->responseReadString(3, m_key, CHBString(m2089076dc), 8);
            break;
        case 4:
            m_listener->responseWriteString(3, m_key, 8);
            break;
        case 5: {
            CHBList<char> buffer;
            m_listener->responseReadBuffer(3, m_key, buffer, 8);
            break;
        }
        case 6:
            m_listener->responseWriteBuffer(3, m_key, 8);
            break;
        case 7: {
            CHBList<int> values;
            m_listener->l29(3, m_key, values, 8);
            break;
        }
        case 8:
            m_listener->responseAddNotification(3, m_key, 8);
            break;
        default:
            t.error(m3089076dc);
        }
        q089076dc();
        r089076dc();
    }
}

extern const CHBTraceInfo i08909454 __asm__("d_09d037cc");
extern const char m108909454[] __asm__("s_096c0914");
extern const char m208909454[] __asm__("s_096c094c");
extern const char m308909454[] __asm__("s_096c0958");

class CEngDownload08909454 {
public:
    void f08909454(char *a) __asm__("FUN_08909454");

private:
    void p08909454() __asm__("FUN_089080fc");
    void q08909454() __asm__("FUN_08907e54");
    void r08909454() __asm__("FUN_08908fe0");

    char m_0[52];
    CEngineeringAccessListener *m_listener;
    char m_56[4];
    EngKey m_key;
    int m_request;
    char m_72[60];
    int m_event;
};

void CEngDownload08909454::f08909454(char *a)
{
    CHBTrace t(&i08909454);
    if (cmp28S(*(int *)(a + 20), m_event)) {
        t.info(m108909454);
        p08909454();
        switch (m_request) {
        case 1:
            m_listener->responseReadInt(3, m_key, 0x7fffffff, 8);
            break;
        case 2:
            m_listener->responseWriteInt(3, m_key, 8);
            break;
        case 3:
            m_listener->responseReadString(3, m_key, CHBString(m208909454), 8);
            break;
        case 4:
            m_listener->responseWriteString(3, m_key, 8);
            break;
        case 5: {
            CHBList<char> buffer;
            m_listener->responseReadBuffer(3, m_key, buffer, 8);
            break;
        }
        case 6:
            m_listener->responseWriteBuffer(3, m_key, 8);
            break;
        case 7: {
            CHBList<int> values;
            m_listener->l29(3, m_key, values, 8);
            break;
        }
        case 8:
            m_listener->responseAddNotification(3, m_key, 8);
            break;
        default:
            t.error(m308909454);
        }
        q08909454();
        r08909454();
    }
}

extern const CHBTraceInfo i0890bae4 __asm__("d_09d038d4");
extern const char m10890bae4[] __asm__("s_096c287c");
extern const char m20890bae4[] __asm__("s_096c28cc");
extern const char m30890bae4[] __asm__("s_096c28d8");

class CEngDownload0890bae4 {
public:
    void f0890bae4(char *a) __asm__("FUN_0890bae4");

private:
    void p0890bae4() __asm__("FUN_08909d88");
    void q0890bae4() __asm__("FUN_08909b60");
    void r0890bae4() __asm__("FUN_0890b37c");

    char m_0[52];
    CEngineeringAccessListener *m_listener;
    char m_56[4];
    EngKey m_key;
    int m_request;
    char m_72[60];
    int m_event;
};

void CEngDownload0890bae4::f0890bae4(char *a)
{
    CHBTrace t(&i0890bae4);
    if (cmp28S(*(int *)(a + 20), m_event)) {
        t.warning(m10890bae4);
        p0890bae4();
        switch (m_request) {
        case 1:
            m_listener->responseReadInt(3, m_key, 0x7fffffff, 8);
            break;
        case 2:
            m_listener->responseWriteInt(3, m_key, 8);
            break;
        case 3:
            m_listener->responseReadString(3, m_key, CHBString(m20890bae4), 8);
            break;
        case 4:
            m_listener->responseWriteString(3, m_key, 8);
            break;
        case 5: {
            CHBList<char> buffer;
            m_listener->responseReadBuffer(3, m_key, buffer, 8);
            break;
        }
        case 6:
            m_listener->responseWriteBuffer(3, m_key, 8);
            break;
        case 7: {
            CHBList<int> values;
            m_listener->l29(3, m_key, values, 8);
            break;
        }
        case 8:
            m_listener->responseAddNotification(3, m_key, 8);
            break;
        default:
            t.error(m30890bae4);
        }
        q0890bae4();
        r0890bae4();
    }
}

