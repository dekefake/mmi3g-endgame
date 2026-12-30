/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 */
#include "CHBVariantColumn.h"

int retainValue(CHBVariantValue *value) __asm__("FUN_08328a90");
void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

void CHBVariantColumn::retain()
{
    if (m_name)
        m_name = new CHBString(*m_name);
    retainValue(&m_value);
}

void CHBVariantColumn::release()
{
    delete m_name;
    m_name = 0;
    m_value.release();
}
