/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN10SNavItem54C1Ev=0x081c8fc8 _ZN16CSyncConnectionsC1Ev=0x081c9044 _ZN15CSyncPrioritiesC1Ev=0x081c8d84 _ZN10SNavItem55C1Ev=0x081c906c _ZN16CSyncPriorityMapC1Ev=0x081c90d8 */

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CSyncConnections {
public:
    CSyncConnections();
    void init(int value7) __asm__("FUN_081c9014");
};

class CSyncPriorities {
public:
    CSyncPriorities();

    int m_0;
};

class CSyncPriorityMap {
public:
    CSyncPriorityMap();
    void init(int value7) __asm__("FUN_081c90a8");
};

class SNavItem54 {
public:
    SNavItem54();

    signed char m_0;
    char m_1[3];
    CMostPayload m_4;
};

class SNavItem55 {
public:
    SNavItem55();

    signed char m_0;
    char m_1[3];
    CSyncPriorities m_4;
};

SNavItem54::SNavItem54()
    : m_0(0)
{
}

CSyncConnections::CSyncConnections()
{
    init(0);
}

SNavItem55::SNavItem55()
    : m_0(0)
{
}

CSyncPriorityMap::CSyncPriorityMap()
{
    init(0);
}
