/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CMmeDevCtrlConfig;

class CMmeDevCtrlConfig {
public:
    void setDevice(const char *device) __asm__("FUN_083e7440");
    void setDatabasePath(const char *path) __asm__("FUN_083e747c");
    void setTemporaryPath(const char *path) __asm__("FUN_083e74b8");
    void setDatabaseConfig(const char *config) __asm__("FUN_083e74f4");
    void setName(const char *name) __asm__("FUN_083e75e8");

    int m_0[7];
    CHBString m_28;
    int m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    int m_48[8];
    CHBString m_80;
};

void CMmeDevCtrlConfig::setDevice(const char *device)
{
    m_28.operator=(CHBString(device));
}

void CMmeDevCtrlConfig::setDatabasePath(const char *path)
{
    m_36.operator=(CHBString(path));
}

void CMmeDevCtrlConfig::setTemporaryPath(const char *path)
{
    m_40.operator=(CHBString(path));
}

void CMmeDevCtrlConfig::setDatabaseConfig(const char *config)
{
    m_44.operator=(CHBString(config));
}

void CMmeDevCtrlConfig::setName(const char *name)
{
    m_80.operator=(CHBString(name));
}
