/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK18CSwdlUpdateVersion=0x086b3a0a _ZrsR14CHBInputStreamR18CSwdlUpdateVersion=0x086b3a28 _ZlsR15CHBOutputStreamRK11ESwdlValue1=0x086b3a46 _ZrsR14CHBInputStreamR11ESwdlValue1=0x086b3a64 _ZlsR15CHBOutputStreamRK11ESwdlValue2=0x086b3a82 _ZrsR14CHBInputStreamR11ESwdlValue2=0x086b3aa0 _ZlsR15CHBOutputStreamRK16CSwdlDevCtrlKind=0x086b3adc _ZrsR14CHBInputStreamR16CSwdlDevCtrlKind=0x086b3abe _ZlsR15CHBOutputStreamRK17CSwdlDevCtrlState=0x086b3afa _ZrsR14CHBInputStreamR11ESwdlValue3=0x086b60dc _ZlsR15CHBOutputStreamRK11ESwdlValue3=0x086b60fa _ZlsR15CHBOutputStreamRK11ESwdlValue4=0x086b6e76 _ZrsR14CHBInputStreamR11ESwdlValue4=0x086b6e58 _ZrsR14CHBInputStreamR20CSwdlSelectionMedium=0x086b6eb2 _ZlsR15CHBOutputStreamRK20CSwdlSelectionMedium=0x086b6e94 _ZlsR15CHBOutputStreamRK18CSwdlSelectionMode=0x086b6eee _ZrsR14CHBInputStreamR18CSwdlSelectionMode=0x086b6ed0 _ZlsR15CHBOutputStreamRK20CSwdlSelectionResult=0x086b6f0c _ZrsR14CHBInputStreamR20CSwdlSelectionResult=0x086b6f2a _ZlsR15CHBOutputStreamRK22CSwdlSelectionProgress=0x086b6f48 _ZlsR15CHBOutputStreamRK11ESwdlValue5=0x086ba2d2 _ZrsR14CHBInputStreamR11ESwdlValue5=0x086ba2b4 _ZrsR14CHBInputStreamR18CSwdlProgressPhase=0x086ba30e _ZlsR15CHBOutputStreamRK18CSwdlProgressPhase=0x086ba2f0 _ZrsR14CHBInputStreamR17CSwdlProgressStep=0x086ba34a _ZlsR15CHBOutputStreamRK17CSwdlProgressStep=0x086ba32c _ZlsR15CHBOutputStreamRK11ESwdlValue6=0x086ba368 _ZrsR14CHBInputStreamR11ESwdlValue7=0x086bb150 _ZlsR15CHBOutputStreamRK11ESwdlValue7=0x086bb16e _ZrsR14CHBInputStreamR19CSwdlDeviceInfoKind=0x086bb18c _ZlsR15CHBOutputStreamRK19CSwdlDeviceInfoKind=0x086bb1aa _ZlsR15CHBOutputStreamRK10SSwdlData3=0x08c7abd4 _ZlsR15CHBOutputStreamRK13CHBByteStream=0x08c7a92c _ZrsR14CHBInputStreamR10SSwdlData3=0x08c7abf4 _ZrsR14CHBInputStreamR13CHBByteStream=0x08c7a984 _ZrsR14CHBInputStreamR10SSwdlData4=0x08c7cc7c _ZrsR14CHBInputStreamR15SMapviewerData2=0x0810f3d8 _ZlsR15CHBOutputStreamRK10SSwdlData4=0x08c7cc9c _ZlsR15CHBOutputStreamRK15SMapviewerData2=0x0810f3f6 */
#include "swdlPayload.h"

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlUpdateVersion &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSwdlUpdateVersion &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue1 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue1 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue2 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue2 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSwdlDevCtrlKind &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlDevCtrlKind &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlDevCtrlState &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue3 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue3 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue4 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue4 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlSelectionMedium &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSwdlSelectionMedium &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSwdlSelectionMode &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlSelectionMode &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlSelectionResult &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSwdlSelectionResult &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlSelectionProgress &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue5 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue5 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlProgressPhase &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSwdlProgressPhase &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlProgressStep &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSwdlProgressStep &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue6 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, ESwdlValue7 &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESwdlValue7 &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSwdlDeviceInfoKind &value)
{
    stream.read(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSwdlDeviceInfoKind &value)
{
    stream.write(&value, sizeof(value));
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSwdlData3 &value)
{
    stream << value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSwdlData3 &value)
{
    stream >> value.m_0;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SSwdlData4 &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSwdlData4 &value)
{
    stream << value.m_0;
    return stream;
}
