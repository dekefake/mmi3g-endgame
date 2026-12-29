/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWordMap;

class SLwtReplyPart;

class CAbbreviationEntry {
public:
    unsigned getWordAmount() const __asm__("FUN_093840e4");
    void setStandalone(int isStandalone) __asm__("FUN_09384116");
    int isStandalone() const __asm__("FUN_09386f28");
    void setMap(const CWordMap *map) __asm__("FUN_093840d4");

    const CWordMap *m_map;
    int m_pad4[2];
    int m_standalone;
    int m_16[17];
    unsigned m_wordAmount;
};

class CLwtDetailParts {
public:
    const SLwtReplyPart *getFirst() const __asm__("FUN_0938ad78");

    int m_0[34];
    const SLwtReplyPart *m_first;
};

class SNearestSearch {
public:
    void setTarget() __asm__("FUN_0938bd9c");

    int m_0[13];
    int m_52;
};

unsigned CAbbreviationEntry::getWordAmount() const
{
    return m_wordAmount;
}

void CAbbreviationEntry::setStandalone(int isStandalone)
{
    m_standalone = isStandalone;
}

const SLwtReplyPart *CLwtDetailParts::getFirst() const
{
    return m_first;
}

void SNearestSearch::setTarget()
{
    m_52 = 1;
}

int CAbbreviationEntry::isStandalone() const
{
    return m_standalone;
}

void CAbbreviationEntry::setMap(const CWordMap *map)
{
    m_map = map;
}
