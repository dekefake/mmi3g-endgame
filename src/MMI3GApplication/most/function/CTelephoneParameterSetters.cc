/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN13CHBParaString14setValueStringERK9CHBString=0x08c57c08 */

#pragma interface
#include "CHBFunctionPropUnclassified.h"
#include "../CHBParaString.h"

class CTelephoneFunction424 : public CHBFunctionPropUnclassified {
public:
    CTelephoneFunction424();
    virtual ~CTelephoneFunction424();
    int setParameter1(const CHBString &value) __asm__("FUN_09010cac");

    int m_332[2];
    CHBParaString m_parameter1;
};

int CTelephoneFunction424::setParameter1(const CHBString &value)
{
    int result = 0;
    if (m_parameter1.setValueString(value)) {
        if (!m_statusMask.isSet(0)) {
            m_statusMask.set(0);
            result = 1;
        }
    }
    return result;
}
