/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 __movstrSI12_i4=0x0804d180 _ZN10CHBVariantC1Ev=0x08328cc4 _ZN10CHBVariantD1Ev=0x08305d40 _ZN16CHBVariantColumnC1Ev=0x0832b36c _ZN16CHBVariantColumnC1EPK9CHBStringRK15CHBVariantValue=0x0832b384 */
#include "CHBDmsStream.h"
#include "CHBVariantColumn.h"

void CHBVariantColumn::assign(const CHBVariantColumn &column)
{
    release();
    *this = column;
    retain();
}

int CHBVariantColumn::read(CHBDmsInputStream &stream)
{
    CHBString name;
    int ok = stream.read(name);
    if (ok) {
        CHBVariant value;
        ok = value.read(stream);
        if (ok) {
            CHBVariantColumn column(&name, value.value());
            assign(column);
        }
    }
    return ok;
}

int CHBVariantColumn::write(CHBDmsOutputStream &stream) const
{
    const CHBVariantColumn *column;
    int ok = stream.write(*(column = data())->m_name);
    if (ok) {
        CHBVariant value;
        value.assign(column->m_value);
        ok = value.write(stream);
    }
    return ok;
}

void CHBVariantColumn::clear()
{
    release();
    *this = CHBVariantColumn();
}
