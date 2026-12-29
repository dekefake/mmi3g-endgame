/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBByteStream;
class CRBDiagExecInfo;
class CRBDiagValue;

class CHBByteStream {
public:
    void release() __asm__("FUN_08c7a7d0");

    char *m_0;
};

class CRBDiagValue {
public:
    int *get() const __asm__("FUN_093b6618");

    int m_0;
};

class CRBDiagExecInfo {
public:
    int value() const __asm__("FUN_093b6630");

    int m_0[36];
    CRBDiagValue m_144;
};

void releaseBlock(char *, int) __asm__("FUN_0804992c");

extern char s_emptyStream[] __asm__("d_09a583c4");

void CHBByteStream::release()
{
    if (m_0 != s_emptyStream)
        releaseBlock(m_0, 1);
}

int CRBDiagExecInfo::value() const
{
    const CRBDiagValue &value = m_144;
    if (value.m_0)
        return *value.get();
    return 0;
}
