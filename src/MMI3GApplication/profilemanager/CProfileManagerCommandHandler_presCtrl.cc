/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SProfileField484 {
    int m_value;
};

struct CProfileManagerPresCtrl {
    char m_0[484];
    SProfileField484 m_484;
};

class CProfileManagerCommandHandler {
public:
    SProfileField484 getField484() __asm__("FUN_0889a988");

private:
    char m_0[68];
    CProfileManagerPresCtrl *m_presCtrl;
};

SProfileField484 CProfileManagerCommandHandler::getField484()
{
    return m_presCtrl->m_484;
}
