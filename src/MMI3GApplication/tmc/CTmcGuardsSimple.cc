/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0942cb10 */
class CTmcTableFilter;
class CTmcTraceLevel;

class CTmcTableFilter {
public:
    int run() __asm__("FUN_0825682c");

    int m_0;
    unsigned m_4;
};

class CTmcTraceLevel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

extern CTmcTraceLevel tmcProblem __asm__("d_09c90970");

int CTmcTableFilter::run()
{
    if (m_4 <= 144)
        return 1;
    tmcProblem.print("SRCLST: check entry index incorrect = %d", m_4);
    return -1;
}
