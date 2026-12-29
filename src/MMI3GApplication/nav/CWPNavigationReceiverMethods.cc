/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWPNavigationFromRGWP {
public:
    void checkMessages() __asm__("FUN_081f7b60");

    int m_0;
};

class CWPNavigationReceiver : public CWPNavigationFromRGWP {
public:
    void checkRingSpeicher() __asm__("FUN_081f7c4c");
};

void CWPNavigationReceiver::checkRingSpeicher()
{
    checkMessages();
}
