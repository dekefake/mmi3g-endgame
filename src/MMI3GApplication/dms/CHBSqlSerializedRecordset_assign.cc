/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN7CHBListIjEaSERKS0_=0x080d6bd4 _ZN7CHBListIiEaSERKS0_=0x08322b7c _ZN7CHBListI9CHBStringEaSERKS1_=0x080b1208 */
#include "CHBSqlSerializedRecordset.h"

extern const char noText[] __asm__("d_09488a74");

const char *CHBSqlCell::toText() const
{
    const char *text = noText;
    if (m_type == SQL_CELL_TEXT)
        text = m_data;
    return text;
}

CHBSqlSerializedRecordset &CHBSqlSerializedRecordset::operator=(const CHBSqlSerializedRecordset &other)
{
    if (this != &other) {
        freeCells();
        m_columnCount = other.m_columnCount;
        m_rowCount = other.m_rowCount;
        m_types = other.m_types;
        m_names = other.m_names;
        m_sizes = other.m_sizes;
        m_cells.m_data = other.m_cells.m_data;
        m_offsets = other.m_offsets;
        reset();
    }
    return *this;
}
