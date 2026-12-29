/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CRouteDatabase;

class CRouteGuidance {
public:
    void setDatabase(CRouteDatabase *database) __asm__("FUN_0822605c");

private:
    int m_pad0[3520];
    CRouteDatabase *m_database;
};

void CRouteGuidance::setDatabase(CRouteDatabase *database)
{
    m_database = database;
}
