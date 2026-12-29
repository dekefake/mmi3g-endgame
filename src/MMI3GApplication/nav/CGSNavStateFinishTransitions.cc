/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGStateCell;

class CNavCommandFinishBase {
public:
    void finishTransition(CGStateCell *from, CNavCommandFinishBase *to) __asm__("FUN_08daee46");
};

class CGSNavDialogueClearCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db2314");
private:
    char m_pad[16];
    CGStateCell *m_from;
};

class CGSNavCurrentLDStepCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db256c");
private:
    char m_pad[16];
    CGStateCell *m_from;
};

class CNavDialogueRemainingRouteQueue {
public:
    void append(const void *item) __asm__("FUN_08db4874");
};

class CGSNavDialogueRemainingRouteCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db48f0");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueRemainingRouteQueue m_queue;
};

class CNavDialogueGuidanceQueue {
public:
    void append(const void *item) __asm__("FUN_08db4d78");
};

class CGSNavDialogueGuidanceCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db4d94");
private:
    char m_pad0[16];
    char m_item[20];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueGuidanceQueue m_queue;
};

class CNavDialogueFormatQueue {
public:
    void append(const void *item) __asm__("FUN_08db5550");
};

class CGSNavDialogueFormatCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db556c");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueFormatQueue m_queue;
};

class CNavDialogueAttributeQueue {
public:
    void append(const void *item) __asm__("FUN_08db5730");
};

class CGSNavDialogueAttributeCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db574c");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueAttributeQueue m_queue;
};

class CNavDialogueFileNameQueue {
public:
    void append(const void *item) __asm__("FUN_08db5964");
};

class CGSNavDialogueFileNameCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db59b0");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueFileNameQueue m_queue;
};

class CNavDialogueFileStatusQueue {
public:
    void append(const void *item) __asm__("FUN_08db5bcc");
};

class CGSNavDialogueFileStatusCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db5be8");
private:
    char m_pad0[16];
    char m_item[20];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueFileStatusQueue m_queue;
};

class CNavDialogueFileListQueue {
public:
    void append(const void *item) __asm__("FUN_08db5e00");
};

class CGSNavDialogueFileListCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db5e1c");
private:
    char m_pad0[16];
    char m_item[28];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueFileListQueue m_queue;
};

class CNavDialogueFileQueue {
public:
    void append(const void *item) __asm__("FUN_08db5fe0");
};

class CGSNavDialogueFileCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db5ffc");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueFileQueue m_queue;
};

class CNavDialogueResultQueue {
public:
    void append(const void *item) __asm__("FUN_08db61c0");
};

class CGSNavDialogueResultCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db61dc");
private:
    char m_pad0[16];
    char m_item[16];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueResultQueue m_queue;
};

class CNavDialogueDestinationQueue {
public:
    void append(const void *item) __asm__("FUN_08db63f4");
};

class CGSNavDialogueDestinationCommand : public CNavCommandFinishBase {
public:
    void finish() __asm__("FUN_08db6410");
private:
    char m_pad0[16];
    char m_item[40];
    CGStateCell *m_from;
    char m_pad1[16];
    CNavDialogueDestinationQueue m_queue;
};

void CGSNavDialogueClearCommand::finish()
{
    finishTransition(m_from, this);
}

void CGSNavCurrentLDStepCommand::finish()
{
    finishTransition(m_from, this);
}

void CGSNavDialogueRemainingRouteCommand::finish()
{
    m_queue.append(m_item);
    finishTransition(m_from, this);
}

void CGSNavDialogueGuidanceCommand::finish()
{
    m_queue.append(m_item);
    finishTransition(m_from, this);
}

void CGSNavDialogueFormatCommand::finish()
{
    m_queue.append(m_item);
    finishTransition(m_from, this);
}

void CGSNavDialogueAttributeCommand::finish()
{
    m_queue.append(m_item);
    finishTransition(m_from, this);
}

void CGSNavDialogueFileNameCommand::finish()
{
    m_queue.append(m_item);
    finishTransition(m_from, this);
}

void CGSNavDialogueFileStatusCommand::finish()
{
    m_queue.append(m_item);
    finishTransition(m_from, this);
}

void CGSNavDialogueFileListCommand::finish()
{
    m_queue.append(m_item);
    finishTransition(m_from, this);
}

void CGSNavDialogueFileCommand::finish()
{
    m_queue.append(m_item);
    finishTransition(m_from, this);
}

void CGSNavDialogueResultCommand::finish()
{
    m_queue.append(m_item);
    finishTransition(m_from, this);
}

void CGSNavDialogueDestinationCommand::finish()
{
    m_queue.append(m_item);
    finishTransition(m_from, this);
}

