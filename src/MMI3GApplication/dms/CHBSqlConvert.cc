/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN13CHBBinaryDataC1EP15CHBBinaryBufferi=0x0832c6f0 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN12CHBBinaryPtrD1Ev=0x083221e0 _ZN13CHBBinaryDataD1Ev=0x0832ca78 _ZN10CHBVariantC1Ev=0x08328cc4 _ZN10CHBVariantD1Ev=0x08305d40 _ZN10CHBVariantC1Ej=0x08328d00 _ZN10CHBVariantC1Ey=0x08328d38 _ZN10CHBVariantC1ERK9CHBStringi=0x08328e10 _ZN10CHBVariantC1ERK13CHBBinaryData=0x08328eb0 _ZN21CHBVariantListBuilderC1Eii=0x08334270 _ZN21CHBVariantListBuilderD1Ev=0x083341c8 */
#include "CHBList.h"
#include "CHBVariantBuilder.h"

void copyBytes(void *to, const void *from, unsigned size) __asm__("FUN_08049910");
template <> int &CHBList<int>::operator[](int index) __asm__("FUN_0806baf8");
void hbFatal(int line, const char *file, const char *text) __asm__("FUN_0807eea8");
void decodeVarint(const char *data, unsigned long long *value) __asm__("FUN_083221fe");
int sqlVariantType(int cellType) __asm__("FUN_08332628");
CHBVariantList readRow(const CHBBinaryData &data, CHBList<int> &offsets, int row, unsigned columns) __asm__("FUN_083326bc");

extern const char sourceFile[] __asm__("s_09489ce0");
extern const char unknownType[] __asm__("s_09489cf4");

enum { SQL_CELL_INT, SQL_CELL_STRING, SQL_CELL_BINARY, SQL_CELL_NULL };

int sqlVariantType(int cellType)
{
    switch (cellType) {
    case SQL_CELL_INT:
        return VARIANT_INT;
    case SQL_CELL_STRING:
        return VARIANT_STRING;
    case SQL_CELL_BINARY:
        return VARIANT_BINARY;
    default:
        return VARIANT_INT;
    }
}

CHBVariantList readRow(const CHBBinaryData &data, CHBList<int> &offsets, int row, unsigned columns)
{
    CHBVariantListBuilder builder(columns, 1);
    if (row < offsets.count()) {
        CHBBinaryPtr ptr = data.ptr();
        unsigned left = 0;
        const char *p = ptr.get()->data(0, &left) + offsets[row];
        for (unsigned i = 0; i < columns; i++) {
            unsigned char tag;
            copyBytes(&tag, p, 1);
            p++;
            switch (tag >> 4) {
            case SQL_CELL_INT: {
                char number[9];
                int size = tag & 15;
                copyBytes(number, p, size);
                p += size;
                unsigned long long value;
                decodeVarint(number, &value);
                unsigned long long asInt = (int)value;
                unsigned long long asUnsigned = (unsigned)value;
                if (asInt == value || asUnsigned == value)
                    builder.set(i, CHBVariant((unsigned)value));
                else
                    builder.set(i, CHBVariant(value));
                break;
            }
            case SQL_CELL_STRING: {
                unsigned size;
                copyBytes(&size, p, 4);
                p += 4;
                builder.set(i, CHBVariant(CHBString(p), 0));
                p += size;
                break;
            }
            case SQL_CELL_BINARY: {
                unsigned size;
                copyBytes(&size, p, 4);
                p += 4;
                CHBBinaryBuffer *buffer = CHBBinaryBuffer::create(size, 1);
                buffer->write(0, p, size);
                CHBBinaryData value(buffer, 1);
                builder.set(i, CHBVariant(value));
                p += size;
                break;
            }
            case SQL_CELL_NULL:
                builder.set(i, CHBVariant());
                break;
            default:
                hbFatal(196, sourceFile, unknownType);
                break;
            }
        }
    }
    return builder.list();
}

