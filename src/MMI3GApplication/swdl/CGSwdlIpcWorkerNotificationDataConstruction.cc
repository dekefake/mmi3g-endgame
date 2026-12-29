/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBIpcMessageC2ERKS_=0x08fa6788 _ZN31CGSwdlIpcWorkerNotificationDataC1ERKS_=0x08fa5e78 _ZN13CHBIpcMessageD2Ev=0x08fa67a0 _ZN31CGSwdlIpcWorkerNotificationDataD1Ev=0x08fa5e8c _ZN31CGSwdlIpcWorkerNotificationDataC1E13CHBIpcMessage=0x08fa5e64 */

class CHBIpcMessage {
public:
    CHBIpcMessage(const CHBIpcMessage &other);
    ~CHBIpcMessage();

    int m_0;
};

class CGSwdlIpcWorkerNotificationData : public CHBIpcMessage {
public:
    CGSwdlIpcWorkerNotificationData(const CGSwdlIpcWorkerNotificationData &other);
    ~CGSwdlIpcWorkerNotificationData();
    CGSwdlIpcWorkerNotificationData(CHBIpcMessage message);
};

CGSwdlIpcWorkerNotificationData::CGSwdlIpcWorkerNotificationData(const CGSwdlIpcWorkerNotificationData &other)
    : CHBIpcMessage(other)
{
}

CGSwdlIpcWorkerNotificationData::~CGSwdlIpcWorkerNotificationData()
{
}

CGSwdlIpcWorkerNotificationData::CGSwdlIpcWorkerNotificationData(CHBIpcMessage message)
    : CHBIpcMessage(message)
{
}
