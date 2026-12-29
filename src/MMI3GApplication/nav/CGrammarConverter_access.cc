/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/hb */
#include "CGrammarConverter.h"

class CFeatureTypeRef;

struct SFeatureEnvironment {
    static SFeatureEnvironment *instance() __asm__("FUN_08e72610");
};

const CFeatureTypeRef &getTopType(const SFeatureEnvironment *environment) __asm__("FUN_08e5b976");
extern const char converterFile[] __asm__("s_0986d6d8");

class CGrammarTarget {
public:
    virtual ~CGrammarTarget();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual int openRule(CGrammarSymbol *name);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual int setType(const CFeatureTypeRef &type);
    virtual void slot11();
    virtual void slot12();
    virtual int openPhrase();
    virtual int closePhrase();
    virtual void slot15();
    virtual int openAlternative();
    virtual void slot17();
    virtual int closeAlternative();
};

class CGrammarRuleConverter {
public:
    int openAlternative() __asm__("FUN_08e5bc68");
    int closeAlternative() __asm__("FUN_08e5bd0c");
    int openRule(const CHBString &name) __asm__("FUN_08e5bd84");

private:
    int m_0[7];
    CGrammarTarget *m_target;
};

int CGrammarRuleConverter::openAlternative()
{
    if (!m_target)
        hbAssertFailed(152, converterFile);
    return m_target->openAlternative();
}

int CGrammarRuleConverter::closeAlternative()
{
    if (!m_target)
        hbAssertFailed(168, converterFile);
    m_target->openPhrase();
    m_target->setType(getTopType(SFeatureEnvironment::instance()));
    m_target->closePhrase();
    return m_target->closeAlternative();
}

int CGrammarRuleConverter::openRule(const CHBString &name)
{
    if (!m_target)
        hbAssertFailed(179, converterFile);
    return m_target->openRule(CGrammarSymbolTable::instance()->intern(name));
}
