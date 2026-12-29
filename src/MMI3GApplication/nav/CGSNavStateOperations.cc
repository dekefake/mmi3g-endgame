/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavCommand;

class CGSNavState {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c(CNavCommand *command) = 0;
    void enterGetFileStatus(CNavCommand *command) __asm__("FUN_08db9898");

private:
    int m_4[3];
    CNavCommand *m_16;
};

void CGSNavState::enterGetFileStatus(CNavCommand *command)
{
    m_16 = command;
    vf0c(command);
}
