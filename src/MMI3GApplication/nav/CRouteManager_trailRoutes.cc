/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSectionMessage;
class CSectionOptions;

class CHRITrailSet {
public:
    void collect(const CSectionOptions *options, CSectionMessage *message) __asm__("FUN_0821603c");
};

class CRouteManager {
public:
    void getRoutes(const CSectionOptions *options, CSectionMessage *message) __asm__("FUN_082184a4");

private:
    int m_0[36377];
    CHRITrailSet m_trails;
};

void CRouteManager::getRoutes(const CSectionOptions *options, CSectionMessage *message)
{
    m_trails.collect(options, message);
}
