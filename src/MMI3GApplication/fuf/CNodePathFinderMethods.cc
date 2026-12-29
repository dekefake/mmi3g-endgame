/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CConstituentNode;
class CFDNode;
class CFeatureIndexTable;
class SNodePathFinderData;

class CFeatureCountTable {
public:
    void add(const CFeatureIndexTable &table, int first, int last) __asm__("FUN_08e67508");

    int m_0;
};

class CFeatureIndexTable {
public:
    int first() const __asm__("FUN_08c7bdbc");
};

class CNodePath {
public:
    CConstituentNode *getNode() const __asm__("FUN_08e65596");

    int m_0[2];
    CConstituentNode *m_node;
};

class CNodePathFinder {
public:
    CFDNode *getNode() const __asm__("FUN_08e6573c");
    int getDepth() const __asm__("FUN_08e6574e");

    int m_0[6];
    SNodePathFinderData *m_24;
};

class CPatternText : public CFeatureCountTable {
public:
    void add(const CFeatureIndexTable &features) __asm__("FUN_08e675c0");
};

class SNodePathFinderData {
public:
    CFDNode *m_0;
    int m_4;
};

CConstituentNode *CNodePath::getNode() const
{
    return m_node;
}

CFDNode *CNodePathFinder::getNode() const
{
    return m_24->m_0;
}

int CNodePathFinder::getDepth() const
{
    return m_24->m_4;
}

void CPatternText::add(const CFeatureIndexTable &features)
{
    CFeatureCountTable::add(features, features.first(), 0);
}
