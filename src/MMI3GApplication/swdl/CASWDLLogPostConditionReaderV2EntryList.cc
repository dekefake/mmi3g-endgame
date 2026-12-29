/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLLogPostConditionReaderV2EntryListMember4 {
public:
    void *at(int index) __asm__("FUN_08696444");
};

class CASWDLLogPostConditionReaderV2EntryList {
public:
    void *at(int index) __asm__("FUN_08696478");

private:
    int m_pad0;
    CASWDLLogPostConditionReaderV2EntryListMember4 m_4;
};

void *CASWDLLogPostConditionReaderV2EntryList::at(int index)
{
    return m_4.at(index);
}
