/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CMediaDetectorConfig=0x094f86a4 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN13CHBStringListC1ERKS_=0x0806c508 _ZN20CMediaDetectorConfigC1ERKS_=0x083d2d1c */
#include "CHBString.h"
#include "CHBStringList.h"

#pragma interface

class CMediaDetectorConfig {
public:
    CMediaDetectorConfig(const CMediaDetectorConfig &other);
    virtual ~CMediaDetectorConfig();

private:
    CHBString m_4;
    CHBStringList m_8;
    CHBString m_24;
    int m_28;
    int m_32;
};

CMediaDetectorConfig::CMediaDetectorConfig(const CMediaDetectorConfig &other)
    : m_4(other.m_4), m_8(other.m_8), m_24(other.m_24)
{
    m_28 = other.m_28;
    m_32 = other.m_32;
}
