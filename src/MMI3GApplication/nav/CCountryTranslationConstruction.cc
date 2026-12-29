/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN19CCountryTranslationD1Ev=0x08586230 */
#include "CHBString.h"

class CCountryTranslation {
public:
    ~CCountryTranslation();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
};

CCountryTranslation::~CCountryTranslation()
{
}
