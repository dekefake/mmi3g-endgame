/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#pragma interface
#include "CHBFunctionPropUnclassified.h"
#include "../CHBParaStream.h"

class CDiagnosisFblockMostValueProperty4 : public CHBFunctionPropUnclassified {
public:
    CDiagnosisFblockMostValueProperty4();
    virtual ~CDiagnosisFblockMostValueProperty4();
    int setParameter1(const CHBMessageStream *value) __asm__("FUN_0874cddc");

    CHBParaStream m_parameter1;
};

int CDiagnosisFblockMostValueProperty4::setParameter1(const CHBMessageStream *value)
{
    int result = 0;
    if (m_parameter1.setValueStream(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}
