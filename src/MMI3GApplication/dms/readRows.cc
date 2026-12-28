/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN10CBufferPtrD1Ev=0x083221e0 _ZN13CHBBinaryDataC1EP15CHBBinaryBufferi=0x0832c6f0 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN13CHBBinaryDataD1Ev=0x0832ca78 _ZN10CHBVariantC1Ev=0x08328cc4 _ZN10CHBVariantD1Ev=0x08305d40 _ZN10CHBVariantC1Ej=0x08328d00 _ZN10CHBVariantC1ERK9CHBStringi=0x08328e10 _ZN10CHBVariantC1ERK13CHBBinaryData=0x08328eb0 _ZN14CHBVariantListD1Ev=0x083288a0 _ZN21CHBVariantListBuilderC1Eii=0x08334270 _ZN21CHBVariantListBuilderD1Ev=0x083341c8 _ZN20CHBVariantMapBuilderC1Eii=0x083337b0 _ZN20CHBVariantMapBuilderD1Ev=0x08333708 */
#include "CHBList.h"
#include "CHBVariantBuilder.h"

void copyBytes(void *to, const void *from, unsigned size) __asm__("FUN_08049910");
template <> int &CHBList<int>::operator[](int index) __asm__("FUN_0806baf8");
void hbFatal(int line, const char *file, const char *text) __asm__("FUN_0807eea8");
void decodeVarint(const char *data, unsigned long long *value) __asm__("FUN_083221fe");

class CBufferPtr {
public:
    ~CBufferPtr();
    CHBBinaryBuffer *get() const __asm__("FUN_083221ee");

private:
    CHBBinaryBuffer *m_buffer;
};

extern const char sourceFile[] __asm__("s_09489ce0");
extern const char unknownType[] __asm__("s_09489cf4");

enum { SQL_CELL_INT, SQL_CELL_STRING, SQL_CELL_BINARY, SQL_CELL_NULL };

CHBVariantMap readRows(const CHBBinaryData &data, CHBList<int> offsets, unsigned columns) __asm__("FUN_08332a0c");

CHBVariantMap readRows(const CHBBinaryData &data, CHBList<int> offsets, unsigned columns)
{
    int capacity = offsets.count();
    int increment = 1;
    if (capacity < 0) {
        capacity = 10;
        increment = 10;
    }
    CHBVariantMapBuilder rows(capacity, increment);
    CHBVariantListBuilder columnsOf(columns, 1);
    int index = 0;
    CBufferPtr ptr = (const CBufferPtr &)data.ptr();
    unsigned left = 0;
    const char *base = ptr.get()->data(0, &left);
    for (int row = 0; row < offsets.count(); row++) {
        const char *p = base + offsets[row];
        for (unsigned column = 0; column < columns; column++) {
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
                columnsOf.set(column, CHBVariant((unsigned)value));
                break;
            }
            case SQL_CELL_STRING: {
                unsigned size;
                copyBytes(&size, p, 4);
                p += 4;
                columnsOf.set(column, CHBVariant(CHBString(p), 0));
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
                columnsOf.set(column, CHBVariant(value));
                p += size;
                break;
            }
            case SQL_CELL_NULL:
                columnsOf.set(column, CHBVariant());
                break;
            default:
                hbFatal(287, sourceFile, unknownType);
                break;
            }
        }
        rows.set(index++, columnsOf.list());
    }
    return rows.map();
}
