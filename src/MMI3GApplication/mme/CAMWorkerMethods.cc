/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAMSubObj {
public:
    int m_0;
};

class CAMWorker {
public:
    void start() __asm__("FUN_08c6e434");
    CAMSubObj *sub57c() __asm__("FUN_091f39b2");

private:
    int m_0;
    unsigned char m_4;
    char m_5[28935];
    CAMSubObj m_sub57c;
};

void hbNotifyShadows(int fblockId) __asm__("FUN_08064254");

void CAMWorker::start()
{
    hbNotifyShadows(m_4);
}

CAMSubObj *CAMWorker::sub57c()
{
    return &m_sub57c;
}
