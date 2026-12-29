/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CManPoint {
public:
    void initBase() __asm__("FUN_08295c04");
};

class CTurnElement {
public:
    int create(CManPoint *point) const __asm__("FUN_08295a84");
};

class CSideElement {
public:
    int find(CManPoint *point) const __asm__("FUN_082957f8");
};

struct CTurnPredicate {
    const CTurnElement *m_element;
};

struct CSideCrossings {
    const CSideElement *m_element;
};

int findTurn(CTurnPredicate *predicate, const CTurnElement *element, CManPoint *point) __asm__("FUN_08290b60");
int findSide(CSideCrossings *crossings, const CSideElement *element, CManPoint *point) __asm__("FUN_08290ba4");

int findTurn(CTurnPredicate *predicate, const CTurnElement *element, CManPoint *point)
{
    predicate->m_element = element;
    int isFound = element->create(point);
    predicate->m_element = 0;
    if (!isFound)
        point->initBase();
    return isFound;
}

int findSide(CSideCrossings *crossings, const CSideElement *element, CManPoint *point)
{
    crossings->m_element = element;
    int isFound = element->find(point);
    crossings->m_element = 0;
    if (!isFound)
        point->initBase();
    return isFound;
}
