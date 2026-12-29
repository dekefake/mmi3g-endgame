/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CIRCLogAccess {
public:
    int setCommand(int command) __asm__("FUN_088f7824");
    int setFunction(unsigned short function) __asm__("FUN_088f787c");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_command;
};

int CIRCLogAccess::setCommand(int command)
{
    int isChanged = m_command.set((unsigned char)command);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CIRCLogAccess::setFunction(unsigned short function)
{
    int isChanged = m_command.set(function);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}
