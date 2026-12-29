/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK12CNavLanguage5splitERhS0_Rt=0x08e3c038 _ZNK25CGNavDevAvailableLanguage3getERhS0_RtR9CHBString=0x08e3c31c */
#include "CHBString.h"

class CNavLanguage {
public:
    void split(unsigned char &language, unsigned char &region, unsigned short &variant) const;

private:
    int m_data[2];
};

class CGNavDevAvailableLanguage {
public:
    void get(unsigned char &language, unsigned char &region, unsigned short &variant, CHBString &name) const;

private:
    int m_0;
    CNavLanguage m_language;
    CHBString m_name;
};

void CGNavDevAvailableLanguage::get(unsigned char &language, unsigned char &region, unsigned short &variant,
                                    CHBString &name) const
{
    m_language.split(language, region, variant);
    name = m_name;
}
