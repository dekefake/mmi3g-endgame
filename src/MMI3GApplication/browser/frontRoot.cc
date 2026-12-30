/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CBrowserFront {
    char m_unused0[8];
    void *m_8;
};

void *browserGet78400(void *) __asm__("FUN_08a01568");
void *frontRoot(CBrowserFront *front) __asm__("FUN_083ac174");

void *frontRoot(CBrowserFront *front)
{
    return browserGet78400(front->m_8);
}
