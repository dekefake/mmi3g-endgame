/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c */
#include "CHBString.h"

extern char gTelDevFlagVtable[] __asm__("d_0952ea5c");

class CEmptyLogString {
public:
    void init() __asm__("FUN_08078040");
    void destroy() __asm__("FUN_08077774");

    int m_0;
};

class CPBTTelephonyDevCtrl {
public:
    void log(const CEmptyLogString &line) __asm__("FUN_084085bc");
    void logSeparator() __asm__("FUN_08408978");
};

class CBTConnectionInfo {
public:
    void clear() __asm__("FUN_084a7360");

    int m_0;
    int m_1;
    int m_2;
    int m_3;
};

class CTelDevFlag {
public:
    void init() __asm__("FUN_084a8434");

    void *m_vtable;
};

class CSuppServicesList {
public:
    void destroy() __asm__("FUN_084aae90");

    int m_count;
    int m_capacity;
    char *m_data;
};

void CPBTTelephonyDevCtrl::logSeparator()
{
    CEmptyLogString line;
    line.init();
    log(line);
    line.destroy();
}

void CBTConnectionInfo::clear()
{
    m_0 = 0;
    m_1 = 0;
    m_2 = 0;
    m_3 = 0;
}

void CTelDevFlag::init()
{
    m_vtable = gTelDevFlagVtable;
}

void CSuppServicesList::destroy()
{
    if (m_data)
        delete[] m_data;
    m_data = 0;
}
