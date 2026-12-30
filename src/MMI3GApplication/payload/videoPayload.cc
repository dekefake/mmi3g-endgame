/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK11SVideoData1=0x0842e024 _ZlsR15CHBOutputStreamRKb=0x0805e97e _ZlsR15CHBOutputStreamRK13CHBByteBuffer=0x0807d92c _ZrsR14CHBInputStreamR11SVideoData1=0x0842dfe4 _ZrsR14CHBInputStreamRb=0x0805e960 _ZrsR14CHBInputStreamR13CHBByteBuffer=0x0807daf4 _ZrsR14CHBInputStreamR12EVideoValue1=0x08433184 _ZlsR15CHBOutputStreamRK12EVideoValue1=0x084331a2 */
#include "videoPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, SVideoData1 &value)
{
    stream >> value.m_0;
    stream >> value.m_1;
    stream >> value.m_4;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SVideoData1 &value)
{
    stream << value.m_0;
    stream << value.m_1;
    stream << value.m_4;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, EVideoValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const EVideoValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}
