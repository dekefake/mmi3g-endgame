/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: .LC0=0x099199a0 */

struct SDatabaseInfo {
    int m_0[4];
    signed char m_id[100];
};

int readDatabaseInfo(SDatabaseInfo *info) __asm__("FUN_08ec0e5c");
void rgTrace(const void *channel, const char *format, ...) __asm__("FUN_08e832b0");
extern const int tracePdr __asm__("d_09d2aa58");
int readDatabaseId(signed char *id) __asm__("FUN_08ef6428");

int readDatabaseId(signed char *id)
{
    SDatabaseInfo info;
    if (readDatabaseInfo(&info)) {
        for (int i = 0; i < 16; i++)
            id[i] = info.m_id[i];
        return 0;
    }
    rgTrace(&tracePdr, "Pdr: cannot retrieve the database id");
    return -3;
}
