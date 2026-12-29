/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBInputStream {
public:
    CHBInputStream &operator>>(unsigned short &value) const __asm__("FUN_0805e99c");

    int m_0;
};

class CHBTraceRequest {
public:
    void readShort(unsigned short &value) const __asm__("FUN_0807b6d4");

private:
    int m_0[3];
    CHBInputStream m_12;
};

void CHBTraceRequest::readShort(unsigned short &value) const
{
    m_12.operator>>(value);
}
