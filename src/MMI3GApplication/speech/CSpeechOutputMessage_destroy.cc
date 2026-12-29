/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CSpeechOutputMessageD0Ev=0x08e5a144 _ZTV20CSpeechOutputMessage=0x0986d47c */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CSpeechOutputMessage {
public:
    virtual ~CSpeechOutputMessage();

    void operator delete(void *memory) __asm__("FUN_082f367c");

private:
    CObject *m_text;
    int m_size;
};

extern const char textMessageFile[] __asm__("s_0986d4a0");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

CSpeechOutputMessage::~CSpeechOutputMessage()
{
    if (!m_text)
        hbAssertFailed(36, textMessageFile);
    delete m_text;
    m_text = 0;
    m_size = 0;
}
