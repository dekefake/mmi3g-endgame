/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaStream.h"

#pragma interface

class CMostSendProperty {
public:
    int setData(const CHBMessageStream &data) __asm__("FUN_0874d498");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaStream m_data;
};

int CMostSendProperty::setData(const CHBMessageStream &data)
{
    int isChanged = 0;
    if (m_data.setValueStream(&data)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}
