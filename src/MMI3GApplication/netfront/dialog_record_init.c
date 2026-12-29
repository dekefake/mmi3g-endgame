/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct DialogRecord {
    int m_type;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24[3];
    int m_36;
    int m_40;
};

void dialogRecordInit(struct DialogRecord *record) __asm__("FUN_08a4a08c");

void dialogRecordInit(struct DialogRecord *record)
{
    int empty = 0;
    record->m_type = 3;
    record->m_40 = record->m_36 = record->m_20 = record->m_8 = record->m_12 = record->m_16 = record->m_4 =
        empty;
}
