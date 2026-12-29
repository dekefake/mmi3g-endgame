/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBTConnectionHistory;

class CBTDeviceInfoList {
public:
    CBTDeviceInfoList &operator=(CBTConnectionHistory &other) __asm__("FUN_0848a168");

    int m_0;
};

class CReconnectListHandler {
public:
    void setConnectionHistory(CBTConnectionHistory &history) __asm__("FUN_0880a2c8");

private:
    int m_0;
    CBTDeviceInfoList m_connectionHistory;
};

void CReconnectListHandler::setConnectionHistory(CBTConnectionHistory &history)
{
    m_connectionHistory = history;
}
