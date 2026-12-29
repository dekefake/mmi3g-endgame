/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN25CPersistencyCacheIteratorC1Ei=0x08518f94 */

class CIRCPresCtrl;
class CPersistenceData;
class CPersistencyCacheIterator;
class CPersistencyCacheList;

class CIRCPresCtrl {
public:
    int appendWord(CPersistenceData *, short *) __asm__("FUN_088f89d4");
};

class CPersistenceData {
public:
    int append(char *) __asm__("FUN_0832bf24");
};

class CPersistencyCacheIterator {
public:
    CPersistencyCacheIterator(int);

    int m_0;
};

class CPersistencyCacheList {
public:
    int findPosition(int, int) __asm__("FUN_0851af0c");
    int findPositionFromStart(int, int) __asm__("FUN_0851af98");

    int *m_0;
};

int CPersistencyCacheList::findPositionFromStart(int it, int entry)
{
    CPersistencyCacheIterator iterator(*m_0);
    return findPosition(iterator.m_0, entry);
}

int CIRCPresCtrl::appendWord(CPersistenceData *data, short *value)
{
    unsigned value2;
    char value3;
    char value4;

    value2 = *value;
    value3 = value2 >> 8;
    value4 = value2;
    data->append(&value3);
    return data->append(&value4);
}
