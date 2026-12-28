/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN17CGrammarAttributeC1ERK9CHBStringS2_=0x0868a5a8 _ZN17CGrammarAttributeD1Ev=0x0868a5d8 */
#include "CHBString.h"

class CGrammarAttribute {
public:
    CGrammarAttribute(const CHBString &name, const CHBString &value);
    ~CGrammarAttribute();

private:
    CHBString m_name;
    CHBString m_value;
};

class CGrammarAttributeList {
public:
    void append(const CGrammarAttribute &attribute) __asm__("FUN_08dbdd20");

private:
    int m_0[5];
};

struct SGrammarNode {
    int m_0[8];
    CGrammarAttributeList m_slots;
    CGrammarAttributeList m_words;
};

class CNavGrammarBuilder {
public:
    virtual ~CNavGrammarBuilder();
    void addWord(const char *name, const char *value) __asm__("FUN_08e5a438");
    void addSlot(const char *name, const char *value) __asm__("FUN_08e5a4b0");
    void startRule(const char *name) __asm__("FUN_08e5a3b0");
    void finishRule() __asm__("FUN_08e5a194");
    void addNumber(const char *name, unsigned number) __asm__("FUN_08e5a528");
    void release() __asm__("FUN_08e5a5f4");

private:
    int m_references;
    SGrammarNode *m_node;
};

extern const char *digitSlots[] __asm__("d_09a5b1ec");
extern const char *digitWords[] __asm__("d_09a5b1fc");

static inline int areBoth(int first, int second)
{
    return first & second;
}

void CNavGrammarBuilder::addWord(const char *name, const char *value)
{
    m_node->m_words.append(CGrammarAttribute(CHBString(name), CHBString(value)));
}

void CNavGrammarBuilder::addSlot(const char *name, const char *value)
{
    m_node->m_slots.append(CGrammarAttribute(CHBString(name), CHBString(value)));
}

void CNavGrammarBuilder::addNumber(const char *name, unsigned number)
{
    int count = 0;
    CHBString text(name);
    if (text.length())
        startRule(name);
    const char **slot = digitSlots;
    do {
        __asm__("" : : "r"(number), "r"(number), "r"(number));
        unsigned digit = number % 10;
        count++;
        addSlot(*slot++, digitWords[digit]);
        number /= 10;
    } while (areBoth(number != 0, count < 4));
    if (text.length())
        finishRule();
}

void CNavGrammarBuilder::release()
{
    m_references--;
    if (m_references == 0)
        delete this;
}
