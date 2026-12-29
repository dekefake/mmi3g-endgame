/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLocationDetails;

class CNavRoute {
public:
    void remove(int value1, int value2) __asm__("FUN_0813a4c8");
    void removePoint(int index) __asm__("FUN_0813a540");
    void insert(int index, int value7, const CNavLocationDetails &details) __asm__("FUN_0813cfa0");
    void insertDestination(int index, const CNavLocationDetails &details) __asm__("FUN_0813d10c");
};

void CNavRoute::removePoint(int index)
{
    remove(index, index);
}

void CNavRoute::insertDestination(int index, const CNavLocationDetails &details)
{
    insert(index, 1, details);
}
