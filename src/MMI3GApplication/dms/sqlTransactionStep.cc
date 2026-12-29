/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBSqlKeyStr30C1EPKc=0x08078040 _ZN14CHBSqlKeyStr30D1Ev=0x08077774 */
extern const char sqlQueryKey[] __asm__("s_09486ee8");

struct CHBSqlKeyStr30 {
    CHBSqlKeyStr30(const char *s);
    ~CHBSqlKeyStr30();
    int rep;
};

int sqlExecQuery(void *self, int arg, CHBSqlKeyStr30 *s, int *out) __asm__("FUN_08307314");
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
    CHBSqlKeyStr30 key(sqlQueryKey);
    if (sqlExecQuery(this, arg, &key, &out) == 1) {
        depth--;
        res = sqlApplyState(this, state);
    }
    return res;
}
