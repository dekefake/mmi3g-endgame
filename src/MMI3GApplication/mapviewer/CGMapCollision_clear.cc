/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGMapCollisionEntryD1Ev=0x092a0b4c _ZdlPv=0x0807e414 */

struct CGMapCollisionEntry {
    ~CGMapCollisionEntry();
    int m_0[4];
    CGMapCollisionEntry *m_next;
};

struct CGMapCollision {
    int m_0;
    CGMapCollisionEntry *m_head;
};

extern CGMapCollision *g_activeCollision __asm__("d_09a5f2e8");

void clearCollisions(CGMapCollision *collision) __asm__("FUN_092a0c40");
void clearCollisions(CGMapCollision *collision)
{
    g_activeCollision = collision;
    while (collision->m_head) {
        CGMapCollisionEntry *entry = collision->m_head;
        CGMapCollisionEntry *next = entry->m_next;
        delete entry;
        collision->m_head = next;
    }
}
