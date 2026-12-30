/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN12CFufListBaseC2Ev=0x08084be0 _ZN13CFufItemListAC1Ev=0x08121244 _ZN13CFufItemListBC1Ev=0x08e62178 _ZTV16CConstituentNode=0x0986d908 _ZN16CConstituentNodeC1EP15CFufNodeContext=0x08e62298 _ZN12CFufNodeBaseC2Ev=0x08e5c0e4 _ZN14CFufLexSetBaseC2Ev=0x08e727bc _ZTV15CGrammarLexicon=0x0986e6ec _ZN15CGrammarLexiconC1EP15CFufLexiconData=0x08e71c4c _ZTV12CGrammarWord=0x0986e8cc _ZN12CGrammarWordC1EPv=0x08e730a0 _ZN12CFufTypeBaseC2EPKc=0x08e73fe8 _ZN12CFufTypeBaseC2Ei=0x08e753e0 _ZTV11CQuotedType=0x0986ea6c _ZN11CQuotedTypeC1EPKc=0x08e73c98 _ZTV8CTopType=0x0986ebc0 _ZN8CTopTypeC1Ev=0x08e743b0 _ZTV11CBottomType=0x0986ec58 _ZN11CBottomTypeC1Ev=0x08e746a0 _ZTV13CInternalType=0x0986ecf0 _ZN13CInternalTypeC1EPKc=0x08e74bc0 _ZTV9CNoneType=0x0986eda0 _ZN9CNoneTypeC1Ev=0x08e74fac _ZTV8CAnyType=0x0986eed0 _ZN8CAnyTypeC1Ev=0x08e7575c _ZN29CFufGrammarRuleSetPrimaryBaseD2Ev=0x08e72088 _ZN19CFufGrammarRuleListD1Ev=0x08e77348 _ZTV18CFufGrammarRuleSet=0x0986f028 _ZN18CFufGrammarRuleSetD0Ev=0x08e7756c */
#pragma interface

extern int g_fufActiveType __asm__("d_09d115ac");
extern int g_fufTopTag __asm__("d_09d115d0");
extern int g_fufNoneTag __asm__("d_09d115d4");
extern int g_fufAnyTag __asm__("d_09d115d8");
extern int g_fufBottomTag __asm__("d_09d115dc");

int fufGetActiveType() __asm__("FUN_08e6ab04");

class CFufNodeContext {
public:
    char m_pad0[100];
    int m_nextId;
};

class CFufListBase {
public:
    CFufListBase();
    virtual ~CFufListBase();
};

class CFufItemListA {
public:
    CFufItemListA();
    int m_data[2];
};

class CFufItemListB {
public:
    CFufItemListB();
    int m_data[4];
};

class CConstituentNode : public CFufListBase {
public:
    CConstituentNode(CFufNodeContext *ctx);
    virtual ~CConstituentNode();

private:
    int m_4;
    int m_8;
    int m_12;
    CFufItemListA m_listA;
    int m_24;
    int m_id;
    int m_32;
    CFufItemListB m_listB;
    CFufNodeContext *m_ctx;
};

class CFufNodePrimary {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();

    int m_4;
};

class CFufNodeSecondary {
public:
    virtual void slotA();
};

class CFufNodeBase : public CFufNodePrimary, public CFufNodeSecondary {
public:
    CFufNodeBase();
};

class CFufLexSetBase {
public:
    CFufLexSetBase();
    int m_data[4];
};

class CFufLexiconData {
public:
    int m_pad0[7];
    int m_tag;
};

class CGrammarLexicon : public CFufNodeBase, public CFufLexSetBase {
public:
    CGrammarLexicon(CFufLexiconData *data);

private:
    int m_tag;
};

class CGrammarWord : public CFufNodeBase {
public:
    CGrammarWord(void *word);

private:
    void *m_word;
};

class CFufTypeBase {
public:
    CFufTypeBase(const char *name);
    CFufTypeBase(int tag);
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    virtual void slotO();
    virtual void slotP();
    virtual void slotQ();
    virtual void slotR();
    virtual void slotS();
    virtual void slotT();
    virtual void slotU();
    virtual void slotV();
    virtual void slotW();
    virtual void slotX();
    virtual void slotY();
    virtual void slotZ();
    virtual void slotAa();
    virtual void slotAb();

    int m_4;
};

class CFufTypeSecondary {
public:
    virtual void slotA();
};

class CQuotedType : public CFufTypeBase, public CFufTypeSecondary {
public:
    CQuotedType(const char *name);
};

class CTopType : public CFufTypeBase, public CFufTypeSecondary {
public:
    CTopType();
};

class CBottomType : public CFufTypeBase, public CFufTypeSecondary {
public:
    CBottomType();
};

class CInternalType : public CFufTypeBase, public CFufTypeSecondary {
public:
    CInternalType(const char *name);
};

class CNoneType : public CFufTypeBase, public CFufTypeSecondary {
public:
    CNoneType();
};

class CAnyType : public CFufTypeBase, public CFufTypeSecondary {
public:
    CAnyType();
};

class CFufGrammarRuleSetPrimaryBase {
public:
    virtual ~CFufGrammarRuleSetPrimaryBase();
    virtual void slotA();
    virtual void slotB();
    int m_pad;
};

class CFufGrammarRuleSetBaseB {
public:
    virtual void slotA();
};

class CFufGrammarRuleList {
public:
    ~CFufGrammarRuleList();
    int m_data;
};

class CFufGrammarRuleSet : public CFufGrammarRuleSetPrimaryBase, public CFufGrammarRuleSetBaseB {
public:
    virtual ~CFufGrammarRuleSet();
    void clearRules() __asm__("FUN_08e774f4");

private:
    int m_padA;
    CFufGrammarRuleList m_rules;
};

int fufGetActiveType()
{
    return g_fufActiveType;
}

CConstituentNode::CConstituentNode(CFufNodeContext *ctx)
    : m_4(0)
    , m_8(0)
    , m_12(0)
    , m_24(1)
    , m_id(ctx->m_nextId)
    , m_32(0)
    , m_ctx(ctx)
{
    ++ctx->m_nextId;
}

CGrammarLexicon::CGrammarLexicon(CFufLexiconData *data)
    : m_tag(data->m_tag)
{
}

CGrammarWord::CGrammarWord(void *word)
    : m_word(word)
{
}

CQuotedType::CQuotedType(const char *name)
    : CFufTypeBase(name)
{
}

CTopType::CTopType()
    : CFufTypeBase(g_fufTopTag)
{
}

CBottomType::CBottomType()
    : CFufTypeBase(g_fufBottomTag)
{
}

CInternalType::CInternalType(const char *name)
    : CFufTypeBase(name)
{
}

CNoneType::CNoneType()
    : CFufTypeBase(g_fufNoneTag)
{
}

CAnyType::CAnyType()
    : CFufTypeBase(g_fufAnyTag)
{
}

CFufGrammarRuleSet::~CFufGrammarRuleSet()
{
    clearRules();
}
