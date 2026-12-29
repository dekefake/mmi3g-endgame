/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CFeature;
class CFeatureDescription;
class CGrammarSymbol;

class CFeatureDescription {
public:
    int add(CFeature *feature, CGrammarSymbol *name) __asm__("FUN_08e70964");
    int assignType(const CHBString *name, const CHBString *type) __asm__("FUN_08e7079c");
    int copyTo(const CHBString *name) __asm__("FUN_08e708d8");
};

class CFeature {
public:
    CHBString m_0;
};

class CGrammarSymbol {
public:
    CHBString m_0;
};

int CFeatureDescription::add(CFeature *feature, CGrammarSymbol *name)
{
    int result = copyTo(&feature->m_0);
    if (!result)
        result = assignType(&feature->m_0, &name->m_0);
    return result;
}
