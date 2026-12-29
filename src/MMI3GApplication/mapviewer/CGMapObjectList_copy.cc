/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CGMapObjectListC1ERKS_=0x08d2c700 */

void *operator new[](unsigned size) __asm__("FUN_0807e760");

struct SGMapObject {
    int m_value;
};

void copyObjects(SGMapObject *objects, const SGMapObject *others, int count) __asm__("FUN_08d2c6b0");

class CGMapObjectList {
public:
    CGMapObjectList(const CGMapObjectList &other);

private:
    static SGMapObject *allocate(int count) { return count ? new SGMapObject[count] : 0; }

    int m_count;
    int m_capacity;
    SGMapObject *m_objects;
    SGMapObject m_default;
};

CGMapObjectList::CGMapObjectList(const CGMapObjectList &other)
    : m_count(other.m_count), m_capacity(other.m_capacity), m_objects(allocate(other.m_capacity)), m_default(other.m_default)
{
    if (m_count)
        copyObjects(m_objects, other.m_objects, m_count);
}
