/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: printf=0x08048fc4 */

class CRBDiagConfigurator {
public:
    int error(int value) __asm__("FUN_093a93f8");

    char m_unused0[28];
    int m_28;
};

extern const char s_cRBDiagConfiguratorErrorInConfigurationF[] __asm__("s_09a24b6c");

extern "C" {
int printf(const char *, int);
}

int CRBDiagConfigurator::error(int value)
{
    int result = printf(s_cRBDiagConfiguratorErrorInConfigurationF, value);
    m_28 += 1;
    return result;
}
