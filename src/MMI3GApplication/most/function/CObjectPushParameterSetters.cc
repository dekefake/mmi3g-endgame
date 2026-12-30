/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */

#pragma interface
#include "CHBFunctionPropUnclassified.h"
#include "../CHBParaString.h"

class CObjectPushFunctionc00 : public CHBFunctionPropUnclassified {
public:
    CObjectPushFunctionc00();
    virtual ~CObjectPushFunctionc00();
    int setParameter1(const CHBString &value) __asm__("FUN_09007d48");

    int m_332[12];
    CHBParaString m_parameter1;
};

int CObjectPushFunctionc00::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(3)) {
            m_statusMask.set(3);
            result = 1;
        }
    }
    return result;
}
