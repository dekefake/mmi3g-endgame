/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlIpc;

class CGSwdlIpcWorkerNotificationEvent {
public:
    static void removeReceiver(CSwdlIpc *receiver) __asm__("FUN_08f9ea98");
};

class CHBSWDLJobBase {
public:
    void finish(int errorCode) __asm__("FUN_08f9e4c4");

    int m_0;
};

class CSwdlIpc {
public:
    void vf18(int errorCode) __asm__("FUN_08fa49e4");

private:
    int m_0[77];
    CHBSWDLJobBase m_308;
};

void CSwdlIpc::vf18(int errorCode)
{
    CGSwdlIpcWorkerNotificationEvent::removeReceiver(this);
    m_308.finish(errorCode);
}
