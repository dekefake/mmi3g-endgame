/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLStartAppListUnfinishedDL {
public:
    void processNextDeviceInTodoList() __asm__("FUN_086c9490");

    int m_0[24];
};

class CACtrlSoftwareDownloadData : public CASWDLStartAppListUnfinishedDL {
public:
    void base12Slot5() __asm__("FUN_086c95f0");

    int m_96;
};

class CASWDLUnfinishedEntriesData {
public:
    void remove(int value1, int value2) __asm__("FUN_086c8e30");

    int m_0;
};

class CASWDLUnfinishedEntries {
public:
    void removeAt(int index) __asm__("FUN_086c8ea8");

    int m_0;
    CASWDLUnfinishedEntriesData m_4;
};

void CASWDLUnfinishedEntries::removeAt(int index)
{
    m_4.remove(index, index);
}

void CACtrlSoftwareDownloadData::base12Slot5()
{
    m_96 = 0;
    processNextDeviceInTodoList();
}
