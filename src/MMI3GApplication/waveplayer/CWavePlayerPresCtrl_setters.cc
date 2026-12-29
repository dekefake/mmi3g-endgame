/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CWavePlayerPlayProperty {
public:
    int setCommand(int command) __asm__("FUN_089b77c0");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[84];
    CHBParaNumber m_command;
};

int CWavePlayerPlayProperty::setCommand(int command)
{
    int isChanged = m_command.set((unsigned char)command);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}
