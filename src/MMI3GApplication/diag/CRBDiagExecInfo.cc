/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CRBDiagExecInfo {
    int code() const __asm__("FUN_093ae95e");
    char m_pad0[142];
    unsigned char m_142;
};

int CRBDiagExecInfo::code() const
{
    return m_142;
}
