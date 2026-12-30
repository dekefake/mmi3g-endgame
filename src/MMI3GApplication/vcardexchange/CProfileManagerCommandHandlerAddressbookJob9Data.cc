/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAdbActionQueue {
public:
    int finished() __asm__("FUN_08883070");
};

class CProfileManagerCommandHandlerAddressbookJob9Data {
public:
    void finished() __asm__("FUN_08893da0");

private:
    int m_pad0[306];
    CAdbActionQueue m_adbActionQueue;
};

void CProfileManagerCommandHandlerAddressbookJob9Data::finished()
{
    m_adbActionQueue.finished();
}
