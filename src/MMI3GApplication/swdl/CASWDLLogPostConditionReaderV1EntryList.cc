/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLLogPostConditionReaderV1EntryListMember4 {
public:
    void *at(int index) __asm__("FUN_0869366c");
};

class CASWDLLogPostConditionReaderV1EntryList {
public:
    void *at(int index) __asm__("FUN_086936a0");

private:
    int m_pad0;
    CASWDLLogPostConditionReaderV1EntryListMember4 m_4;
};

void *CASWDLLogPostConditionReaderV1EntryList::at(int index)
{
    return m_4.at(index);
}
