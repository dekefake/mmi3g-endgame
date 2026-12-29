/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SLwtSDSListRequestType {
    int m_0[4];
    int m_source;
    int m_mode;
    char m_pad[4436];
    unsigned m_flags;
};

int lwtGetListType(void *, const SLwtSDSListRequestType *request) __asm__("FUN_08f172f8");
int lwtGetListType(void *, const SLwtSDSListRequestType *request)
{
    if (request->m_flags & 1)
        return 5;
    if (request->m_source == 13)
        return 2;
    if (request->m_mode == 35)
        return 3;
    return 1;
}
