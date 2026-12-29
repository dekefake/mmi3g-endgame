/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN13CHBBinaryDataC1Ev=0x0832c774 _ZN13CHBBinaryDataD1Ev=0x0832ca78 _ZN14CHBVariantListC1Ev=0x08328944 _ZN14CHBVariantListD1Ev=0x083288a0 _ZN13CHBVariantMapC1Ev=0x083274e4 _ZN13CHBVariantMapD1Ev=0x08327464 _ZN15CHBVariantTableC1Ev=0x08327dec _ZN15CHBVariantTableD1Ev=0x08327d48 _ZN9CDateTimeC1Ev=0x0832a81c _ZN9CDateTimeD1Ev=0x0832a8a6 _ZN16CHBDmsBaseStreamC1Ejj=0x0832b580 _ZN16CHBDmsBaseStreamD1Ev=0x0832b5cc */
#include "CHBDmsBaseStream.h"
#include "CHBOutputStream.h"
#include "CHBTrace.h"
#include "CHBVariant.h"

void *operator new[](unsigned size) throw();
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void parseUInt64(const CHBBinaryData &data, unsigned long long *value) __asm__("FUN_08331c48");
void parseInt64(const CHBBinaryData &data, long long *value) __asm__("FUN_08331ca8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBVariant &value) __asm__("FUN_08329d70");
CHBInputStream &operator>>(CHBInputStream &stream, CHBVariant &value) __asm__("FUN_0832a5b4");

extern const char sourceFile[] __asm__("s_094894f0");
extern const char writeFailed[] __asm__("s_094894d0");
extern const char lengthDiffers[] __asm__("s_09489504");
extern const char emptyText[] __asm__("d_09489500");
extern const CHBTraceInfo writeTrace __asm__("d_09cd8c64");
extern const CHBTraceInfo readTrace __asm__("d_09cd8c70");

int CHBVariant::write(CHBDmsOutputStream &stream) const
{
    unsigned char type = m_type;
    int ok = stream.write(type);
    if (!ok)
        return 0;
    switch (type) {
    case VARIANT_NONE:
        break;
    case VARIANT_CHAR:
        ok = stream.write((unsigned char)toChar());
        break;
    case VARIANT_BOOL: {
        CHBVariantBool value = toBool();
        ok = stream.write(value.m_value);
        break;
    }
    case VARIANT_INT:
        ok = stream.write(toInt());
        break;
    case VARIANT_UINT:
        ok = stream.write(toUInt());
        break;
    case VARIANT_UINT64:
        ok = toBinary().write(stream);
        break;
    case VARIANT_INT64:
        ok = toBinary().write(stream);
        break;
    case VARIANT_FLOAT:
        ok = stream.write(toFloat());
        break;
    case VARIANT_STRING:
        ok = stream.write(toString());
        break;
    case VARIANT_SHARED_STRING:
        ok = stream.write(toString());
        break;
    case VARIANT_TIME:
        ok = toTime().write(stream);
        break;
    case VARIANT_BINARY:
        ok = toBinary().write(stream);
        break;
    case VARIANT_OBJECT:
        ok = stream.write(toObject());
        break;
    case VARIANT_LIST:
        ok = toList().write(stream);
        break;
    case VARIANT_MAP:
        ok = toMap().write(stream);
        break;
    case VARIANT_TABLE:
        ok = toTable().write(stream);
        break;
    default:
        ok = 0;
        break;
    }
    return ok;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBVariant &value)
{
    CHBTrace trace(&writeTrace);
    CHBDmsBaseStream buffer(256, 1024);
    if (!value.write(buffer))
        trace.info(writeFailed);
    unsigned size = buffer.length();
    stream << size;
    if (size) {
        const char *data = buffer.data();
        if (stream.writeBytes(data, size) != size)
            hbAssertFailed(1390, sourceFile);
    }
    return stream;
}

int CHBVariant::read(CHBDmsInputStream &stream)
{
    unsigned char type;
    int ok = stream.read(type);
    if (!ok)
        return 0;
    switch (type) {
    case VARIANT_NONE:
        clear();
        break;
    case VARIANT_CHAR: {
        unsigned char value;
        ok = stream.read(value);
        setChar(value != 0);
        break;
    }
    case VARIANT_BOOL: {
        int value;
        ok = stream.read(value);
        if (ok)
            setBool(CHBVariantBool(value));
        break;
    }
    case VARIANT_INT: {
        int value;
        ok = stream.read(value);
        if (ok)
            setInt(value);
        break;
    }
    case VARIANT_UINT: {
        unsigned value;
        ok = stream.read(value);
        if (ok)
            setUInt(value);
        break;
    }
    case VARIANT_FLOAT: {
        float value;
        ok = stream.read(value);
        if (ok)
            setFloat(value);
        break;
    }
    case VARIANT_STRING: {
        CHBString value(emptyText);
        ok = stream.read(value);
        if (ok)
            setString(value, 0);
        break;
    }
    case VARIANT_SHARED_STRING: {
        CHBString value(emptyText);
        ok = stream.read(value);
        if (ok)
            setString(value, 1);
        break;
    }
    case VARIANT_TIME: {
        CDateTime value;
        ok = value.read(stream);
        if (ok)
            setTime(value);
        break;
    }
    case VARIANT_INT64: {
        CHBBinaryData data;
        ok = data.read(stream);
        if (ok) {
            long long value;
            parseInt64(data, &value);
            setInt64(value);
        }
        break;
    }
    case VARIANT_UINT64: {
        CHBBinaryData data;
        ok = data.read(stream);
        if (ok) {
            unsigned long long value;
            parseUInt64(data, &value);
            setUInt64(value);
        }
        break;
    }
    case VARIANT_BINARY: {
        CHBBinaryData value;
        ok = value.read(stream);
        if (ok)
            setBinary(value);
        break;
    }
    case VARIANT_OBJECT: {
        CHBDmsStreamable *value;
        ok = stream.read(value);
        if (ok) {
            setObject(value);
            value->release();
        }
        break;
    }
    case VARIANT_LIST: {
        CHBVariantList value;
        ok = value.read(stream);
        if (ok)
            setList(value);
        break;
    }
    case VARIANT_MAP: {
        CHBVariantMap value;
        ok = value.read(stream);
        if (ok)
            setMap(value);
        break;
    }
    case VARIANT_TABLE: {
        CHBVariantTable value;
        ok = value.read(stream);
        if (ok)
            setTable(value);
        break;
    }
    default:
        ok = 0;
        break;
    }
    return ok;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBVariant &value)
{
    CHBTrace trace(&readTrace);
    unsigned size = 0;
    stream >> size;
    CHBDmsBaseStream buffer(size, 16);
    if (size) {
        char *data = new char[size];
        if (size != stream.readBytes(data, size))
            trace.info(lengthDiffers);
        buffer.write(size, data);
        value.read(buffer);
        delete[] data;
    }
    return stream;
}
