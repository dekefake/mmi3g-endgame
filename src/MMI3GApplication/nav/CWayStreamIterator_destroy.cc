/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CWayStreamIteratorD0Ev=0x0822a7b8 _ZTV18CWayStreamIterator=0x09423980 _ZdlPv=0x0807e414 */
#pragma interface

class CWayStreamIterator {
public:
    virtual ~CWayStreamIterator();

private:
    int m_4[224];
    int m_count;
    int m_904[1390];
    int m_openCount;
};

extern const char textIteratorFile[] __asm__("d_09423b38");
void assertClosed(const char *file, int line) __asm__("FUN_08235cfc");

CWayStreamIterator::~CWayStreamIterator()
{
    if (m_openCount > 0)
        assertClosed(textIteratorFile, 88);
    m_count = 0;
}
