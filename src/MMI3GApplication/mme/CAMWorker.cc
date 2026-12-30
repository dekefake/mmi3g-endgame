/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CAMSubObj {
    int m_0;
};

class CAMWorker {
public:
    CAMSubObj *sub578() __asm__("FUN_08754ea4");

private:
    int m_pad0[1288];
    CAMSubObj m_sub578;
};

CAMSubObj *CAMWorker::sub578()
{
    return &m_sub578;
}
