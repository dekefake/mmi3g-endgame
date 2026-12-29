/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGGRLineContainerVBOTextured {
public:
    char *offsetPointer() const __asm__("FUN_09320bc8");

private:
    int m_pad[10];
    char *m_40;
};

char *CGGRLineContainerVBOTextured::offsetPointer() const
{
    return m_40 + 212;
}
