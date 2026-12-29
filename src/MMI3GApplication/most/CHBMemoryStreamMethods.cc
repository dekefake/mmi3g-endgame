/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SMemoryStreamData;

class CHBMemoryStream {
public:
    const char *data() const __asm__("FUN_0807d964");

private:
    int m_0[2];
    SMemoryStreamData *m_8;
};

class SMemoryStreamData {
public:
    int m_0[2];
    char m_8;
};

const char *CHBMemoryStream::data() const
{
    return &m_8->m_8;
}
