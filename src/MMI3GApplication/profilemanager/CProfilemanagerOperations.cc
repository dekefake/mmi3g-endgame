/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CProfileManagerPresCtrl;

class CProfileManagerPresCtrl {
public:
    void vf98() __asm__("FUN_088913e4");
    void handleInitialPhonebookAccess() __asm__("FUN_08891424");
    bool isObjectAccessReady() const __asm__("FUN_088911ec");
    void initialPhonebookAccess() __asm__("FUN_0889130c");

    int m_0[285];
    int m_1140;
};

void CProfileManagerPresCtrl::vf98()
{
    if (m_1140 && isObjectAccessReady())
        initialPhonebookAccess();
}

void CProfileManagerPresCtrl::handleInitialPhonebookAccess()
{
    if (isObjectAccessReady())
        initialPhonebookAccess();
}
