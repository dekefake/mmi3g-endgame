/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CSinkInfoResult {
public:
    int setSink(unsigned char sink) __asm__("FUN_08757bcc");
    int setKind(int kind) __asm__("FUN_08757c24");
    int setInfo(const CHBMessageStream &info) __asm__("FUN_08757c80");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_sink;
    CHBParaNumber m_kind;
    CHBParaStream m_info;
};

int CSinkInfoResult::setSink(unsigned char sink)
{
    int isAdded = 0;
    if (m_sink.set(sink)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CSinkInfoResult::setKind(int kind)
{
    int isAdded = 0;
    if (m_kind.set((unsigned char)kind)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CSinkInfoResult::setInfo(const CHBMessageStream &info)
{
    int isAdded = 0;
    if (m_info.setValueStream(&info)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}
