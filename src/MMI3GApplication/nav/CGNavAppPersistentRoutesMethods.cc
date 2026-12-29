/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavAppPersistentRoutesData;

class CGNavAppPersistentRoutes {
public:
    int vf08() __asm__("FUN_08dab514");
    int vf0c() __asm__("FUN_08dab5d8");

private:
    int m_0;
    CNavAppPersistentRoutesData *m_4;
};

class CNavAppPersistentRoutesData {
public:
    int vf08() __asm__("FUN_08dab49c");
    int vf0c() __asm__("FUN_08dab570");
};

int CGNavAppPersistentRoutes::vf08()
{
    m_4->vf08();
    return 1;
}

int CGNavAppPersistentRoutes::vf0c()
{
    m_4->vf0c();
    return 1;
}
