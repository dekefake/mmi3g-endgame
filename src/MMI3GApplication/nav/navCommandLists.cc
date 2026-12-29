/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV34CGSNavDialogueAttributeCommandBase=0x0984f238 _ZTV25CSNavCurrentLDCommandBase=0x098512b8 _ZN34CGSNavDialogueAttributeCommandBaseC1Ev=0x08dae724 _ZN25CSNavCurrentLDCommandBaseC1Ev=0x08dc6d08 */
#pragma interface

class CGSNavDialogueAttributeCommandBase;

extern int dialogueCommandCount __asm__("d_09a5b044");
extern CGSNavDialogueAttributeCommandBase *lastDialogueCommand __asm__("d_09a5b048");
extern CGSNavDialogueAttributeCommandBase *firstDialogueCommand __asm__("d_09a5b04c");

class CGSNavDialogueAttributeCommandBase {
public:
    CGSNavDialogueAttributeCommandBase();
    virtual void v0();

private:
    void setNext(CGSNavDialogueAttributeCommandBase *next) __asm__("FUN_08dae714");

    int m_isEnabled;
    CGSNavDialogueAttributeCommandBase *m_next;
    int m_index;
};

CGSNavDialogueAttributeCommandBase::CGSNavDialogueAttributeCommandBase() : m_isEnabled(1), m_next(0)
{
    m_index = dialogueCommandCount;
    dialogueCommandCount = dialogueCommandCount + 1;
    if (m_index > 0) {
        m_next = firstDialogueCommand;
        lastDialogueCommand->setNext(this);
    } else {
        firstDialogueCommand = this;
    }
    lastDialogueCommand = this;
}

class CSNavCurrentLDCommandBase;

extern int currentLDCommandCount __asm__("d_09a5b050");
extern CSNavCurrentLDCommandBase *lastCurrentLDCommand __asm__("d_09a5b054");
extern CSNavCurrentLDCommandBase *firstCurrentLDCommand __asm__("d_09a5b058");

class CSNavCurrentLDCommandBase {
public:
    CSNavCurrentLDCommandBase();
    virtual void v0();

private:
    void setNext(CSNavCurrentLDCommandBase *next) __asm__("FUN_08dc6cf8");

    int m_isEnabled;
    CSNavCurrentLDCommandBase *m_next;
    int m_index;
};

CSNavCurrentLDCommandBase::CSNavCurrentLDCommandBase() : m_isEnabled(1), m_next(0)
{
    m_index = currentLDCommandCount;
    currentLDCommandCount = currentLDCommandCount + 1;
    if (m_index > 0) {
        m_next = firstCurrentLDCommand;
        lastCurrentLDCommand->setNext(this);
    } else {
        firstCurrentLDCommand = this;
    }
    lastCurrentLDCommand = this;
}
