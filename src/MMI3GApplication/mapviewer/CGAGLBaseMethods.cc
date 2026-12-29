/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGAGLBase {
public:
    void initState() __asm__("FUN_08d0e188");
};

void glEnableClientState(int array) __asm__("FUN_080499d4");
void glBlendFunc(int source, int destination) __asm__("FUN_0804d084");

void CGAGLBase::initState()
{
    glEnableClientState(32884);
    glBlendFunc(770, 771);
}
