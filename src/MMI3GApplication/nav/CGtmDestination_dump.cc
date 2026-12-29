/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z7rgTracePvPKcz=0x08e832b0 _ZN15CGtmDestination4dumpEv=0x08232048 */
void rgTrace(void *context, const char *format, ...);

extern int destinationTrace[] __asm__("d_09bde0e4");
extern const char destinationText[] __asm__("s_09425164");
extern const char destinationTitle[] __asm__("s_0942517c");
extern const char nextHardText[] __asm__("s_0942518c");
extern const char nextSoftText[] __asm__("s_0942519c");
extern const char nextViewText[] __asm__("s_094251ac");

class CGtmDestination {
public:
    void dump();

private:
    int m_0[3];
    unsigned m_nextHardDestination;
    int m_16;
    unsigned m_nextSoftDestination;
    int m_24;
    unsigned m_nextViewPoint;
};

void CGtmDestination::dump()
{
    rgTrace(destinationTrace, destinationText);
    rgTrace(destinationTrace, destinationTitle);
    rgTrace(destinationTrace, nextHardText, m_nextHardDestination);
    rgTrace(destinationTrace, nextSoftText, m_nextSoftDestination);
    rgTrace(destinationTrace, nextViewText, m_nextViewPoint);
}
