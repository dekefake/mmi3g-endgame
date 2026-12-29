/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHRIGuidedTourSet {
public:
    int collect(int b, int c, int d) __asm__("FUN_08214f58");
    char m_0;
};

class CRouteManager {
public:
    int getTrails(int b, int c, int d) __asm__("FUN_082184c0");

private:
    int m_pad[36697];
    CHRIGuidedTourSet m_target;
};

int CRouteManager::getTrails(int b, int c, int d)
{
    return m_target.collect(b, c, d);
}
