/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBProxy {
    char m_0[16];
    int m_16;
};

void proxyTrack(CHBProxy *self, unsigned flags, int id, int a) __asm__("FUN_08094130");
void proxySend(CHBProxy *self, char *msg) __asm__("FUN_08093164");

char *newMsg08723cdc(CHBProxy *self, int kind) __asm__("FUN_08723c44");
int assign08723cdc(void *dst, const void *src) __asm__("FUN_080641d0");
int req08723cdc(CHBProxy *self, int a, const void *p) __asm__("FUN_08723cdc");

int req08723cdc(CHBProxy *self, int a, const void *p)
{
    proxyTrack(self, 0x80000001, ++self->m_16, a);
    char *msg = newMsg08723cdc(self, 0);
    assign08723cdc(msg + 56, p);
    *(int *)(msg + 52) = self->m_16;
    proxySend(self, msg);
    return self->m_16;
}

char *newMsg09081d08(CHBProxy *self, int kind) __asm__("FUN_09081cb8");
int assign09081d08(void *dst, const void *src) __asm__("FUN_080641d0");
int req09081d08(CHBProxy *self, int a, const void *p) __asm__("FUN_09081d08");

int req09081d08(CHBProxy *self, int a, const void *p)
{
    proxyTrack(self, 0x80000003, ++self->m_16, a);
    char *msg = newMsg09081d08(self, 3);
    assign09081d08(msg + 56, p);
    *(int *)(msg + 52) = self->m_16;
    proxySend(self, msg);
    return self->m_16;
}
