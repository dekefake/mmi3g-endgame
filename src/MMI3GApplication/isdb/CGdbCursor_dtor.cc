/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZN10CGdbCursorC2Ev=0x08cdf6a4 _ZN10CGdbCursorD2Ev=0x08cdf6c8 _ZN10CGdbCursorD1Ev=0x08cdf6ec _ZN10CGdbCursorD0Ev=0x08cdf710 _ZTV10CGdbCursor=0x09828700 _ZdlPv=0x0807e414 */
#pragma interface

void operator delete(void *memory);

class CGdbScope {
public:
    CGdbScope() {}
    ~CGdbScope() {}
};

class CGdbCursor {
public:
    CGdbCursor();
    virtual ~CGdbCursor();

private:
    bool m_isOpen;
    int m_8[3];
    long long m_position;
    void *m_first;
    int m_32;
    void *m_last;
};

CGdbCursor::CGdbCursor() : m_position(0), m_first(0), m_32(0), m_last(0)
{
    CGdbScope scope;
    m_isOpen = false;
}

CGdbCursor::~CGdbCursor()
{
    CGdbScope scope;
    m_isOpen = false;
    m_position = 0;
    m_first = 0;
    m_last = 0;
}
