/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CDiagParameterObjectBaseC1EPKci=0x093a7d54 _ZN28CDiagParameterObjectBaseBaseC2Ev=0x093a5904 _ZN28CDiagParameterObjectBaseItemC1Ev=0x093a7d30 _ZN9CHBStringC1EPKc=0x08078040 _ZTV24CDiagParameterObjectBase=0x09a24a04 _Znwj=0x0807e738 */
#include "CHBString.h"

#pragma interface

void *operator new(unsigned size) throw();

class CDiagParameterObjectBase;
class CDiagParameterObjectBaseBase;
class CDiagParameterObjectBaseItem;

class CDiagParameterObjectBaseBase {
public:
    CDiagParameterObjectBaseBase();
    virtual ~CDiagParameterObjectBaseBase();
};

class CDiagParameterObjectBase : public CDiagParameterObjectBaseBase {
public:
    virtual ~CDiagParameterObjectBase();
    CDiagParameterObjectBase(const char *value2, int value);

    int m_4;
    int m_8;
    int m_12;
    CHBString m_16;
    CDiagParameterObjectBaseItem *m_20;
};

class CDiagParameterObjectBaseItem {
public:
    CDiagParameterObjectBaseItem();

    int m_0[13];
};

CDiagParameterObjectBase::CDiagParameterObjectBase(const char *value2, int value)
    : m_12(value), m_8(0), m_16(value2)
{
    m_20 = new CDiagParameterObjectBaseItem;
}
