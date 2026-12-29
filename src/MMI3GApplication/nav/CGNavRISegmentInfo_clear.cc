/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09869534 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#pragma interface

class CHBString
{
public:
    CHBString(const char *text);
    ~CHBString();
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    int m_0;
};

class CNavSegmentPart
{
public:
    virtual ~CNavSegmentPart();
};

class CNavRISegmentInfo
{
public:
    void clear() __asm__("FUN_08e3605c");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CHBString m_name;
    CNavSegmentPart *m_20;
    CNavSegmentPart *m_24;
};

void CNavRISegmentInfo::clear()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    CHBString empty("");
    m_name = empty;
    if (m_20) {
        delete m_20;
        m_20 = 0;
    }
    if (m_24) {
        delete m_24;
        m_24 = 0;
    }
}
