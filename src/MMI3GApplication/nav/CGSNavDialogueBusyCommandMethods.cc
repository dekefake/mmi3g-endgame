/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSNavDialogueBusyCommand {
public:
    void doVf0c(int value1, CGSNavDialogueBusyCommand *owner) __asm__("FUN_08daee1c");
    void vf0c() __asm__("FUN_08db23dc");

    int m_0[4];
    int m_16;
};

class CGSNavDialogueRequestCommand {
public:
    void doVf0c(int value1, CGSNavDialogueRequestCommand *owner) __asm__("FUN_08daee46");
    void vf0c() __asm__("FUN_08db224c");

    int m_0[4];
    int m_16;
};

class CNavNotifyCommand {
public:
    void doVf0c(int value1, CNavNotifyCommand *owner) __asm__("FUN_08daee64");
    void vf0c() __asm__("FUN_08db2378");

    int m_0[4];
    int m_16;
};

void CGSNavDialogueRequestCommand::vf0c()
{
    doVf0c(m_16, this);
}

void CNavNotifyCommand::vf0c()
{
    doVf0c(m_16, this);
}

void CGSNavDialogueBusyCommand::vf0c()
{
    doVf0c(m_16, this);
}
