/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CWayStreamIteratorD1Ev=0x0822a778 _ZTV18CWayStreamIterator=0x09423980 _ZdlPv=0x0807e414 */
#pragma interface

class CWayStreamIterator;

class CWayStreamIterator {
public:
    virtual ~CWayStreamIterator();

    int m_4[224];
    int m_900;
    int m_904[1390];
    int m_6464;
};

void unlockNdl(const char *, int) __asm__("FUN_08235cfc");
extern char s_wayStreamIteratorValue[] __asm__("d_09423b38");

CWayStreamIterator::~CWayStreamIterator()
{
    if (m_6464 > 0)
        unlockNdl(s_wayStreamIteratorValue, 88);
    m_900 = 0;
}
