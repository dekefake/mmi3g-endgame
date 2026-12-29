/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBDateTimeC1Ev=0x08c7c4a8 _ZN11CHBDateTimeD1Ev=0x08c7c572 _ZN7SItem28C1Ev=0x08837b9c _ZN7SItem28D1Ev=0x08839334 _ZN8CHBDateXC1Ethh=0x08c7c680 _ZN8CHBTimeXC1Ehhhj=0x08c7c69a _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _Znaj=0x0807e760 _ZdaPv=0x0807e79c __udivdi3_i4=0x0804c428 _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBTrace.h"
#include "CHBString.h"
#include "CBthsHmiCtrlClass.h"

extern const CHBTraceInfo tr_09cfd598 __asm__("d_09cfd598");
extern const CHBTraceInfo tr_09cfd5a4 __asm__("d_09cfd5a4");
extern const CHBTraceInfo tr_09cfd5b0 __asm__("d_09cfd5b0");
extern const CHBTraceInfo tr_09cfd5bc __asm__("d_09cfd5bc");
extern const CHBTraceInfo tr_09cfd5c8 __asm__("d_09cfd5c8");
extern const CHBTraceInfo tr_09cfd5d4 __asm__("d_09cfd5d4");

extern const char str_0966413c[] __asm__("s_0966413c");
extern const char str_0966415c[] __asm__("s_0966415c");
extern const char str_09664160[] __asm__("s_09664160");
extern const char str_09664194[] __asm__("s_09664194");
extern const char str_096641b4[] __asm__("s_096641b4");
extern const char str_096641d4[] __asm__("s_096641d4");
extern const char str_096641f4[] __asm__("s_096641f4");
extern const char str_09664214[] __asm__("s_09664214");
extern const char str_09664234[] __asm__("s_09664234");
extern const CHBString g_empty_09a6b4c0 __asm__("d_09a6b4c0");

struct CHBDateTime {
    unsigned long long m_us;
    CHBDateTime() __asm__("FUN_08c7c4a8");
    ~CHBDateTime() __asm__("FUN_08c7c572");
    void setDateTime(unsigned short, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned int) __asm__("FUN_08c7c9d8");
    unsigned long long getMicroseconds() const __asm__("FUN_08c7c634");
};

struct CHBDateX {
    int m_d;
    CHBDateX(unsigned short, unsigned char, unsigned char);
    ~CHBDateX() {}
    bool isValid() const __asm__("FUN_08c7cc54");
};

struct CHBTimeX {
    int m_t[2];
    CHBTimeX(unsigned char, unsigned char, unsigned char, unsigned int);
    ~CHBTimeX() {}
    bool isValid() const __asm__("FUN_08c7cc68");
};

struct SItem28 {
    int m_0;
    CHBString m_4;
    int m_8;
    int m_c;
    CHBString m_10;
    int m_14;
    CHBString m_18;
    SItem28() __asm__("FUN_08837b9c");
    ~SItem28() __asm__("FUN_08839334");
};

struct SEnt24 {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_c;
    short m_10;
    unsigned char m_12;
    unsigned char m_13;
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;
};

struct SList24 {
    int count;
    SEnt24 *at(int) __asm__("FUN_0883a074");
};

struct SM20 {
    char pad0[0x68];
    SList24 m_68;
    char pad1[0x8c - 0x6c];
    SList24 m_8c;
    char pad2[0xb0 - 0x90];
    SList24 m_b0;
    char pad3[0xd4 - 0xb4];
    SList24 m_d4;
    char pad4[0xf8 - 0xd8];
    SList24 m_f8;
    char pad5[0x11c - 0xfc];
    SList24 m_11c;
    char pad6[0x14c - 0x120];
    int m_14c;
    int m_150;
    int m_154;
    int m_158;
    int m_15c;
    int m_160;
};

struct CBthsPB {
    char pad0[0x14];
    SM20 *m_14;
    char pad1[0xc8 - 0x18];
    int m_c8;
    char pad2[0xd4 - 0xcc];
    int m_d4;
    char pad3[0xe0 - 0xd8];
    int m_e0;
    char pad4[0xec - 0xe4];
    int m_ec;
    char pad5[0xf8 - 0xf0];
    int m_f8;
    char pad6[0x104 - 0xfc];
    int m_104;
    char pad7[0x300 - 0x108];
    CBthsHmiCtrl *m_300;
};

static inline int bothPos(int a, int b) { return a > 0 && b > 0; }

extern "C" int FUN_0883a44c(CBthsPB *self, int start, int end) {
    CHBTrace trace(&tr_09cfd5a4);
    if (trace.isEnabled(64))
        trace.debug(str_09664194, self->m_300->bthsId());
    int ret = 1;
    CHBDateTime dt;
    int count;
    SItem28 *arr;
    SM20 *m20 = self->m_14;
    int st = m20->m_160;
    SList24 *list = &m20->m_f8;
    if (st == 2) {
        int cnt = list->count;
        if (cnt > 20)
            cnt = 20;
        if (bothPos(cnt, start) && end <= cnt) {
            count = end - start + 1;
            int n = count;
            arr = new SItem28[n];
            int idx = 0;
            for (int i = start - 1; i < end; ++i) {
                arr[idx].m_0 = i + 1;
                const CHBString &s1 = list->at(i)->m_4;
                arr[idx].m_4 = s1;
                arr[idx].m_8 = 0x81;
                arr[idx].m_c = 7;
                const CHBString &s2 = list->at(i)->m_8;
                arr[idx].m_10 = s2;
                arr[idx].m_14 = list->at(i)->m_0;
                unsigned short y = list->at(i)->m_10;
                unsigned char mo = list->at(i)->m_12;
                unsigned char d = list->at(i)->m_13;
                unsigned char h = list->at(i)->m_14;
                unsigned char mi = list->at(i)->m_15;
                unsigned char s = list->at(i)->m_16;
                dt.setDateTime(y, mo, d, h, mi, s, 0);
                arr[idx].m_18.format(str_0966415c, (int)(dt.getMicroseconds() / 1000000ULL));
                ++idx;
            }
            if (self->m_300->m_access.api())
                self->m_300->m_access.api()->respPbkReadEntry(2, self->m_e0, arr, count, 1, 0);
            delete[] arr;
        } else {
            ret = 0;
        }
    }
    return ret;
}

extern "C" int FUN_0883aa98(CBthsPB *self, int start, int end) {
    CHBTrace trace(&tr_09cfd5bc);
    if (trace.isEnabled(64))
        trace.debug(str_096641d4, self->m_300->bthsId());
    int ret = 1;
    CHBDateTime dt;
    int count;
    SItem28 *arr;
    SM20 *m20 = self->m_14;
    int st = m20->m_154;
    SList24 *list = &m20->m_b0;
    if (st == 2) {
        int cnt = list->count;
        if (cnt > 20)
            cnt = 20;
        if (bothPos(cnt, start) && end <= cnt) {
            count = end - start + 1;
            int n = count;
            arr = new SItem28[n];
            int idx = 0;
            for (int i = start - 1; i < end; ++i) {
                arr[idx].m_0 = i + 1;
                const CHBString &s1 = list->at(i)->m_4;
                arr[idx].m_4 = s1;
                arr[idx].m_8 = 0x81;
                arr[idx].m_c = 7;
                const CHBString &s2 = list->at(i)->m_8;
                arr[idx].m_10 = s2;
                arr[idx].m_14 = list->at(i)->m_0;
                unsigned short y = list->at(i)->m_10;
                unsigned char mo = list->at(i)->m_12;
                unsigned char d = list->at(i)->m_13;
                unsigned char h = list->at(i)->m_14;
                unsigned char mi = list->at(i)->m_15;
                unsigned char s = list->at(i)->m_16;
                dt.setDateTime(y, mo, d, h, mi, s, 0);
                arr[idx].m_18.format(str_0966415c, (int)(dt.getMicroseconds() / 1000000ULL));
                ++idx;
            }
            if (self->m_300->m_access.api())
                self->m_300->m_access.api()->respPbkReadEntry(1, self->m_f8, arr, count, 1, 0);
            delete[] arr;
        } else {
            ret = 0;
        }
    }
    return ret;
}

extern "C" int FUN_0883a0ac(CBthsPB *self, int start, int end) {
    CHBTrace trace(&tr_09cfd598);
    if (trace.isEnabled(64))
        trace.debug(str_0966413c, self->m_300->bthsId());
    int ret = 1;
    CHBDateTime dt;
    int count;
    SItem28 *arr;
    SM20 *m20 = self->m_14;
    int st = m20->m_15c;
    SList24 *list = &m20->m_11c;
    if (st == 2) {
        int cnt = list->count;
        if (cnt > 20)
            cnt = 20;
        if (bothPos(cnt, start) && end <= cnt) {
            count = end - start + 1;
            int n = count;
            arr = new SItem28[n];
            int idx = 0;
            for (int i = start - 1; i < end; ++i) {
                arr[idx].m_0 = i + 1;
                const CHBString &s1 = list->at(i)->m_4;
                arr[idx].m_4 = s1;
                arr[idx].m_8 = 0x81;
                arr[idx].m_c = 7;
                const CHBString &s2 = list->at(i)->m_8;
                arr[idx].m_10 = s2;
                arr[idx].m_14 = list->at(i)->m_0;
                unsigned short y0 = list->at(i)->m_10;
                unsigned char mo0 = list->at(i)->m_12;
                unsigned char d0 = list->at(i)->m_13;
                CHBDateX date(y0, mo0, d0);
                unsigned char h0 = list->at(i)->m_14;
                unsigned char mi0 = list->at(i)->m_15;
                unsigned char s0 = list->at(i)->m_16;
                CHBTimeX time(h0, mi0, s0, 0);
                if (date.isValid() && time.isValid()) {
                    unsigned short y = list->at(i)->m_10;
                    unsigned char mo = list->at(i)->m_12;
                    unsigned char d = list->at(i)->m_13;
                    unsigned char h = list->at(i)->m_14;
                    unsigned char mi = list->at(i)->m_15;
                    unsigned char s = list->at(i)->m_16;
                    dt.setDateTime(y, mo, d, h, mi, s, 0);
                    arr[idx].m_18.format(str_0966415c, (int)(dt.getMicroseconds() / 1000000ULL));
                } else {
                    if (trace.isEnabled(64))
                        trace.debug(str_09664160, self->m_300->bthsId());
                    arr[idx].m_18 = g_empty_09a6b4c0;
                }
                ++idx;
            }
            if (self->m_300->m_access.api())
                self->m_300->m_access.api()->respPbkReadEntry(9, self->m_ec, arr, count, 1, 0);
            delete[] arr;
        } else {
            ret = 0;
        }
    }
    return ret;
}

extern "C" int FUN_0883a6f8(CBthsPB *self, int start, int end) {
    CHBTrace trace(&tr_09cfd5b0);
    if (trace.isEnabled(64))
        trace.debug(str_096641b4, self->m_300->bthsId());
    int ret = 1;
    CHBDateTime dt;
    int count;
    SItem28 *arr;
    SM20 *m20 = self->m_14;
    int st = m20->m_158;
    SList24 *list = &m20->m_d4;
    if (st == 2) {
        int cnt = list->count;
        if (cnt > 20)
            cnt = 20;
        if (bothPos(cnt, start) && end <= cnt) {
            count = end - start + 1;
            int n = count;
            arr = new SItem28[n];
            int idx = 0;
            for (int i = start - 1; i < end; ++i) {
                arr[idx].m_0 = i + 1;
                const CHBString &s1 = list->at(i)->m_4;
                arr[idx].m_4 = s1;
                arr[idx].m_8 = 0x81;
                arr[idx].m_c = 7;
                const CHBString &s2 = list->at(i)->m_8;
                arr[idx].m_10 = s2;
                arr[idx].m_14 = list->at(i)->m_0;
                unsigned short y0 = list->at(i)->m_10;
                unsigned char mo0 = list->at(i)->m_12;
                unsigned char d0 = list->at(i)->m_13;
                CHBDateX date(y0, mo0, d0);
                unsigned char h0 = list->at(i)->m_14;
                unsigned char mi0 = list->at(i)->m_15;
                unsigned char s0 = list->at(i)->m_16;
                CHBTimeX time(h0, mi0, s0, 0);
                if (date.isValid() && time.isValid()) {
                    unsigned short y = list->at(i)->m_10;
                    unsigned char mo = list->at(i)->m_12;
                    unsigned char d = list->at(i)->m_13;
                    unsigned char h = list->at(i)->m_14;
                    unsigned char mi = list->at(i)->m_15;
                    unsigned char s = list->at(i)->m_16;
                    dt.setDateTime(y, mo, d, h, mi, s, 0);
                    arr[idx].m_18.format(str_0966415c, (int)(dt.getMicroseconds() / 1000000ULL));
                } else {
                    if (trace.isEnabled(64))
                        trace.debug(str_09664160, self->m_300->bthsId());
                    arr[idx].m_18 = g_empty_09a6b4c0;
                }
                ++idx;
            }
            if (self->m_300->m_access.api())
                self->m_300->m_access.api()->respPbkReadEntry(10, self->m_104, arr, count, 1, 0);
            delete[] arr;
        } else {
            ret = 0;
        }
    }
    return ret;
}

extern "C" int FUN_0883ad44(CBthsPB *self, int start, int end) {
    CHBTrace trace(&tr_09cfd5c8);
    if (trace.isEnabled(64))
        trace.debug(str_096641f4, self->m_300->bthsId());
    int ret = 1;
    CHBDateTime dt;
    int count;
    SItem28 *arr;
    SM20 *m20 = self->m_14;
    int st = m20->m_150;
    SList24 *list = &m20->m_8c;
    if (st == 2) {
        int cnt = list->count;
        if (cnt > 20)
            cnt = 20;
        if (bothPos(cnt, start) && end <= cnt) {
            count = end - start + 1;
            int n = count;
            arr = new SItem28[n];
            int idx = 0;
            for (int i = start - 1; i < end; ++i) {
                arr[idx].m_0 = i + 1;
                const CHBString &s1 = list->at(i)->m_4;
                arr[idx].m_4 = s1;
                arr[idx].m_8 = 0x81;
                arr[idx].m_c = 7;
                const CHBString &s2 = list->at(i)->m_8;
                arr[idx].m_10 = s2;
                arr[idx].m_14 = list->at(i)->m_0;
                unsigned short y0 = list->at(i)->m_10;
                unsigned char mo0 = list->at(i)->m_12;
                unsigned char d0 = list->at(i)->m_13;
                CHBDateX date(y0, mo0, d0);
                unsigned char h0 = list->at(i)->m_14;
                unsigned char mi0 = list->at(i)->m_15;
                unsigned char s0 = list->at(i)->m_16;
                CHBTimeX time(h0, mi0, s0, 0);
                if (date.isValid() && time.isValid()) {
                    unsigned short y = list->at(i)->m_10;
                    unsigned char mo = list->at(i)->m_12;
                    unsigned char d = list->at(i)->m_13;
                    unsigned char h = list->at(i)->m_14;
                    unsigned char mi = list->at(i)->m_15;
                    unsigned char s = list->at(i)->m_16;
                    dt.setDateTime(y, mo, d, h, mi, s, 0);
                    arr[idx].m_18.format(str_0966415c, (int)(dt.getMicroseconds() / 1000000ULL));
                } else {
                    if (trace.isEnabled(64))
                        trace.debug(str_09664160, self->m_300->bthsId());
                    arr[idx].m_18 = g_empty_09a6b4c0;
                }
                ++idx;
            }
            if (self->m_300->m_access.api())
                self->m_300->m_access.api()->respPbkReadEntry(8, self->m_d4, arr, count, 1, 0);
            delete[] arr;
        } else {
            ret = 0;
        }
    }
    return ret;
}

extern "C" int FUN_0883b0e4(CBthsPB *self, int start, int end) {
    CHBTrace trace(&tr_09cfd5d4);
    if (trace.isEnabled(64))
        trace.debug(str_09664214, self->m_300->bthsId());
    int ret = 1;
    CHBDateTime dt;
    int count;
    SItem28 *arr;
    SM20 *m20 = self->m_14;
    int st = m20->m_14c;
    SList24 *list = &m20->m_68;
    if (st == 2) {
        int cnt = list->count;
        if (cnt > 20)
            cnt = 20;
        if (bothPos(cnt, start) && end <= cnt) {
            count = end - start + 1;
            int n = count;
            arr = new SItem28[n];
            int idx = 0;
            for (int i = start - 1; i < end; ++i) {
                arr[idx].m_0 = i + 1;
                const CHBString &s1 = list->at(i)->m_4;
                arr[idx].m_4 = s1;
                arr[idx].m_8 = 0x81;
                arr[idx].m_c = 7;
                const CHBString &s2 = list->at(i)->m_8;
                arr[idx].m_10 = s2;
                arr[idx].m_14 = list->at(i)->m_0;
                unsigned short y = list->at(i)->m_10;
                unsigned char mo = list->at(i)->m_12;
                unsigned char d = list->at(i)->m_13;
                unsigned char h = list->at(i)->m_14;
                unsigned char mi = list->at(i)->m_15;
                unsigned char s = list->at(i)->m_16;
                dt.setDateTime(y, mo, d, h, mi, s, 0);
                arr[idx].m_18.format(str_0966415c, (int)(dt.getMicroseconds() / 1000000ULL));
                ++idx;
                if (trace.isEnabled(64)) {
                    short y2 = list->at(i)->m_10;
                    unsigned char mo2 = list->at(i)->m_12;
                    unsigned char d2 = list->at(i)->m_13;
                    unsigned char h2 = list->at(i)->m_14;
                    unsigned char mi2 = list->at(i)->m_15;
                    trace.debug(str_09664234, self->m_300->bthsId(), y2, mo2, d2, h2, mi2);
                }
            }
            if (self->m_300->m_access.api())
                self->m_300->m_access.api()->respPbkReadEntry(0, self->m_c8, arr, count, 1, 0);
            delete[] arr;
        } else {
            ret = 0;
        }
    }
    return ret;
}
