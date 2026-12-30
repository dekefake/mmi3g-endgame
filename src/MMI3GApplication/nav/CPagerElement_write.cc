/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms:  */
class CPagerRequest {
public:
    void add(const void *entry, unsigned size) __asm__("FUN_0938b4f8");
};

struct SPagerPage {
    int m_0[96];
    int m_isValid;
    unsigned char m_first;
    unsigned char m_last;
};

struct SPagerElement {
    int m_0;
    unsigned char m_first;
    unsigned char m_last;
};

class CPagerElement {
public:
    int write(const SPagerPage *page, CPagerRequest *request) __asm__("FUN_09391eac");

private:
    int m_0;
    unsigned m_size;
    SPagerElement m_element;
};

int CPagerElement::write(const SPagerPage *page, CPagerRequest *request)
{
    int isWritten = 0;
    if (page->m_isValid) {
        SPagerElement *element = &m_element;
        element->m_first = page->m_first;
        element->m_last = page->m_last;
        request->add(element, m_size);
        isWritten = 1;
    }
    return isWritten;
}
