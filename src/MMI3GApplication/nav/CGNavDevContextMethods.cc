/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevLogDev;
class CNaviPosition;
class SNavDevContextData;

class CGNavDevContext {
public:
    CGNavDevLogDev *logDev() __asm__("FUN_08d6889c");

    int m_0[3];
    SNavDevContextData *m_12;
};

class CMercatorProject {
public:
    void project(const CNaviPosition &position) __asm__("FUN_08d66588");

    int m_0;
    int m_4;
};

class CNaviPosition {
public:
    int longitude() const __asm__("FUN_080c0766");
    int latitude() const __asm__("FUN_080c0776");
};

class SNavDevContextData {
public:
    int m_0[9];
    CGNavDevLogDev *m_36;
};

void CMercatorProject::project(const CNaviPosition &position)
{
    m_0 = position.longitude();
    m_4 = position.latitude();
}

CGNavDevLogDev *CGNavDevContext::logDev()
{
    return m_12->m_36;
}
