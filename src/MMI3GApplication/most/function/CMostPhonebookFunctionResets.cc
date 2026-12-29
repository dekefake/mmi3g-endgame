/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN24CMostPhonebookFunction935resetEv=0x0900838c */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CMostPhonebookFunction93 : public CHBFunctionMethodUnclassified {
public:
    CMostPhonebookFunction93();
    virtual ~CMostPhonebookFunction93();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

void CMostPhonebookFunction93::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}
