/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CDSIShellResponseC1ERKS_=0x08706254 */
class CDSIShellSA {
public:
    int maxMessageSize() const __asm__("FUN_08704374");
};

class CDSIShellResponse {
public:
    CDSIShellResponse(const CDSIShellResponse &other);

private:
    short m_type;
    int m_sequence;
    int m_result;
};

int CDSIShellSA::maxMessageSize() const
{
    return 256;
}

CDSIShellResponse::CDSIShellResponse(const CDSIShellResponse &other)
    : m_type(other.m_type), m_sequence(other.m_sequence), m_result(other.m_result)
{
}
