/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CStringList {
public:
    CStringList &operator=(CStringList &) __asm__("FUN_0832d5f8");
};

class CNavResult2IntListData {
public:
    CNavResult2IntListData &operator=(CNavResult2IntListData &navResult2IntListData) __asm__("FUN_08db4380");

    int m_value;
    CStringList m_stringList;
};

CNavResult2IntListData &CNavResult2IntListData::operator=(CNavResult2IntListData &navResult2IntListData)
{
    m_value = navResult2IntListData.m_value;
    m_stringList = navResult2IntListData.m_stringList;
    return *this;
}
