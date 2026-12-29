/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaStream.h"

#pragma interface

class CRemoteCommandProperty {
public:
    int setOutput(const CHBMessageStream &stream) __asm__("FUN_0875997c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[208];
    CHBParaStream m_output;
};

int CRemoteCommandProperty::setOutput(const CHBMessageStream &stream)
{
    int isAdded = 0;
    if (m_output.setValueStream(&stream)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}
