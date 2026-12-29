/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBProxy {
    char m_0[16];
    int m_16;
};

void proxySend(CHBProxy *self, char *msg) __asm__("FUN_08093164");

static inline void putB(char *p, const char &v) { *p = v; }
static inline void putW(char *p, const short &v) { *(short *)p = v; }

char *newMsg0838dc50(CHBProxy *self, int kind) __asm__("FUN_0838dc00");
void send0838dc50(CHBProxy *self, const int * p1, const int * p2) __asm__("FUN_0838dc50");

void send0838dc50(CHBProxy *self, const int * p1, const int * p2)
{
    char *msg = newMsg0838dc50(self, 0);
    *(int *)(msg + 56) = *p1;
    *(int *)(msg + 60) = *p2;
    proxySend(self, msg);
}

char *newMsg0838dc8c(CHBProxy *self, int kind) __asm__("FUN_0838dc00");
void send0838dc8c(CHBProxy *self, const int * p1, const int * p2) __asm__("FUN_0838dc8c");

void send0838dc8c(CHBProxy *self, const int * p1, const int * p2)
{
    char *msg = newMsg0838dc8c(self, 1);
    *(int *)(msg + 56) = *p1;
    *(int *)(msg + 60) = *p2;
    proxySend(self, msg);
}

char *newMsg0838dcc8(CHBProxy *self, int kind) __asm__("FUN_0838dc00");
void send0838dcc8(CHBProxy *self, const int * p1, const int * p2) __asm__("FUN_0838dcc8");

void send0838dcc8(CHBProxy *self, const int * p1, const int * p2)
{
    char *msg = newMsg0838dcc8(self, 2);
    *(int *)(msg + 56) = *p1;
    *(int *)(msg + 60) = *p2;
    proxySend(self, msg);
}

char *newMsg0838dd04(CHBProxy *self, int kind) __asm__("FUN_0838dc00");
void send0838dd04(CHBProxy *self, const int * p1, const int * p2) __asm__("FUN_0838dd04");

void send0838dd04(CHBProxy *self, const int * p1, const int * p2)
{
    char *msg = newMsg0838dd04(self, 3);
    *(int *)(msg + 56) = *p1;
    *(int *)(msg + 60) = *p2;
    proxySend(self, msg);
}

char *newMsg08705aa8(CHBProxy *self, int kind) __asm__("FUN_087059fc");
void send08705aa8(CHBProxy *self, short p1, int p2) __asm__("FUN_08705aa8");

void send08705aa8(CHBProxy *self, short p1, int p2)
{
    char *msg = newMsg08705aa8(self, 1);
    char *body0 = msg + 56;
    putW(body0 + 0, p1);
    *(int *)(body0 + 4) = p2;
    proxySend(self, msg);
}

char *newMsg0871b8f8(CHBProxy *self, int kind) __asm__("FUN_0871b8a8");
void send0871b8f8(CHBProxy *self, const int * p1, char p2) __asm__("FUN_0871b8f8");

void send0871b8f8(CHBProxy *self, const int * p1, char p2)
{
    char *msg = newMsg0871b8f8(self, 0);
    *(int *)(msg + 56) = *p1;
    char *body0 = msg + 60;
    putB(body0 + 0, p2);
    proxySend(self, msg);
}

char *newMsg0871b93c(CHBProxy *self, int kind) __asm__("FUN_0871b8a8");
void send0871b93c(CHBProxy *self, const int * p1) __asm__("FUN_0871b93c");

void send0871b93c(CHBProxy *self, const int * p1)
{
    char *msg = newMsg0871b93c(self, 1);
    char *body0 = msg + 56;
    *(int *)(body0 + 8) = *p1;
    proxySend(self, msg);
}

char *newMsg08723d40(CHBProxy *self, int kind) __asm__("FUN_08723c44");
void send08723d40(CHBProxy *self, short p1) __asm__("FUN_08723d40");

void send08723d40(CHBProxy *self, short p1)
{
    char *msg = newMsg08723d40(self, 2);
    char *body0 = msg + 60;
    putW(body0 + 0, p1);
    proxySend(self, msg);
}

char *newMsg091856ec(CHBProxy *self, int kind) __asm__("FUN_09185548");
void send091856ec(CHBProxy *self, const int * p1, const int * p2) __asm__("FUN_091856ec");

void send091856ec(CHBProxy *self, const int * p1, const int * p2)
{
    char *msg = newMsg091856ec(self, 6);
    char *body0 = msg + 56;
    *(int *)(body0 + 20) = *p1;
    *(int *)(body0 + 24) = *p2;
    proxySend(self, msg);
}

char *newMsg0918572c(CHBProxy *self, int kind) __asm__("FUN_09185548");
void send0918572c(CHBProxy *self, const int * p1) __asm__("FUN_0918572c");

void send0918572c(CHBProxy *self, const int * p1)
{
    char *msg = newMsg0918572c(self, 13);
    char *body0 = msg + 56;
    *(int *)(body0 + 28) = *p1;
    proxySend(self, msg);
}

char *newMsg091859d0(CHBProxy *self, int kind) __asm__("FUN_09185548");
void send091859d0(CHBProxy *self, const int * p1) __asm__("FUN_091859d0");

void send091859d0(CHBProxy *self, const int * p1)
{
    char *msg = newMsg091859d0(self, 7);
    char *body0 = msg + 120;
    *(int *)(body0 + 52) = *p1;
    proxySend(self, msg);
}

char *newMsg09185a08(CHBProxy *self, int kind) __asm__("FUN_09185548");
void send09185a08(CHBProxy *self, const int * p1) __asm__("FUN_09185a08");

void send09185a08(CHBProxy *self, const int * p1)
{
    char *msg = newMsg09185a08(self, 23);
    char *body0 = msg + 120;
    *(int *)(body0 + 56) = *p1;
    proxySend(self, msg);
}

char *newMsg09185a40(CHBProxy *self, int kind) __asm__("FUN_09185548");
void send09185a40(CHBProxy *self, const int * p1) __asm__("FUN_09185a40");

void send09185a40(CHBProxy *self, const int * p1)
{
    char *msg = newMsg09185a40(self, 10);
    char *body0 = msg + 120;
    *(int *)(body0 + 60) = *p1;
    proxySend(self, msg);
}

char *newMsg091913f0(CHBProxy *self, int kind) __asm__("FUN_0919103c");
void send091913f0(CHBProxy *self, const int * p1) __asm__("FUN_091913f0");

void send091913f0(CHBProxy *self, const int * p1)
{
    char *msg = newMsg091913f0(self, 16);
    char *body0 = msg + 120;
    *(int *)(body0 + 28) = *p1;
    proxySend(self, msg);
}
