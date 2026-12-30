/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK30CSGVideoManagementAdminRequest=0x0847b83c _ZlsR15CHBOutputStreamRK27SVideoManagementClientData1=0x0847b934 _ZrsR14CHBInputStreamR31CSGVideoManagementClientRequest=0x0847c8f8 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR14ETVHI01Value10=0x0847b148 _ZrsR14CHBInputStreamR9STmcData1=0x080ee4b4 _ZrsR14CHBInputStreamR12EVideoValue1=0x08433184 _ZrsR14CHBInputStreamR15SMapviewerData1=0x0810f39c _ZrsR14CHBInputStreamRj=0x0805ed94 _ZrsR14CHBInputStreamR12STVHI01Data4=0x0847a9b4 _ZlsR15CHBOutputStreamRK31CSGVideoManagementClientRequest=0x0847c9e0 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK14ETVHI01Value10=0x0847b166 _ZlsR15CHBOutputStreamRK9STmcData1=0x080ee4d2 _ZlsR15CHBOutputStreamRK12EVideoValue1=0x084331a2 _ZlsR15CHBOutputStreamRK15SMapviewerData1=0x0810f3ba _ZlsR15CHBOutputStreamRKj=0x0805edb2 _ZlsR15CHBOutputStreamRK12STVHI01Data4=0x0847a9f4 */
#include "videoManagementClientPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementAdminRequest &value)
{
    value.write(stream);
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SVideoManagementClientData1 &value)
{
    value.write(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGVideoManagementClientRequest &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_18;
    stream >> value.m_20;
    stream >> value.m_22;
    stream >> value.m_24;
    stream >> value.m_25;
    stream >> value.m_26;
    stream >> value.m_28;
    stream >> value.m_32;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementClientRequest &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_18;
    stream << value.m_20;
    stream << value.m_22;
    stream << value.m_24;
    stream << value.m_25;
    stream << value.m_26;
    stream << value.m_28;
    stream << value.m_32;
    return stream;
}
