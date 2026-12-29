/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString {
public:
    void truncate(int length) __asm__("FUN_080787e0");

    int m_0;
};

class CGSignPostElement {
public:
    const CHBString &text() const __asm__("FUN_08336a18");

    int m_0[2];
    CHBString m_text;
};

class CSignPostItemData {
public:
    void clear() __asm__("FUN_08337f50");

    int m_0;
};

class CGSignPostItem {
public:
    const CHBString &elementText(int type) const __asm__("FUN_08336fa8");
    const CHBString &exitNumber() const __asm__("FUN_08337050");
    const CHBString &normalInfo() const __asm__("FUN_08337068");
    const CHBString &streetName() const __asm__("FUN_08337080");
    void clear() __asm__("FUN_08337f8c");

    int m_0;
    CSignPostItemData m_4;
};

class CSignPostParserData {
public:
    const CGSignPostItem &item(int index) const __asm__("FUN_08336e8c");
    void clear() __asm__("FUN_08338330");

    int m_0;
};

class CGSignPostParser {
public:
    const CGSignPostItem &item(int index) const __asm__("FUN_08336ec4");
    void clear() __asm__("FUN_0833836c");

    int m_0;
    CSignPostParserData m_4;
    int m_8[9];
    CHBString m_44;
    CHBString m_48;
};

const CHBString &CGSignPostElement::text() const
{
    return m_text;
}

const CGSignPostItem &CGSignPostParser::item(int index) const
{
    return m_4.item(index);
}

const CHBString &CGSignPostItem::exitNumber() const
{
    return elementText(2);
}

const CHBString &CGSignPostItem::normalInfo() const
{
    return elementText(3);
}

const CHBString &CGSignPostItem::streetName() const
{
    return elementText(1);
}

void CGSignPostItem::clear()
{
    m_4.clear();
}

void CGSignPostParser::clear()
{
    m_44.truncate(0);
    m_48.truncate(0);
    m_4.clear();
}
