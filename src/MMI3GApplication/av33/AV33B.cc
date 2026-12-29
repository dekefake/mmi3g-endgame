/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class L089b9834 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void v2();
    virtual void v3(signed char *p, short *q, char *r);
    virtual void vf4();
    virtual void v5();
    virtual void vf6();
    virtual void v7();
};

int cmp089b9834(char *k, signed char *p, short *q) __asm__("FUN_0836a740");
int cp089b9834(char *r, char *k) __asm__("FUN_089b97e8");
void mk089b9834(char *tmp, char *self) __asm__("FUN_089b95b4");
char *as089b9834(char *k, char *tmp) __asm__("FUN_089b9804");
void ds089b9834(char *tmp) __asm__("FUN_089b9614");

struct C089b9834 {
    void f(signed char *p, short *q, char *r) __asm__("FUN_089b9834");
    char m_pad[24];
    L089b9834 *m_24;
};

void C089b9834::f(signed char * const p, short * const q, char * const r)
{
    char *self = (char *)this;
    char *sub = self + 28;
    char tmp[28];
    if ((unsigned char)*p == *(unsigned short *)(self + 44)) {
        if (cmp089b9834(sub, p, q)) {
            cp089b9834(r, sub);
            if (m_24)
                m_24->v2();
        } else if (q[0] == 0 && q[1] == 0 && *(int *)(r + 16) == 0) {
            mk089b9834(tmp, self);
            as089b9834(sub, tmp);
            ds089b9834(tmp);
            if (m_24)
                m_24->v2();
        }
    }
    if (*p == 0 && q[0] == 0 && q[1] == 0) {
        if (m_24)
            m_24->v5();
    }
    if (m_24)
        m_24->v3(p, q, r);
    if (*p == -1 && q[0] == 0 && q[1] == 0) {
        if (m_24)
            m_24->v7();
    }
}
