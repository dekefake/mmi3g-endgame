/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12SMediaItem18C1Ev=0x087d0034 */

class CMediaItem18Data {
public:
    int m_0;
};

class SMediaItem18 {
public:
    SMediaItem18();

private:
    int m_0;
    CMediaItem18Data m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

SMediaItem18::SMediaItem18()
{
    m_0 = 0;
    hbMemset(&m_4, 0, 16);
}
