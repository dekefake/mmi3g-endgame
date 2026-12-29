/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSNavCurrentLDCommand {
public:
    void doVf0c(int value1, CGSNavCurrentLDCommand *owner) __asm__("FUN_08daee1c");
    void vf0c() __asm__("FUN_08dc72b8");

    int m_0[4];
    int m_16;
};

class CGSNavCurrentLDFinishCommand {
public:
    void doVf0c(int value1, CGSNavCurrentLDFinishCommand *owner) __asm__("FUN_08daee64");
    void vf0c() __asm__("FUN_08dc7b38");

    int m_0[4];
    int m_16;
};

void CGSNavCurrentLDCommand::vf0c()
{
    doVf0c(m_16, this);
}

void CGSNavCurrentLDFinishCommand::vf0c()
{
    doVf0c(m_16, this);
}
