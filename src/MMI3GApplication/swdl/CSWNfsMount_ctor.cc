/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN11CSWNfsMountC1ERK9CHBStringS2_iiS2_=0x086edacc */
#include "CHBString.h"

extern const char nfsVersion3Option[] __asm__("s_095cf794");

class CSWNfsMount {
public:
    CSWNfsMount(const CHBString &source, const CHBString &mountPoint, int kind, int retries, const CHBString &options);

private:
    CHBString m_source;
    CHBString m_mountPoint;
    int m_kind;
    int m_retries;
    CHBString m_options;
};

CSWNfsMount::CSWNfsMount(const CHBString &source, const CHBString &mountPoint, int kind, int retries,
                         const CHBString &options)
    : m_source(source), m_mountPoint(mountPoint), m_kind(kind), m_retries(retries), m_options(options)
{
    if (m_retries == 8)
        m_options = nfsVersion3Option;
}
