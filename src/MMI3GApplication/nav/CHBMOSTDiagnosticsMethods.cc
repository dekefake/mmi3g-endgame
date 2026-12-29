/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogDevInfo {
public:
    CHBLogDevInfo &operator=(const CHBLogDevInfo &other) __asm__("FUN_0808ab5c");

    int m_0;
};

class CHBMOSTDiagnostics {
public:
    void vf44(const CHBLogDevInfo &value) __asm__("FUN_08dd77a8");

private:
    int m_0[91];
    CHBLogDevInfo m_364;
};

void CHBMOSTDiagnostics::vf44(const CHBLogDevInfo &value)
{
    m_364 = value;
}
