/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

void *hbAlloc(int size, int isCleared) __asm__("FUN_0805e840");
void hbFree(void *memory) __asm__("FUN_0805e7a0");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char fileDSPComm[] __asm__("s_0951aa94");

class CHBOutputStream {
public:
    virtual ~CHBOutputStream();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int write(const void *data, int size);

    int m_4[2];
    int m_size;
};

class CHBMessageStream {
public:
    CHBOutputStream &output() { return m_output; }
    void clear() { m_output.m_size = 0; }

private:
    int m_0;
    CHBOutputStream m_output;
};

class CGDTCPDSPCommunication {
public:
    void readKeys(CHBMessageStream &keys, int size) __asm__("FUN_08441060");
};

void CGDTCPDSPCommunication::readKeys(CHBMessageStream &keys, int size)
{
    void *data = hbAlloc(size, 1);
    if (!data) {
        hbAssertFailed(225, fileDSPComm);
        return;
    }
    keys.clear();
    keys.output().write(data, size);
    hbFree(data);
    data = 0;
}
