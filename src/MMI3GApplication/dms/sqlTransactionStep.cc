/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */

#include "CHBString.h"

extern const char sqlQueryKey[] __asm__("s_09486ee8");

int sqlExecQuery(void *self, int arg, CHBString *s, int *out) __asm__("FUN_08307314");
int sqlApplyState(void *self, int v) __asm__("FUN_08306b4c");

struct CHBDmsSqlTx {
    char pad0[696];
    int state;
    char pad1[272];
    int depth;
    int step(int arg) __asm__("FUN_083073d4");
};

int CHBDmsSqlTx::step(int arg) {
    int res = 0;
    int out = 0;
    CHBString key(sqlQueryKey);
    if (sqlExecQuery(this, arg, &key, &out) == 1) {
        depth--;
        res = sqlApplyState(this, state);
    }
    return res;
}
