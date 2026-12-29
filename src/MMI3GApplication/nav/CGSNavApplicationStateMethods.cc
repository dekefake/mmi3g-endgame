/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSNavState;

class CGSNavDialogueBusyCommand {
public:
    void doVf0c(int value1, CGSNavState *owner) __asm__("FUN_08daee1c");

    int m_0[4];
};

class CGSNavState : public CGSNavDialogueBusyCommand {
public:
    void vf0c() __asm__("FUN_08dbd560");

private:
    int m_16;
};

void CGSNavState::vf0c()
{
    doVf0c(m_16, this);
}
