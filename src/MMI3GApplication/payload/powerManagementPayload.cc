/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK27CSPHPowerManagementResponse=0x0919db88 _ZlsR15CHBOutputStreamRK12EOnOffValue1=0x08769266 _ZrsR14CHBInputStreamR27CSPHPowerManagementResponse=0x0919db38 _ZrsR14CHBInputStreamR12EOnOffValue1=0x08769248 */
#include "powerManagementPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSPHPowerManagementResponse &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPowerManagementResponse &value)
{
    stream << value.m_0;
    return stream;
}
