/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/bt */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9M084a038cC1EPv13CBSSMessageId=0x084a038c */
#include "CHBTrace.h"
#include "CHBString.h"
#include "CTelDevApi.h"

struct M084a038c {
    M084a038c(void *api, CBSSMessageId id);
    int m_0[4];
};

CBSSHandleT *lookup(void *self, const char *name) __asm__("FUN_08f71c00");
int send(void *self, CBSSHandleT *handle, int a, void *msg) __asm__("FUN_08f735c8");

extern const CHBTraceInfo t08488334 __asm__("d_09cdcf08");
extern const char m08488334[] __asm__("s_09522c64");
extern const CBSSMessageId i08488334 __asm__("d_09522c98");
extern const char n08488334[] __asm__("s_09522ca0");
extern const char g08488334[] __asm__("s_09522b94");

extern const CHBTraceInfo t084883f0 __asm__("d_09cdcf20");
extern const char m084883f0[] __asm__("s_09522cbc");
extern const CBSSMessageId i084883f0 __asm__("d_09522cf8");
extern const char n084883f0[] __asm__("s_09522d00");
extern const char g084883f0[] __asm__("s_09522b94");

extern const CHBTraceInfo t084a03a8 __asm__("d_09cddad0");
extern const char m084a03a8[] __asm__("s_0952c418");
extern const CBSSMessageId i084a03a8 __asm__("d_0952c438");
extern const char n084a03a8[] __asm__("s_0952c440");
extern const char g084a03a8[] __asm__("s_0952c448");
int chk08f717a8(CBSSHandleT *h, const char *name, const int &a) __asm__("FUN_08f717a8");
int call084a03a8(void *self, const int &a, int b) __asm__("FUN_084a03a8");

int call084a03a8(void *self, const int &a, int b)
{
    CHBTrace trace(&t084a03a8);
    trace.info(m084a03a8);
    M084a038c msg(self, i084a03a8);
    CBSSHandleT *handle = lookup(self, n084a03a8);
    if (handle != 0 && chk08f717a8(handle, g084a03a8, a) == 0) {
        delete handle;
        handle = 0;
    }
    return send(self, handle, b, &msg);
}
