/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct StateStack {
    int *m_values;
    int m_depth;
};

struct ScannerStack {
    int m_0;
    int m_depth;
};

struct Scanner {
    int m_0[15];
    int *m_states;
    struct ScannerStack m_stack;
};
extern struct Scanner s_scanner __asm__("d_09d09474");
void scannerReset(struct Scanner *scanner) __asm__("FUN_08bf05a4");
int scannerPopState(void) __asm__("FUN_08bf080c");

int scannerPopState(void)
{
    if (!s_scanner.m_states || s_scanner.m_stack.m_depth <= 0) {
        scannerReset(&s_scanner);
        return 0;
    }
    return s_scanner.m_states[--s_scanner.m_stack.m_depth];
}

int scannerCurrentState(void) __asm__("FUN_08bf084c");

int scannerCurrentState(void)
{
    int state = 1001;
    if (s_scanner.m_states && s_scanner.m_stack.m_depth > 0)
        state = s_scanner.m_states[s_scanner.m_stack.m_depth - 1];
    return state;
}
