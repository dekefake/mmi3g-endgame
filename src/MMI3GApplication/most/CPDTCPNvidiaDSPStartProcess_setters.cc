/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CStartProcessProperty {
public:
    int setBlock(unsigned char block) __asm__("FUN_09004e1c");
    int setInstance(unsigned char instance) __asm__("FUN_09004e74");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_block;
    CHBParaNumber m_instance;
};

int CStartProcessProperty::setBlock(unsigned char block)
{
    int isChanged = 0;
    if (m_block.set(block)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CStartProcessProperty::setInstance(unsigned char instance)
{
    int isChanged = 0;
    if (m_instance.set(instance)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}
