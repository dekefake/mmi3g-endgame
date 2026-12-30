/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CPersistencyMapC2ERKS_=0x08c7b99c _ZN23CPersistencyJobListBaseC1ERKS_=0x0851ac68 _ZTV23CPersistencyJobListBase=0x0954d234 */
#pragma interface

struct SPersistencyRange {
    int m_first;
    int m_last;
};

class CPersistencyMap {
public:
    CPersistencyMap(const CPersistencyMap &map);
    virtual ~CPersistencyMap();

private:
    int m_4[17];
};

class CPersistencyJobListBase : public CPersistencyMap {
public:
    CPersistencyJobListBase(const CPersistencyJobListBase &list);
    virtual ~CPersistencyJobListBase();

private:
    SPersistencyRange m_range;
};

CPersistencyJobListBase::CPersistencyJobListBase(const CPersistencyJobListBase &list)
    : CPersistencyMap(list)
{
    m_range = list.m_range;
}
