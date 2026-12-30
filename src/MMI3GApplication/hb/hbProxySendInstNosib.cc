/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

struct CHBProxy {
    char m_0[16];
    int m_16;
};

void proxySend(CHBProxy *self, char *msg) __asm__("FUN_08093164");

static inline void putB(char *p, const char &v) { *p = v; }
static inline void putW(char *p, const short &v) { *(short *)p = v; }

char *newMsg0913e220(CHBProxy *self, int kind) __asm__("FUN_0913e000");
void send0913e220(CHBProxy *self, const int * p1, int p2) __asm__("FUN_0913e220");

void send0913e220(CHBProxy *self, const int * p1, int p2)
{
    char *msg = newMsg0913e220(self, 7);
    char *body0 = msg + 56;
    *(int *)(body0 + 12) = *p1;
    *(int *)(body0 + 8) = p2;
    proxySend(self, msg);
}
