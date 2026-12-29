/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CPersistencyRegistration {
public:
    void exportFiles(const CHBString &medium) __asm__("FUN_0851671c");

    int m_0;
};

class CPersistencySysCtrl {
public:
    void exportFiles() __asm__("FUN_08514b68");

private:
    int m_0[81];
    CPersistencyRegistration m_324;
    int m_328[15];
    CHBString m_388;
};

void CPersistencySysCtrl::exportFiles()
{
    m_324.exportFiles(m_388);
}
