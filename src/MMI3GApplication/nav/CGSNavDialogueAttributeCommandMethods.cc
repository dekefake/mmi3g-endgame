/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSNavDialogueReferenceCommand;
class CGSNavDialogueRouteCommand;

class CGSNavDialogueBusyCommand {
public:
    void doVf0c(int value1, CGSNavDialogueRouteCommand *owner) __asm__("FUN_08daee1c");

    int m_0[4];
};

class CGSNavDialogueRequestCommand {
public:
    void doVf0c(int value1, CGSNavDialogueReferenceCommand *owner) __asm__("FUN_08daee46");

    int m_0[4];
};

class CGSNavDialogueReferenceCommand : public CGSNavDialogueRequestCommand {
public:
    void vf0c() __asm__("FUN_08db22b0");

    int m_16;
};

class CGSNavDialogueRouteCommand : public CGSNavDialogueBusyCommand {
public:
    void vf0c() __asm__("FUN_08db2440");

    int m_16;
};

void CGSNavDialogueReferenceCommand::vf0c()
{
    doVf0c(m_16, this);
}

void CGSNavDialogueRouteCommand::vf0c()
{
    doVf0c(m_16, this);
}
