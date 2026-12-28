/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/orion */
/* asmtree-syms: _ZN11COrionIndexC1ER14COrionDatabasePS_P22CHeapObjectBasePointer=0x08ce15b8 _ZN17COrionBasePointerC1Ev=0x080b8be0 */
#include "COrionHeapObjects.h"

extern const CGnTraceContext traceCreate __asm__("d_09829afc");
extern const char s_false[] __asm__("s_098299c4");
extern const char s_versionFailed[] __asm__("s_098299cc");
extern const char s_oIndexNotNull[] __asm__("s_098299e8");
extern const char s_canNotInstantiate[] __asm__("s_098299f8");

struct COrionByteReader {
    COrionByteReader(const UInt8 *data) : m_data(data) {}
    ~COrionByteReader() {}
    void read(UInt64 &value)
    {
        UInt64 result = ((UInt64)m_data[0]) | ((UInt64)m_data[1] << 8) | ((UInt64)m_data[2] << 16) |
                        ((UInt64)m_data[3] << 24) | ((UInt64)m_data[4] << 32) | ((UInt64)m_data[5] << 40) |
                        ((UInt64)m_data[6] << 48) | ((UInt64)m_data[7] << 56);
        m_data += 8;
        value = result;
    }
    void read(UInt32 &value)
    {
        UInt32 result = ((UInt32)m_data[0]) | ((UInt32)m_data[1] << 8) | ((UInt32)m_data[2] << 16) |
                        ((UInt32)m_data[3] << 24);
        m_data += 4;
        value = result;
    }

    const UInt8 *m_data;
};

Bool COrionIndex::create(SOrionDatabaseIndex &databaseIndex, COrionDatabase &database, COrionIndex *parent,
                         CHeapObjectBasePointer *basePointer, COrionIndex *&index)
{
    CGnTraceScope trace(&traceCreate);
    UInt8 kind;
    UInt32 amount;
    const UInt8 *data;
    if (databaseIndex.m_version.m_major == 4 && databaseIndex.m_version.m_minor <= 4) {
        kind = databaseIndex.m_kind;
        amount = 1u << databaseIndex.m_amountShift;
        data = reinterpret_cast<const UInt8 *>(&databaseIndex) + 27;
    } else if (databaseIndex.m_version.m_major == 3 && databaseIndex.m_version.m_minor >= 3 &&
               databaseIndex.m_version.m_minor <= 5) {
        kind = databaseIndex.m_kind;
        amount = databaseIndex.m_largeAmount;
        data = reinterpret_cast<const UInt8 *>(&databaseIndex) + 33;
    } else if (databaseIndex.m_version.m_major == 1 || databaseIndex.m_version.m_major == 2 ||
               (databaseIndex.m_version.m_major == 3 && databaseIndex.m_version.m_minor <= 2)) {
        kind = databaseIndex.m_kind;
        amount = databaseIndex.m_smallAmount;
        data = reinterpret_cast<const UInt8 *>(&databaseIndex) + 29;
    } else {
        GN_ASSERT(&traceCreate, GnError, 123, s_false,
                  (s_versionFailed, databaseIndex.m_version.m_major, databaseIndex.m_version.m_minor,
                   databaseIndex.m_version.m_revision));
        return false;
    }
    index = new (database.m_management, amount * (sizeof(UInt64) + sizeof(SOrionIndexChild)))
        COrionIndex(database, parent, basePointer);
    if (!index) {
        GN_ASSERT(&traceCreate, GnError, 132, s_oIndexNotNull, (s_canNotInstantiate));
        return false;
    }
    index->m_kind = kind;
    index->m_amount = amount;
    index->m_offsets = reinterpret_cast<UInt64 *>(index + 1);
    index->m_children = reinterpret_cast<SOrionIndexChild *>(index->m_offsets + amount);
    COrionByteReader reader(data);
    UInt32 i;
    UInt64 *offset = index->m_offsets;
    for (i = amount; i != 0; i--, offset++)
        reader.read(*offset);
    SOrionIndexChild *child = index->m_children;
    for (i = amount; i != 0; i--, child++) {
        new (child) SOrionIndexChild();
        reader.read(child->m_offset);
    }
    child = index->m_children;
    for (i = amount; i != 0; i--, child++)
        reader.read(child->m_size);
    return true;
}
