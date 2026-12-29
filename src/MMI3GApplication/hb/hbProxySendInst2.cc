/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing  -fno-rerun-cse-after-loop */

struct CHBProxy {
    char m_0[16];
    int m_16;
};

void proxySend(CHBProxy *self, char *msg) __asm__("FUN_08093164");

static inline void putB(char *p, const char &v) { *p = v; }
static inline void putW(char *p, const short &v) { *(short *)p = v; }

char *newMsg0838dd40(CHBProxy *self, int kind) __asm__("FUN_0838dc00");
void send0838dd40(CHBProxy *self, const int * p1, const int * p2, const int * p3) __asm__("FUN_0838dd40");

void send0838dd40(CHBProxy *self, const int * p1, const int * p2, const int * p3)
{
    char *msg = newMsg0838dd40(self, 4);
    *(int *)(msg + 56) = *p1;
    char *body0 = msg + 56;
    *(int *)(body0 + 4) = *p2;
    *(int *)(body0 + 8) = *p3;
    proxySend(self, msg);
}

char *newMsg08608af8(CHBProxy *self, int kind) __asm__("FUN_08608380");
int assign08608af8_80641d0(void *dst, const void *src) __asm__("FUN_080641d0");
int assign08608af8_80b1208(void *dst, const void *src) __asm__("FUN_080b1208");
int assign08608af8_8608ab8(void *dst, const void *src) __asm__("FUN_08608ab8");
void send08608af8(CHBProxy *self, const void * p1, const void * p2, const void * p3) __asm__("FUN_08608af8");

void send08608af8(CHBProxy *self, const void * p1, const void * p2, const void * p3)
{
    char *msg = newMsg08608af8(self, 1);
    assign08608af8_80641d0(msg + 56, p1);
    assign08608af8_80b1208(msg + 72, p2);
    assign08608af8_8608ab8(msg + 88, p3);
    proxySend(self, msg);
}

char *newMsg08726afc(CHBProxy *self, int kind) __asm__("FUN_08726a68");
int assign08726afc_80641d0(void *dst, const void *src) __asm__("FUN_080641d0");
void send08726afc(CHBProxy *self, const int * p1, const void * p2, const int * p3) __asm__("FUN_08726afc");

void send08726afc(CHBProxy *self, const int * p1, const void * p2, const int * p3)
{
    char *msg = newMsg08726afc(self, 1);
    char *body0 = msg + 56;
    *(int *)(body0 + 4) = *p1;
    assign08726afc_80641d0(msg + 64, p2);
    *(int *)(body0 + 12) = *p3;
    proxySend(self, msg);
}
