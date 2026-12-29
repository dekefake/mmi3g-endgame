/* cflags: -Os -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-exceptions -fno-rtti -fno-builtin -fcheck-new -fno-optimize-sibling-calls */

struct CHBProxy {
    char m_0[16];
    int m_16;
};

void proxySend(CHBProxy *self, char *msg) __asm__("FUN_08071ca4");
char *newMsg(CHBProxy *self, int kind) __asm__("FUN_08073a50");

void send08073c1c(CHBProxy *self, int p1) __asm__("FUN_08073c1c");

void send08073c1c(CHBProxy *self, int p1)
{
    char *msg = newMsg(self, 8);
    char *body0 = msg + 56;
    *(int *)(body0 + 20) = p1;
    proxySend(self, msg);
}
