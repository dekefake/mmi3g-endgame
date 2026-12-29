/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CConstituentNames;
class CGrammarSymbol;

class CBareFD {
public:
    void open() __asm__("FUN_08e709a0");

    int m_0;
};

class CFeatureBuilderData {
public:
    int doOpen(CGrammarSymbol *name) __asm__("FUN_08e702b0");
    void restore() __asm__("FUN_08e70a68");

    int m_0;
};

class CFeatureBuilder : public CBareFD {
public:
    int doOpen(CGrammarSymbol *name) __asm__("FUN_08e5a618");
    void doClose() __asm__("FUN_08e5a648");
    void clear() __asm__("FUN_08e5da60");

    CFeatureBuilderData m_4;
};

class CFeatureDescription {
public:
    void addSlashes(CConstituentNames *arguments) __asm__("FUN_08e5e7b0");

    int m_0;
};

class CFeatureOwner : public CFeatureDescription {
public:
    void setNames(CConstituentNames *names) __asm__("FUN_08e5e81c");
};

int CFeatureBuilder::doOpen(CGrammarSymbol *name)
{
    return m_4.doOpen(name);
}

void CFeatureBuilder::doClose()
{
    m_4.restore();
}

void CFeatureBuilder::clear()
{
    open();
}

void CFeatureOwner::setNames(CConstituentNames *names)
{
    addSlashes(names);
}
