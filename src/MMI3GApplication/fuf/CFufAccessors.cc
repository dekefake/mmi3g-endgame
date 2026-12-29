/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CArcCursor;
class CArcCursorItem;
class CConstituentGroup;
class CConstituentNode;
class CFDGraphIterator;
class CFeatureEntryPosition;
class CFeatureRef;
class CFufEnvironment;
class CFufNode2Path;
class CGrammarSymbol;
class CNodeCursor;
class CNodePathFinder;
class CNodeStorage;
class CNodeStorageItem;

class CConstituentGroup {
public:
    bool isState() __asm__("FUN_08e5ec50");

    int m_0[6];
    int m_24;
};

class CConstituentNode {
public:
    int isUnnumbered() const __asm__("FUN_08e620b6");

    int m_0[9];
    int m_36;
};

class CArcCursor {
public:
    int isEnd() const __asm__("FUN_08e65540");

    int m_0;
    CArcCursorItem *m_4;
};

class CFeatureEntryPosition {
public:
    CGrammarSymbol *name() const __asm__("FUN_08e7121c");
};

class CArcCursorItem {
public:
    int m_0[25];
    CFeatureEntryPosition m_100;
};

class CNodePathFinder {
public:
    int isEnd() const __asm__("FUN_08e65728");

    int m_0[5];
    int m_20;
};

class CNodeCursor {
public:
    int isEnd() const __asm__("FUN_08e6de2a");

    int m_0;
    int m_4;
};

class CFDGraphIterator {
public:
    int isEnd() const __asm__("FUN_08e6eade");

    int m_0;
};

class CFeatureRef {
public:
    int m_0;
};

class CFufEnvironment {
public:
    const CFeatureRef &getBasicType(int index) const __asm__("FUN_08e6f200");

    int m_0[24];
    CFeatureRef m_96[1];
};

class CNodeStorage {
public:
    bool isState() __asm__("FUN_08e6f2a8");
    int isEmpty() const __asm__("FUN_08e6f2bc");

    int m_0;
    CNodeStorageItem *m_4;
    int m_8;
};

class CNodeStorageItem {
public:
    int m_0;
};

class CFufNode2Path {
public:
    bool vf08(int value, int value2) __asm__("FUN_08e72f7c");
};

bool CConstituentGroup::isState()
{
    return !m_24;
}

int CConstituentNode::isUnnumbered() const
{
    return !m_36;
}

int CArcCursor::isEnd() const
{
    return !m_4 || !m_4->m_100.name();
}

int CNodePathFinder::isEnd() const
{
    return !m_20;
}

int CNodeCursor::isEnd() const
{
    return !m_4;
}

int CFDGraphIterator::isEnd() const
{
    return !m_0;
}

const CFeatureRef &CFufEnvironment::getBasicType(int index) const
{
    return m_96[index];
}

bool CNodeStorage::isState()
{
    return !m_8;
}

int CNodeStorage::isEmpty() const
{
    return !m_4->m_0;
}

bool CFufNode2Path::vf08(int value, int value2)
{
    return value == value2;
}
