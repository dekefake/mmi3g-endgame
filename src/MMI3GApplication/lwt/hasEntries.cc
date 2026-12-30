/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CLwtListReply {
    char m_unused0[12];
    int m_12;
};

int hasEntries(const CLwtListReply *reply) __asm__("FUN_08f03372");

int hasEntries(const CLwtListReply *reply)
{
    return reply->m_12;
}
