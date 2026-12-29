/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavSemaphoreD1Ev=0x081fd0bc _ZN17CGrmNotificationsD1Ev=0x08203acc _ZN17CHRITemporaryNodeD1Ev=0x082145b8 */

struct CHRITemporaryNode {
    ~CHRITemporaryNode();
    int m_0;
};

struct CNavSemaphore {
    ~CNavSemaphore();
    int m_0;
};

struct CGrmNotifications {
    ~CGrmNotifications();
    CNavSemaphore m_0;
    int m_pad1[21];
    CHRITemporaryNode m_88;
};

CGrmNotifications::~CGrmNotifications()
{
}
