/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBTraceInfoD1Ev=0x08079644 */

class CHBTraceInfo {
public:
    ~CHBTraceInfo();

    char m_unused0[8];
    short m_8;
};

int instance(CHBTraceInfo *) __asm__("FUN_080951dc");
int update(int, CHBTraceInfo *) __asm__("FUN_08095940");

CHBTraceInfo::~CHBTraceInfo()
{
    m_8 = 0;
    update(instance(this), this);
}
