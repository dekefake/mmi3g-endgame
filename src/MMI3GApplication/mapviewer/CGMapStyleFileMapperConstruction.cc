/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CGMapStyleFileMapper=0x09832370 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN20CGMapStyleFileMapperC1ERK9CHBString=0x08d1faa4 */
#include "CHBString.h"

#pragma interface

class CGMapStyleFileMapper {
public:
    CGMapStyleFileMapper(const CHBString &string);
    virtual ~CGMapStyleFileMapper();

private:
    CHBString m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CGMapStyleFileMapper::CGMapStyleFileMapper(const CHBString &string)
    : m_4(string)
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}
