/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CBase64SourceC1ER15CHBMemoryBuffer=0x088a92b4 _ZN14CBase64EncodedC1ER15CHBMemoryBuffer=0x088a9488 */

class CHBMemoryBuffer;

class CBase64Encoded {
public:
    CBase64Encoded(CHBMemoryBuffer &memoryBuffer);

    CHBMemoryBuffer *m_0;
    int m_atEnd;
};

class CBase64Source {
public:
    CBase64Source(CHBMemoryBuffer &memoryBuffer);

    CHBMemoryBuffer *m_0;
    int m_4;
};

CBase64Source::CBase64Source(CHBMemoryBuffer &memoryBuffer)
{
    m_0 = &memoryBuffer;
    m_4 = 0;
}

CBase64Encoded::CBase64Encoded(CHBMemoryBuffer &memoryBuffer)
{
    m_0 = &memoryBuffer;
    m_atEnd = 0;
}
