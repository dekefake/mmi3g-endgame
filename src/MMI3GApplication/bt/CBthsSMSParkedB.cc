/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN9S3040DataC1EPv=0x091a5ec8 _ZN9S3040DataD1Ev=0x091a5edc _ZN14FolderList4764C1EPv=0x088343e4 _ZN14FolderList4764D1Ev=0x08834018 memset=0x0804b7cc */
#include "CHBTrace.h"
#include "CHBString.h"
#include "CBthsHmiCtrlClass.h"

extern "C" void *memset(void *, int, unsigned int);

struct WrapSmsB {
    int m_0[3];
    CBthsHmiCtrl *m_hmi;
};

struct State2c98 {
    char m_0[0x68];
    int m_68;
    char m_6c[0x74 - 0x6c];
    int m_74;
    char m_78[0xb8 - 0x78];
    int m_b8;
    CHBString m_bc;
    char m_c0[0xc8 - 0xc0];
    int m_c8;
    int m_cc;
    int m_d0;
    int m_d4;
    int m_d8;
};

struct Sub20_4764 {
    char m_0[20];
    State2c98 *m_14;
};

struct S3040Data {
    unsigned char m_0;
    char m_pad[3];
    int m_4;
    int m_8;
    S3040Data(void *p);
    ~S3040Data();
};

struct StorageEntry45d4 {
    int m_type;
    unsigned short m_4;
    unsigned short m_6;
};

struct StorageList45d4 {
    int m_count;
    StorageEntry45d4 *at(int i) const __asm__("FUN_0883446c");
};

struct StorageOut45d4 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

struct FolderList4764 {
    int m_count;
    int m_pad[4];
    FolderList4764(void *src);
    ~FolderList4764();
    StorageEntry45d4 *at(int i) __asm__("FUN_0883446c");
};

extern const CHBTraceInfo trace_2c98 __asm__("d_09cfd298");
extern const char msg_2c98a[] __asm__("s_0966140c");
extern const char msg_2c98b[] __asm__("s_09661428");
extern const char msg_2c98c[] __asm__("s_09661458");
extern const char msg_2c98d[] __asm__("s_0966145c");

extern const CHBTraceInfo trace_3040 __asm__("d_09cfd268");
extern const char msg_3040a[] __asm__("s_09661504");
extern const char msg_3040c[] __asm__("s_09661528");

extern const CHBTraceInfo trace_45d4 __asm__("d_09cfd1e4");
extern const char msg_45d4a[] __asm__("s_09661ae4");
extern const char msg_45d4b[] __asm__("s_09661b08");
extern const char msg_45d4c[] __asm__("s_09661b44");

extern const CHBTraceInfo trace_4764 __asm__("d_09cfd28c");
extern const char msg_4764a[] __asm__("s_09661b74");
extern const char msg_4764b[] __asm__("s_09661b98");
extern const char msg_4764c[] __asm__("s_09661bd0");
extern const char msg_4764d[] __asm__("s_09661c0c");

class CBthsSMSParkedB {
public:
    int onGetSmsc(int reqId) __asm__("FUN_08832c98");
    int onGetSmsSettings(int reqId) __asm__("FUN_08833040");
    void onSMStoragesUpdate(const StorageList45d4 *lst, const int *state) __asm__("FUN_088345d4");
    int onSMSBufferState() __asm__("FUN_08834764");

private:
    char m_0[20];
    Sub20_4764 m_14;
    char m_2c[0x40 - 0x2c];
    WrapSmsB m_40;
};

int CBthsSMSParkedB::onGetSmsc(int reqId)
{
    CHBTrace trace(&trace_2c98);
    if (trace.isEnabled(64))
        trace.debug(msg_2c98a, m_40.m_hmi->bthsId());
    int t0 = 145;
    int type = t0;
    int st = m_14.m_14->m_d8;
    if (st == 2) {
        CHBString num(m_14.m_14->m_bc);
        __asm__("" : "+r"(st) : "r"(this), "r"(this), "r"(this), "r"(this));
        const char *s = num.c_str();
        if (s == 0 || *s != '+')
            type = 129;
        if (st != 2) {
            if (trace.isEnabled(64))
                trace.debug(msg_2c98b, m_40.m_hmi->bthsId());
            if (m_40.m_hmi->m_access.api())
                m_40.m_hmi->m_access.api()->v86(CHBString(msg_2c98c), type, 1, reqId);
        } else {
            if (m_40.m_hmi->m_access.api())
                m_40.m_hmi->m_access.api()->v86(num, type, 1, reqId);
        }
    } else {
        if (trace.isEnabled(64))
            trace.debug(msg_2c98d, m_40.m_hmi->bthsId());
        if (m_40.m_hmi->m_access.api())
            m_40.m_hmi->m_access.api()->v86(CHBString(msg_2c98c), 145, 1, reqId);
    }
    return 1;
}

int CBthsSMSParkedB::onGetSmsSettings(int reqId)
{
    CHBTrace trace(&trace_3040);
    if (trace.isEnabled(64))
        trace.debug(msg_3040a, m_40.m_hmi->bthsId());
    int a = 0;
    int b = 0;
    int st = m_14.m_14->m_c8;
    if (st == 2) {
        S3040Data d(&m_14.m_14->m_68);
        if (d.m_4 == 1)
            a = 1;
        if (d.m_8 == 1)
            b = 1;
        unsigned char fl = d.m_0;
        __asm__("" : "+r"(st) : "r"(this), "r"(this), "r"(this), "r"(this));
        if (st != 2) {
            if (trace.isEnabled(64))
                trace.debug(msg_2c98b, m_40.m_hmi->bthsId());
            if (m_40.m_hmi->m_access.api())
                m_40.m_hmi->m_access.api()->v90(fl, a, b, 4, reqId);
        } else {
            if (m_40.m_hmi->m_access.api())
                m_40.m_hmi->m_access.api()->v90(fl, a, b, 1, reqId);
        }
    } else {
        if (trace.isEnabled(64))
            trace.debug(msg_3040c, m_40.m_hmi->bthsId());
        if (m_40.m_hmi->m_access.api())
            m_40.m_hmi->m_access.api()->v90(0, 0, 0, 4, reqId);
    }
    return 1;
}

void CBthsSMSParkedB::onSMStoragesUpdate(const StorageList45d4 *lst, const int *state)
{
    CHBTrace trace(&trace_45d4);
    if (trace.isEnabled(64))
        trace.debug(msg_45d4a, m_40.m_hmi->bthsId());
    StorageOut45d4 arr[3];
    memset(arr, 0, sizeof(arr));
    int i = 0;
    arr[1].m_4 = 1;
    arr[2].m_4 = 2;
    if (*state == 2) {
    loop:
        if (i < lst->m_count) {
            int t = lst->at(i)->m_type;
            __asm__("" : "+r"(i), "+r"(lst) : "r"(t));
            i++;
            if (t != 1) goto loop;
            i--;
            __asm__("" : : "r"(lst), "r"(lst) : "memory");
        }
        if (i < lst->m_count) {
            for (unsigned int j = 0; j < 3; j++) {
                arr[j].m_8 = lst->at(i)->m_4;
                arr[j].m_c = lst->at(i)->m_6;
                if (lst->at(i)->m_4 < lst->at(i)->m_6) {
                    if (m_40.m_hmi->m_access.api())
                        m_40.m_hmi->m_access.api()->v85(0);
                } else {
                    if (m_40.m_hmi->m_access.api())
                        m_40.m_hmi->m_access.api()->v85(1);
                }
            }
        } else {
            if (trace.isEnabled(64))
                trace.debug(msg_45d4b, m_40.m_hmi->bthsId());
        }
    } else {
        if (trace.isEnabled(64))
            trace.debug(msg_45d4c, m_40.m_hmi->bthsId());
    }
}

int CBthsSMSParkedB::onSMSBufferState()
{
    CHBTrace trace(&trace_4764);
    if (trace.isEnabled(64))
        trace.debug(msg_4764a, m_40.m_hmi->bthsId());
    register Sub20_4764 *sub __asm__("r13") = &m_14;
    __asm__("" : "+r"(sub));
    int status = 1;
    int state = 0;
    State2c98 *s = sub->m_14;
    int kcc = 0xcc;
    __asm__("" : "+r"(kcc) : "r"(s));
    if (*(int *)((char *)s + kcc) == 2) {
        FolderList4764 lst(&s->m_74);
        int i = 0;
        while (i < lst.m_count && lst.at(i)->m_type != 1)
            i++;
        if (i < lst.m_count) {
            if (lst.at(i)->m_4 < lst.at(i)->m_6) {
                state = 0;
            } else if (sub->m_14->m_d4 == 2) {
                int kb8 = 0xb8;
                state = (*(int *)((char *)sub->m_14 + kb8) != 0) ? 2 : 1;
            } else {
                status = 4;
                if (trace.isEnabled(64))
                    trace.debug(msg_4764b, m_40.m_hmi->bthsId());
            }
        } else {
            status = 4;
            if (trace.isEnabled(64))
                trace.debug(msg_4764c, m_40.m_hmi->bthsId());
        }
    } else {
        status = 4;
        if (trace.isEnabled(64))
            trace.debug(msg_4764d, m_40.m_hmi->bthsId());
    }
    if (m_40.m_hmi->m_access.api())
        m_40.m_hmi->m_access.api()->v84(state, status, m_40.m_hmi->m_request.m_userData);
    m_40.m_hmi->endRequest();
    __asm__("" : : "r"(sub));
    return 1;
}
