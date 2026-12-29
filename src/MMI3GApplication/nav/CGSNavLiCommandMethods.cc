/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSNavLiCommand {
public:
    void doVf0c(int value1, CGSNavLiCommand *owner) __asm__("FUN_08daee1c");
    void vf0c() __asm__("FUN_08dc49cc");

private:
    int m_0[4];
    int m_16;
};

void CGSNavLiCommand::vf0c()
{
    doVf0c(m_16, this);
}
