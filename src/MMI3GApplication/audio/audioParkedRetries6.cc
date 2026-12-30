/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN5Sdae0C1EPKc=0x08078040 _ZN5Sdae0D1Ev=0x08077774 d09a313a1=0x09a313a1 */
#pragma interface
#include "CHBTrace.h"

extern const char s0860dae0[] __asm__("s_095a5ee4");
extern char d09a313a1;

struct Sdae0 {
    char *p;
    Sdae0(const char *);
    ~Sdae0();
};
struct Itdae0 {
    char *p;
    ~Itdae0() { p = &d09a313a1; }
    int operator!=(const Itdae0 &o) const { return p != o.p; }
};
struct Listdae0 {
    int m_count;
    int m_pad[4];
    int count() const { return m_count; }
    Sdae0 *at(int i) const __asm__("FUN_0806c590");
};
struct C0860dae0 {
    char m_pad[0x610];
    Listdae0 m_list;
    int f() __asm__("FUN_0860dae0");
    int g() __asm__("FUN_0860dbf8");
};
extern int fn08077918(Sdae0 *, int) __asm__("FUN_08077918");
extern Itdae0 fn0806a134(Sdae0 *, const Sdae0 &) __asm__("FUN_0806a134");
extern Itdae0 fn0806a164(Sdae0 *) __asm__("FUN_0806a164");
extern Sdae0 fn080792ec(Sdae0 *, Itdae0 *) __asm__("FUN_080792ec");
extern Sdae0 fn0807923c(Sdae0 *, int) __asm__("FUN_0807923c");
extern bool fn0860d8b0(const Sdae0 &, void *) __asm__("FUN_0860d8b0");

static inline bool isFalse(bool v) { return !v; }
static inline bool notMatch(Sdae0 &sub, void *l) { return !fn0860d8b0(fn0807923c(&sub, *(int *)(sub.p + 12) - 1), l); }
int C0860dae0::f()
{
    for (unsigned short i = 0; i < m_list.count(); i++) {
        Sdae0 *s = m_list.at(i);
        if (fn08077918(s, 0) == '[') {
            Itdae0 it = fn0806a134(s, Sdae0(s0860dae0));
            if (it != fn0806a164(s)) {
                Sdae0 sub = fn080792ec(s, &it);
                if (fn0860d8b0(fn0807923c(&sub, *(int *)(sub.p + 12) - 1), &m_list))
                    return 1;
            }
        }
    }
    return 0;
}

int C0860dae0::g()
{
    for (unsigned short i = 0; i < m_list.count(); i++) {
        Sdae0 *s = m_list.at(i);
        if (fn08077918(s, 0) == '[') {
            Itdae0 it = fn0806a134(s, Sdae0(s0860dae0));
            if (it != fn0806a164(s)) {
                Sdae0 sub = fn080792ec(s, &it);
                int ok = fn0860d8b0(fn0807923c(&sub, *(int *)(sub.p + 12) - 1), &m_list) ^ 1;
                if (ok)
                    return 1;
            }
        }
    }
    return 0;
}

extern const CHBTraceInfo ti08439034 __asm__("d_09cdc23c");
extern const char s08439034[] __asm__("s_09518610");

struct E9034 {
    unsigned short a;
    unsigned short b;
    int *p;
};
struct F9034 {
    int pad;
    void *m_4;
};
struct List9034 {
    int m_count;
    int m_pad[4];
    int count() const { return m_count; }
    E9034 &at(int i) const __asm__("FUN_084381c0");
};
struct List8174 {
    int m_count;
    int m_pad[6];
    int find(const unsigned short &id) const __asm__("FUN_08438ff0");
    F9034 &at(int i) const __asm__("FUN_08438174");
};
struct C08439034 {
    char m_pad[0x16c];
    List8174 m_devs;
    List9034 m_list;
    int f(int arg) __asm__("FUN_08439034");
};
extern int fn0843d9de(void *) __asm__("FUN_0843d9de");

int C08439034::f(int arg)
{
    CHBTrace t(&ti08439034);
    bool found = false;
    for (int i = 0; i < m_list.count() && !found; i++) {
        const unsigned short &id1 = m_list.at(i).a;
        const List8174 &devs = m_devs;
        int idx1 = devs.find(id1);
        int idx2 = devs.find(m_list.at(i).b);
        int c2 = idx2 != -1;
        int c1 = idx1 != -1;
        if ((c2 & c1) != 0) {
            void *p2 = m_devs.at(idx2).m_4;
            void *p1 = m_devs.at(idx1).m_4;
            int q1 = p1 != 0;
            int q2 = p2 != 0;
            if ((q1 & q2) != 0) {
                if (arg == fn0843d9de(p1) || arg == fn0843d9de(p2)) {
                    if (!*m_list.at(i).p) {
                        unsigned short a = m_list.at(i).a;
                        unsigned short b = m_list.at(i).b;
                        int c = *m_list.at(i).p;
                        t.info(s08439034, a, b, c);
                        found = true;
                    }
                }
            }
        }
    }
    return found;
}
