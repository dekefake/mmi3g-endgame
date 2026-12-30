/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8SSyncJobC1ERKS_=0x0879ecf8 _ZN8SSyncJobaSERKS_=0x0879ead8 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

struct SSyncJob {
    SSyncJob(const SSyncJob &other);
    SSyncJob &operator=(const SSyncJob &other);

    int m_0;
    long long m_4;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    CHBString m_name;
    int m_32;
    int m_36;
    long long m_40;
};

SSyncJob &SSyncJob::operator=(const SSyncJob &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_name = other.m_name;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    return *this;
}

SSyncJob::SSyncJob(const SSyncJob &other)
    : m_0(other.m_0), m_4(other.m_4), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20),
      m_24(other.m_24), m_name(other.m_name), m_32(other.m_32), m_36(other.m_36), m_40(other.m_40)
{
}
