/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLSvmHistoryData;

class CASWDLSvmHistory {
public:
    int isUpdating() const __asm__("FUN_086c5c70");

private:
    int m_0[5];
    CASWDLSvmHistoryData *m_20;
};

class CASWDLSvmHistoryData {
public:
    int isUpdating() __asm__("FUN_086d8f8e");
};

int CASWDLSvmHistory::isUpdating() const
{
    return m_20->isUpdating();
}
