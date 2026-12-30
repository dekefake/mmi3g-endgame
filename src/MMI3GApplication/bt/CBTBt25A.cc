/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CEnumName.h"
#include "CBthsHmiCtrlClass.h"

struct Count25A {
    int m_0[2];
    int count;
    unsigned limit;
    int flag;
};

template <int N> struct CountN25A {
    int m_0[N];
    int count;
    unsigned limit;
    int flag;
};

class CBthsPhonebook25A {
public:
    void f08833584() __asm__("FUN_08833584");
    void f088373a0(const unsigned *a) __asm__("FUN_088373a0");
    void f088393cc() __asm__("FUN_088393cc");
    void f0883846c() __asm__("FUN_0883846c");
    void f08832fac() __asm__("FUN_08832fac");
    void f088328c0(int a) __asm__("FUN_088328c0");
    void f0883296c(const int *a) __asm__("FUN_0883296c");
    void f08833848(int a) __asm__("FUN_08833848");
    void f08833988(int a) __asm__("FUN_08833988");
    void f08838214() __asm__("FUN_08838214");
    void f0883903c() __asm__("FUN_0883903c");
    void f0883813c(const int *a) __asm__("FUN_0883813c");
    void f088391d4(const int *a) __asm__("FUN_088391d4");
    void h08837e18() __asm__("FUN_08837e18");
    void f08837254(const unsigned *a) __asm__("FUN_08837254");
    void f088374e8(const unsigned *a) __asm__("FUN_088374e8");
    void f088372f8(const unsigned *a) __asm__("FUN_088372f8");
    void f08832f00(int a) __asm__("FUN_08832f00");
    void f08832604(int a) __asm__("FUN_08832604");
    void f088326f8(const int *a) __asm__("FUN_088326f8");
    void f08838694() __asm__("FUN_08838694");
    void f0883874c() __asm__("FUN_0883874c");
    void f08838804() __asm__("FUN_08838804");
    void f08839130() __asm__("FUN_08839130");
    void f0883929c() __asm__("FUN_0883929c");

private:
    char m_0[48];
    char *m_30;
    char m_34[64 - 52];
    char m_40[12];
    CBthsHmiCtrl *m_hmi40;
    char m_50[0xfc - 80];
    Count25A m_fc;
    char m_110[0x134 - 0x110];
    int m_134;
    char m_138[0x148 - 0x138];
    int m_148;
    char m_14c[0x164 - 0x14c];
    int m_164;
    char m_168[0x2d4 - 0x168];
    CBthsStringList m_2d4;
    char m_2e4[0x300 - 0x2e4];
    CBthsHmiCtrl *m_hmi;
};

extern const CHBTraceInfo trace088373a0 __asm__("d_09cfd610");
extern const char msg088373a0[] __asm__("s_0966349c");
extern const CHBTraceInfo trace0883846c __asm__("d_09cfd460");
extern const char msg0883846c[] __asm__("s_09663ab0");
extern const CHBTraceInfo trace088393cc __asm__("d_09cfd3b8");
extern const char msg088393cc[] __asm__("s_09664040");

void CBthsPhonebook25A::f08833584()
{
    if (m_hmi40->m_access.api())
        m_hmi40->m_access.api()->respSmsStatus(1, m_hmi40->m_request.m_userData);
    m_hmi40->endRequest();
}

void CBthsPhonebook25A::f088373a0(const unsigned *a)
{
    CHBTrace trace(&trace088373a0);
    if (trace.isEnabled(64))
        trace.debug(msg088373a0, m_hmi->bthsId());
    Count25A *c = (Count25A *)(0xfc + (int)this);
    c->count++;
    unsigned v = *a;
    c->limit = v;
    if (v > 20)
        c->limit = 20;
    c->flag = 1;
    if (m_hmi->m_access.api())
        m_hmi->m_access.api()->v108(10, c->count, 1);
}

void CBthsPhonebook25A::f088393cc()
{
    char *s = m_30;
    s += 112;
    int x = *(int *)s;
    CHBTrace trace(&trace088393cc);
    if (trace.isEnabled(64))
        trace.debug(msg088393cc, m_hmi->bthsId(), x);
    if (m_hmi->m_access.api())
        m_hmi->m_access.api()->v64(x);
}

void CBthsPhonebook25A::f0883846c()
{
    CHBTrace trace(&trace0883846c);
    if (trace.isEnabled(64))
        trace.debug(msg0883846c, m_hmi->bthsId());
    if (m_hmi->m_access.api()) {
        int userData = m_hmi->m_request.m_userData;
        m_hmi->m_access.api()->respAddressBookResolve(0, m_2d4, m_2d4, 4, userData);
    }
    m_164 = 0;
    m_hmi->endRequest();
}

extern const CHBTraceInfo trace08838694 __asm__("d_09cfd43c");
extern const char msg08838694[] __asm__("s_09663b48");
extern const CHBTraceInfo trace0883874c __asm__("d_09cfd430");
extern const char msg0883874c[] __asm__("s_09663b7c");
extern const CHBTraceInfo trace08838804 __asm__("d_09cfd424");
extern const char msg08838804[] __asm__("s_09663bb0");
extern const char empty25A[] __asm__("d_09663b78");

#define BODY25A(TR, MSG)                                                                                     \
    CHBTrace trace(&TR);                                                                                     \
    if (trace.isEnabled(64))                                                                                 \
        trace.debug(MSG, m_hmi->bthsId());                                                                   \
    if (m_hmi->m_access.api())                                                                               \
        m_hmi->m_access.api()->respAddressBookSpeller(empty25A, 14, m_hmi->m_request.m_userData);            \
    m_164 = 0;                                                                                               \
    m_hmi->endRequest();

void CBthsPhonebook25A::f08838694() { BODY25A(trace08838694, msg08838694) }
void CBthsPhonebook25A::f0883874c() { BODY25A(trace0883874c, msg0883874c) }
void CBthsPhonebook25A::f08838804() { BODY25A(trace08838804, msg08838804) }

extern const CHBTraceInfo trace08832fac __asm__("d_09cfd250");
extern const char msg08832fac[] __asm__("s_096614dc");
extern const CHBTraceInfo trace088328c0 __asm__("d_09cfd2b0");
extern const char msg088328c0[] __asm__("s_0966124c");
extern const CEnumName table088328c0[] __asm__("s_09662854");
const char *hmiValueName(const CEnumName *table, int value) __asm__("FUN_08825140");

void CBthsPhonebook25A::f08832fac()
{
    CHBTrace trace(&trace08832fac);
    if (trace.isEnabled(64))
        trace.debug(msg08832fac, m_hmi40->bthsId());
    if (m_hmi40->m_access.api())
        m_hmi40->m_access.api()->respSmsDelete(1, m_hmi40->m_request.m_userData);
    m_hmi40->endRequest();
}

void CBthsPhonebook25A::f088328c0(int a)
{
    CHBTrace trace(&trace088328c0);
    int id = m_hmi40->bthsId();
    trace.info(msg088328c0, id, hmiValueName(table088328c0, a));
    if (m_hmi40->m_access.api())
        m_hmi40->m_access.api()->respSmsFolder(5, m_hmi40->m_request.m_userData);
    m_hmi40->endRequest();
}

extern const CHBTraceInfo trace08833848 __asm__("d_09cfd184");
extern const char msg08833848[] __asm__("s_096617dc");
extern const CHBTraceInfo trace0883296c __asm__("d_09cfd2a4");
extern const char msg0883296ca[] __asm__("s_09661278");
extern const char msg0883296cb[] __asm__("s_0966129c");
extern const CHBTraceInfo trace08832604 __asm__("d_09cfd2c8");
extern const char msg08832604a[] __asm__("s_0966113c");
extern const char msg08832604b[] __asm__("s_09661168");
void hbSleep25A(int ms) __asm__("FUN_08080784");
int tail88321a8(char *o, int v) __asm__("FUN_088321a8");
extern const CHBTraceInfo trace088326f8 __asm__("d_09cfd2bc");
extern const char msg088326f8a[] __asm__("s_096611c0");
extern const char msg088326f8b[] __asm__("s_096611e4");
extern const CEnumName table088326f8[] __asm__("s_0966289c");
extern const CHBTraceInfo trace08832f00 __asm__("d_09cfd25c");
extern const char msg08832f00[] __asm__("s_096614ac");

void CBthsPhonebook25A::f08832f00(int a)
{
    CHBTrace trace(&trace08832f00);
    int id = m_hmi40->bthsId();
    trace.info(msg08832f00, id, hmiValueName(table088328c0, a));
    if (m_hmi40->m_access.api())
        m_hmi40->m_access.api()->respSmsDelete(5, m_hmi40->m_request.m_userData);
    m_hmi40->endRequest();
}

extern const CHBTraceInfo trace08833988 __asm__("d_09cfd220");
extern const char msg08833988[] __asm__("s_09661824");
extern const CHBTraceInfo trace08838214 __asm__("d_09cfd52c");
extern const char msg08838214[] __asm__("s_09663a20");
extern const CHBTraceInfo trace08837254 __asm__("d_09cfd628");
extern const char msg08837254[] __asm__("s_09663434");
extern const CHBTraceInfo trace088372f8 __asm__("d_09cfd61c");
extern const char msg088372f8[] __asm__("s_09663468");
extern const CHBTraceInfo trace088374e8 __asm__("d_09cfd5f8");
extern const char msg088374e8[] __asm__("s_09663500");

void CBthsPhonebook25A::f08833988(int a)
{
    CHBTrace trace(&trace08833988);
    int id = m_hmi40->bthsId();
    trace.info(msg08833988, id, hmiValueName(table088328c0, a));
    if (m_hmi40->m_access.api())
        m_hmi40->m_access.api()->respSmsSend(99, 5, m_hmi40->m_request.m_userData);
    m_hmi40->endRequest();
}

void CBthsPhonebook25A::f08838214()
{
    CHBTrace trace(&trace08838214);
    if (trace.isEnabled(64))
        trace.debug(msg08838214, m_hmi->bthsId());
    if (m_hmi->m_access.api())
        m_hmi->m_access.api()->respAddressBookUpdateEntry(4, m_hmi->m_request.m_userData);
    m_164 = 0;
    m_hmi->endRequest();
}

#define COUNT25A(TR, MSG, OFF, ID)                                                                           \
    CHBTrace trace(&TR);                                                                                     \
    if (trace.isEnabled(64))                                                                                 \
        trace.debug(MSG, m_hmi->bthsId());                                                                   \
    CountN25A<OFF> *c = (CountN25A<OFF> *)((char *)this + 0xbc);                                             \
    c->count++;                                                                                              \
    unsigned v = *a;                                                                                         \
    c->limit = v;                                                                                            \
    if (v > 20)                                                                                              \
        c->limit = 20;                                                                                       \
    c->flag = 1;                                                                                             \
    if (m_hmi->m_access.api())                                                                               \
        m_hmi->m_access.api()->v108(ID, c->count, 1);

void CBthsPhonebook25A::f08837254(const unsigned *a) { COUNT25A(trace08837254, msg08837254, 6, 8) }
void CBthsPhonebook25A::f088374e8(const unsigned *a) { COUNT25A(trace088374e8, msg088374e8, 12, 9) }

extern const CHBTraceInfo trace0883903c __asm__("d_09cfd3e8");
extern const char msg0883903c[] __asm__("s_09663f78");

void CBthsPhonebook25A::f0883903c()
{
    CHBTrace trace(&trace0883903c);
    trace.error(msg0883903c);
    if (m_hmi->m_access.api())
        m_hmi->m_access.api()->v154(14, m_hmi->m_request.m_userData);
    m_hmi->endRequest();
}

extern const CHBTraceInfo trace0883813c __asm__("d_09cfd538");
extern const char msg0883813ca[] __asm__("s_096639b0");
extern const char msg0883813cb[] __asm__("s_096639e0");

void CBthsPhonebook25A::f0883813c(const int *a)
{
    CHBTrace trace(&trace0883813c);
    if (trace.isEnabled(64))
        trace.debug(msg0883813ca, m_hmi->bthsId());
    if (*a)
        trace.error(msg0883813cb, m_hmi->bthsId(), *a);
    if (m_hmi->m_access.api())
        m_hmi->m_access.api()->respAddressBookUpdateEntry(1, m_hmi->m_request.m_userData);
    m_164 = 0;
    m_hmi->endRequest();
}

extern const CHBTraceInfo trace088391d4 __asm__("d_09cfd3dc");
extern const char msg088391d4[] __asm__("s_09663fe8");

void CBthsPhonebook25A::f088391d4(const int *a)
{
    CHBTrace trace(&trace088391d4);
    if (trace.isEnabled(64))
        trace.debug(msg088391d4, m_hmi->bthsId());
    h08837e18();
    if (*a == 1) {
        if (m_hmi->m_access.api())
            m_hmi->m_access.api()->v164(m_134, 1);
    } else {
        if (m_hmi->m_access.api())
            m_hmi->m_access.api()->v164(m_134, 0);
    }
}

void CBthsPhonebook25A::f088372f8(const unsigned *a)
{
    CHBTrace trace(&trace088372f8);
    if (trace.isEnabled(64))
        trace.debug(msg088372f8, m_hmi->bthsId());
    CountN25A<15> *c = (CountN25A<15> *)((char *)this + 0xbc);
    c->count++;
    unsigned v = *a;
    m_fc.m_0[0] = v;
    if (v > 20)
        m_fc.m_0[0] = 20;
    m_fc.m_0[1] = 1;
    if (m_hmi->m_access.api())
        m_hmi->m_access.api()->v108(1, c->count, 1);
}

void CBthsPhonebook25A::f08833848(int a)
{
    CHBTrace trace(&trace08833848);
    int id = m_hmi40->bthsId();
    trace.info(msg08833848, id, hmiValueName(table088328c0, a));
    if (m_hmi40->m_access.api())
        m_hmi40->m_access.api()->v81(*(int *)((char *)this + 136), 5, m_hmi40->m_request.m_userData);
    m_hmi40->endRequest();
}

void CBthsPhonebook25A::f0883296c(const int *a)
{
    CHBTrace trace(&trace0883296c);
    if (trace.isEnabled(64))
        trace.debug(msg0883296ca, m_hmi40->bthsId());
    int v = *a;
    if (v) {
        if (trace.isEnabled(64))
            trace.debug(msg0883296cb, m_hmi40->bthsId());
    } else {
        if (m_hmi40->m_access.api())
            m_hmi40->m_access.api()->respSmsFolder(1, m_hmi40->m_request.m_userData);
        m_hmi40->endRequest();
    }
}

void CBthsPhonebook25A::f08832604(int a)
{
    CHBTrace trace(&trace08832604);
    int id = m_hmi40->bthsId();
    trace.info(msg08832604a, id, hmiValueName(table088328c0, a));
    if (a != 0x205) {
        if (m_hmi40->m_access.api())
            m_hmi40->m_access.api()->respSmsFolder(5, m_hmi40->m_request.m_userData);
        m_hmi40->endRequest();
    } else {
        hbSleep25A(1000);
        trace.info(msg08832604b, m_hmi40->bthsId(), *(int *)((char *)this + 140));
        tail88321a8((char *)this + 20, *(int *)((char *)this + 140));
    }
}

void CBthsPhonebook25A::f088326f8(const int *a)
{
    CHBTrace trace(&trace088326f8);
    int id = m_hmi40->bthsId();
    trace.info(msg088326f8a, id, hmiValueName(table088326f8, *a));
    int v = *a;
    if (v) {
        trace.error(msg088326f8b);
        if (m_hmi40->m_access.api())
            m_hmi40->m_access.api()->respSmsFolder(4, m_hmi40->m_request.m_userData);
        m_hmi40->endRequest();
    } else {
        if (m_hmi40->m_access.api())
            m_hmi40->m_access.api()->respSmsFolder(1, m_hmi40->m_request.m_userData);
        m_hmi40->endRequest();
    }
}

extern const CHBTraceInfo trace08839130 __asm__("d_09cfd400");
extern const char msg08839130[] __asm__("s_09663fc0");
extern const CHBTraceInfo trace0883929c __asm__("d_09cfd3c4");
extern const char msg0883929c[] __asm__("s_09664014");

#define CANCEL25A(TRACE, LOG, MSG) \
    CHBTrace trace(&TRACE); \
    trace.LOG(MSG); \
    if (m_164 == 7) { \
        if (m_hmi->m_access.api()) \
            m_hmi->m_access.api()->respAddressBookGetProfiles(14, m_hmi->m_request.m_userData); \
        m_hmi->endRequest(); \
        m_164 = 0; \
    } \
    m_148 = 0;

void CBthsPhonebook25A::f08839130() { CANCEL25A(trace08839130, error, msg08839130) }
void CBthsPhonebook25A::f0883929c() { CANCEL25A(trace0883929c, warning, msg0883929c) }
