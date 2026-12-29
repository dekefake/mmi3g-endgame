/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSmsPresCntrlFSM {
    char m_pad[56];
    int m_val56;
    int m_val60;
};

class CSmsPresentationController {
public:
    CSmsPresCntrlFSM &fsm() __asm__("FUN_08962bf0");
};

class CSmsPresCntrlActionHandler {
public:
    CSmsPresCntrlFSM &setVal60(const int &val) __asm__("FUN_089696f0");
    CSmsPresCntrlFSM &setVal56(const int &val) __asm__("FUN_08969714");
private:
    char m_pad[8];
    CSmsPresentationController *m_ctrl;
};

CSmsPresCntrlFSM &CSmsPresCntrlActionHandler::setVal60(const int &val)
{
    CSmsPresCntrlFSM &f = m_ctrl->fsm();
    f.m_val60 = val;
    return f;
}

CSmsPresCntrlFSM &CSmsPresCntrlActionHandler::setVal56(const int &val)
{
    CSmsPresCntrlFSM &f = m_ctrl->fsm();
    f.m_val56 = val;
    return f;
}

