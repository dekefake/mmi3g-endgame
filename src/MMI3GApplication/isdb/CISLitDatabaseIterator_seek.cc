/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: _ZN14CISLitLocationC1Ev=0x0822c3c6 */
#include "CISLitDatabaseIterator.h"

static inline const CISLitCursor *getCursor(const CISLitCursorTable *cursors)
{
    return cursors && cursors->isUsed() ? &cursors->m_cursor : 0;
}

static inline int getNextRecord(const CISLitIterator *iterator)
{
    int record = iterator->m_recordNumber;
    return record + iterator->m_index.m_element + 1;
}

int CISLitDatabaseIterator::seek(int block, int index, const CISLitLocationList *list, int mode)
{
    if (m_blockIndex != block || m_recordNumber > index) {
        if (m_database) {
            const char *text;
            unsigned size;
            void *loadedBlock = m_database->loadBlock(block, &text, &size, &m_cursors);
            setBlock(loadedBlock);
            if (!loadedBlock) {
                m_blockIndex = -1;
                return 0;
            }
            const CISLitCursor *cursor = getCursor(m_cursors);
            open(text, size, block, (void *)m_database->getInfo()->m_data, (const char *)m_database->getInfo()->m_tree, cursor);
            m_blockIndex = block;
        }
    }
    if (m_cursors)
        const_cast<CISLitCursorTable *>(m_cursors)->position(this, index, m_blockSize);
    while (getEndRecord() <= index) {
        if (!parse()) {
            m_blockIndex = -1;
            setBlock(0);
            return 0;
        }
    }
    if (m_recordNumber < index) {
        if (getNextRecord(this) > index)
            rewind();
        while (getNextRecord(this) < index) {
            if (!parseNext(list, getElementRecord() + 2 != index)) {
                m_blockIndex = -1;
                setBlock(0);
                return 0;
            }
        }
    }
    return 1;
}
