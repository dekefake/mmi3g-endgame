/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGStateCell;

class CNavCommandBase {
public:
    int startTransition(CGStateCell *from, CNavCommandBase *to) __asm__("FUN_08daee1c");
};

class CGSNavFileCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db24a4");
private:
    char m_pad[16];
    CGStateCell *m_from;
};

class CGSNavDialogueAttachCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db2508");
private:
    char m_pad[16];
    CGStateCell *m_from;
};

class CNavDialogueSpellFilterCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db4694");
};

class CGSNavDialogueSpellFilterCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db46b0");
private:
    char m_pad0[16];
    char m_item[44];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueSpellFilterCommandQueue m_queue;
};

class CNavDialogueRangeCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db4874");
};

class CGSNavDialogueRangeCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db4890");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueRangeCommandQueue m_queue;
};

class CGSNavDialogueNameCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db48c0");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueRangeCommandQueue m_queue;
};

class CGSNavDialogueTextCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db4920");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueRangeCommandQueue m_queue;
};

class CNavDialogueMetricCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db4ae4");
};

class CGSNavDialogueMetricCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db4b00");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueMetricCommandQueue m_queue;
};

class CGSNavDialogueFlagCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db4b30");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueMetricCommandQueue m_queue;
};

class CGSNavDialogueStateCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db4b60");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueMetricCommandQueue m_queue;
};

class CNavDialogueModeCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db4f58");
};

class CGSNavDialogueModeCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db4f74");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueModeCommandQueue m_queue;
};

class CNavDialogueCountryCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db5138");
};

class CGSNavDialogueCountryCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db5154");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueCountryCommandQueue m_queue;
};

class CNavDialoguePoiStrategyCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db5320");
};

class CGSNavDialoguePoiStrategyCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db533c");
private:
    char m_pad0[16];
    char m_item[20];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialoguePoiStrategyCommandQueue m_queue;
};

class CNavDialogueStatusCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db5964");
};

class CGSNavDialogueStatusCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db5980");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueStatusCommandQueue m_queue;
};

class CNavDialogueLocationCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db65d4");
};

class CGSNavDialogueLocationCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db65f0");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueLocationCommandQueue m_queue;
};

class CNavDialogueLocationInfoCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db6804");
};

class CGSNavDialogueLocationInfoCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db6820");
private:
    char m_pad0[16];
    char m_item[64];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueLocationInfoCommandQueue m_queue;
};

class CNavDialogueInputResultCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db6a40");
};

class CGSNavDialogueInputResultCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db6a5c");
private:
    char m_pad0[16];
    char m_item[28];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueInputResultCommandQueue m_queue;
};

class CNavDialogueContextCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db6c20");
};

class CGSNavDialogueContextCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db6c3c");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueContextCommandQueue m_queue;
};

class CNavDialogueStrategyCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db6e00");
};

class CGSNavDialogueStrategyCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db6e1c");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueStrategyCommandQueue m_queue;
};

class CNavDialogueMuteCommandQueue {
public:
    void append(const void *item) __asm__("FUN_08db6fe0");
};

class CGSNavDialogueMuteCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db6ffc");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueMuteCommandQueue m_queue;
};

class CGSNavHmiCommand : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08db7eb0");
private:
    char m_pad[16];
    CGStateCell *m_from;
};

class CNavApplicationStateQueue {
public:
    void append(const void *item) __asm__("FUN_08dbe258");
};

class CGSNavApplicationState : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08dbe274");
private:
    char m_pad0[16];
    char m_item[44];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavApplicationStateQueue m_queue;
};

class CNavFileStateQueue {
public:
    void append(const void *item) __asm__("FUN_08dbe438");
};

class CGSNavFileState : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08dbe454");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavFileStateQueue m_queue;
};

class CNavDestinationStateQueue {
public:
    void append(const void *item) __asm__("FUN_08db5730");
};

class CGSNavDestinationState : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08dbe484");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDestinationStateQueue m_queue;
};

class CNavFileStatusStateQueue {
public:
    void append(const void *item) __asm__("FUN_08dbe648");
};

class CGSNavFileStatusState : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08dbe664");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavFileStatusStateQueue m_queue;
};

class CNavFileInfoStateQueue {
public:
    void append(const void *item) __asm__("FUN_08dbe8a0");
};

class CGSNavFileInfoState : public CNavCommandBase {
public:
    int execute() __asm__("FUN_08dbe8bc");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavFileInfoStateQueue m_queue;
};

int CGSNavFileCommand::execute()
{
    return startTransition(m_from, this);
}

int CGSNavDialogueAttachCommand::execute()
{
    return startTransition(m_from, this);
}

int CGSNavDialogueSpellFilterCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueRangeCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueNameCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueTextCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueMetricCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueFlagCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueStateCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueModeCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueCountryCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialoguePoiStrategyCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueStatusCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueLocationCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueLocationInfoCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueInputResultCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueContextCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueStrategyCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDialogueMuteCommand::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavHmiCommand::execute()
{
    return startTransition(m_from, this);
}

int CGSNavApplicationState::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavFileState::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavDestinationState::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavFileStatusState::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}

int CGSNavFileInfoState::execute()
{
    m_queue.append(m_item);
    return startTransition(m_from, this);
}
