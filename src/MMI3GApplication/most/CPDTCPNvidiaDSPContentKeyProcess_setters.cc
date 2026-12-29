/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CContentKeyProcessProperty {
public:
    int setBlock(unsigned char block) __asm__("FUN_09006468");
    int setInstance(unsigned char instance) __asm__("FUN_090064c0");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_block;
    CHBParaNumber m_instance;
};

int CContentKeyProcessProperty::setBlock(unsigned char block)
{
    int isChanged = 0;
    if (m_block.set(block)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CContentKeyProcessProperty::setInstance(unsigned char instance)
{
    int isChanged = 0;
    if (m_instance.set(instance)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}
