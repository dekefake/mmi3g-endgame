/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLSvmHistoryData {
public:
    int isUpdating() __asm__("FUN_086d8f8e");

private:
    int m_0[23];
    int m_isUpdating;
};

int CASWDLSvmHistoryData::isUpdating()
{
    return m_isUpdating;
}
