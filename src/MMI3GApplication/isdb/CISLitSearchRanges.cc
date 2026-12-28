/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: atoi=0x0804c9d8 strncpy=0x0804b1ac _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZdlPv=0x0807e414 sprintf=0x0804bf58 */
#include "CISLitSearch.h"
#include "CISLitHouseNumber.h"

extern "C" int atoi(const char *text);
extern "C" unsigned strlen(const char *text);
extern "C" char *strncpy(char *target, const char *source, unsigned size);
extern const short *_Ctype __asm__("d_09a610f0");

static inline unsigned getBit(const unsigned &flags, int bit)
{
    unsigned value = flags;
    value >>= bit;
    value &= 1;
    return value;
}

static inline int isUtf8Tree(const CISLitIterator &iterator) { return iterator.m_recordType == CISLitIterator::RecordTree && iterator.m_firstTile == CISLitIterator::TreeUtf8; }

static inline const char *getTreeText(const CISLitIterator &iterator)
{
    const char *text = iterator.m_blockHeader.m_text;
    return text + (unsigned short)iterator.m_flagsPoi;
}

extern "C" int sprintf(char *text, const char *format, ...);
extern const char s_value[] __asm__("s_09827b04");

static inline int isValued(const CISLitSearchEntry &entry) { return entry.m_kind >= 4 && entry.m_kind <= 6; }

static inline void storeValue(CISLitSearchEntry &entry, int value)
{
    entry.m_value = value;
    if (value)
        sprintf(entry.m_text, s_value, value);
}

static inline int isDigit(int character) { return _Ctype[character] & 32; }
static inline int isUnset(const CISLitLocation &location) { return location.m_block < 0; }
static inline int isSet(const CISLitLocation &location) { return location.m_block >= 0; }
static inline int isMissing(int value) { return value == 0; }
static inline int isMissing(const void *data) { return data == 0; }
static inline int isBefore(const CISLitLocation &first, const CISLitLocation &second)
{
    if (first.m_block == second.m_block)
        return (unsigned short)first.m_index < (unsigned short)second.m_index;
    return first.m_block < second.m_block;
}

void CISLitSearch::loadTree(const CISLitLocation &location, int amount)
{
    if (m_tree) {
        delete m_tree;
        m_tree = 0;
    }
    if (location.m_block < 0)
        return;
    if (amount <= 0)
        return;
    if (!m_targetIterator.position(&location, 0, 0))
        return;
    while (m_targetIterator.getRecordType() == CISLitIterator::RecordTree
           && m_targetIterator.getFirstTile() != CISLitIterator::TreeUtf8 && amount > 0) {
        if (isCancelled() || !m_targetIterator.next())
            return;
    }
    if (isUtf8Tree(m_targetIterator)) {
        unsigned encoding = getBit(m_flags, 28);
        unsigned type = getBit(m_flags, 29);
        int size = getBit(m_flags, 30);
        m_tree = createLitTree(encoding, type, size);
        if (m_tree)
            m_tree->load(CISLitIterator::TreeUtf8, getTreeText(m_targetIterator), m_targetIterator.m_poiAmount);
    }
}

int CISLitSearch::setValue(int value)
{
    CISLitSearchEntry &entry = getCurrent();
    if (isValued(entry) && entry.m_position) {
        if (entry.m_kind == 4) {
            storeValue(entry, value);
            return 1;
        }
        if (entry.m_kind == 6) {
            if (value == entry.m_firstValue) {
                storeValue(entry, value);
                return 1;
            }
            return 0;
        }
        m_iterator.rewind();
        int found;
        while ((found = m_iterator.parseNext(getList(), 0))) {
            if (m_iterator.m_elementIndex == value) {
                entry.m_value = value;
                sprintf(entry.m_text, s_value, value);
                return 1;
            }
        }
        return found;
    }
    return 0;
}

void CISLitSearch::collectRanges()
{
    m_buffer.initialise();
    for (CISLitDatabaseIterator *iterator = getFirstRange(&m_iterator); iterator; iterator = getNextRange(&m_iterator)) {
        if (iterator->hasRanges()) {
            const char *side;
            unsigned type;
            int low;
            int high;
            if (iterator->getFirstRange(&type, &low, &high, &side)) {
                do {
                    m_buffer.add(type, parseLitDirection(side), low, high, iterator->getLocation());
                } while (iterator->getNextRange(&type, &low, &high, &side));
            }
        }
    }
    m_buffer.sort();
    m_firstIndex = m_lastIndex = m_buffer.getAmount();
}

int CISLitSearch::collectTexts(const CISLitSearchEntry &entry)
{
    if (entry.m_firstValue <= 0 || entry.m_lastValue <= 0)
        return 0;
    if (!m_indexBuffer.initialise(entry.m_lastValue))
        return 0;
    for (CISLitDatabaseIterator *iterator = getFirstRange(&m_iterator); iterator; iterator = getNextRange(&m_iterator)) {
        if (iterator->m_recordType != CISLitIterator::RecordLastRange)
            break;
        iterator->rewind();
        while (iterator->parseNext(0, 0)) {
            CISLitLocation location = iterator->getElementStart();
            if (m_textIterator.position(&location, 0, 0) != 1 || m_indexBuffer.isFull())
                break;
            const char *text = m_textIterator.getDisplayText();
            if (!text)
                break;
            m_indexBuffer.add(iterator->getLocation(), iterator->getElementStart(), text, iterator->getElementIndex(), iterator->getIndexKey());
        }
    }
    CISLitDecodeTree *tree = m_tree;
    if (!tree && m_flags >> 29 & 1) {
        bool encoding = m_treeEncoding;
        bool size = getBit(m_flags, 30);
        tree = getDefaultLitTree(encoding, 1, size);
    }
    m_indexBuffer.sort(tree);
    return 1;
}

void CISLitSearch::setNumber(const char *text, CISLitSearchEntry *entry)
{
    if (!text || !*text) {
        entry->m_filter = 0;
        return;
    }
    entry->m_filter = 1;
    m_number = atoi(text);
    while (isDigit(*text) || *text == '.')
        text++;
    strncpy(m_suffix, text, 3);
    m_suffix[3] = 0;
}

int CISLitSearch::getState(const CISLitLocation *const location) const
{
    const CISLitSearchEntry &entry = getCurrent();
    if (entry.m_type == CISLitSearchEntry::TypeName)
        return 1;
    int state = 0;
    if (!::isUnset(entry.m_first) || !::isUnset(entry.m_location)) {
        if (!::isUnset(entry.m_last)) {
            if (isBefore(entry.m_location, *location)) {
                if (isBefore(entry.m_last, *location) <= 0)
                    state = 1;
            }
        }
    }
    return state;
}

CISLitLocation CISLitSearch::getSideLocation(int side)
{
    int number = atoi(getCurrent().m_text);
    for (CISLitDatabaseIterator *iterator = getFirstRange(&m_iterator); iterator; iterator = getNextRange(&m_iterator)) {
        if (iterator->getSides(number) & (1 << side))
            return iterator->getLocation();
    }
    return CISLitLocation();
}
