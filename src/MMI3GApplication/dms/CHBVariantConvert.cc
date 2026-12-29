/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN13CHBBinaryDataD1Ev=0x0832ca78 _ZN7CHBListI9CHBStringE6appendERKS0_=0x08064d54 __udivdi3_i4=0x0804c428 _ZN10CHBVariantD1Ev=0x08305d40 _ZN14CHBVariantListD1Ev=0x083288a0 _ZN13CHBVariantMapD1Ev=0x08327464 _ZN16CHBBinaryBuilderC1Ejj=0x0832c410 _ZN16CHBBinaryBuilderD1Ev=0x0832c3f8 */
#include "CHBList.h"
#include "CHBVariantBuilder.h"

template <> void CHBList<CHBString>::append(const CHBString &value);
CHBString operator+(const CHBString &a, const CHBString &b);
int formatDecimal(unsigned long long value, char *text) __asm__("FUN_08331a84");
void formatUInt64(unsigned long long value, CHBBinaryData &data) __asm__("FUN_08331bb0");
void appendStrings(const CHBVariant &value, CHBList<CHBString> &strings) __asm__("FUN_083321b4");
void appendRows(const CHBVariant &value, CHBList<CHBString> &rows) __asm__("FUN_0833226c");

extern const char columnSeparator[] __asm__("s_09489ccc");

int formatDecimal(unsigned long long value, char *text)
{
    char digits[32];
    if (!value)
        return 0;
    int count = 0;
    unsigned long long left = value;
    do {
        int digit = left - left / 10 * 10;
        left /= 10;
        digits[count++] = digit + '0';
    } while (left);
    for (int i = count - 1, j = 0; i >= 0; i--, j++)
        text[j] = digits[i];
    return count;
}

void formatUInt64(unsigned long long value, CHBBinaryData &data)
{
    char text[100];
    int size = formatDecimal(value, text);
    text[size] = 0;
    CHBBinaryBuilder builder(size + 1, 1);
    builder.append(text, size + 1);
    data = builder.detach();
}

void appendStrings(const CHBVariant &value, CHBList<CHBString> &strings)
{
    if (value.m_type == VARIANT_LIST) {
        CHBVariantList list = value.toList();
        for (unsigned i = 0; i < list.count(); i++) {
            CHBVariant item = list.at(i);
            strings.append(item.toString(0));
        }
    } else if (value.m_type != VARIANT_NONE) {
        strings.append(value.toString(0));
    }
}

void appendRows(const CHBVariant &value, CHBList<CHBString> &rows)
{
    if (value.m_type != VARIANT_MAP)
        return;
    CHBString separator(columnSeparator);
    CHBVariantMap map = value.toMap();
    for (unsigned i = 0; i < map.count(); i++) {
        CHBVariantList list = map.at(i);
        CHBString cell;
        CHBString row;
        for (unsigned j = 0; j < list.count(); j++) {
            CHBVariant item = list.at(j);
            cell = item.toString(1);
            if (j == 0)
                row = cell;
            else
                row.append(separator + cell);
        }
        rows.append(row);
    }
}

int CHBVariantListBuilder::create()
{
    if (!m_data) {
        m_data = createVariantArray(m_capacity, m_increment);
        if (!m_data)
            return 0;
    }
    return 1;
}

int CHBVariantMapBuilder::create()
{
    if (!m_data) {
        m_data = createVariantRowArray(m_capacity, m_increment);
        if (!m_data)
            return 0;
    }
    return 1;
}
