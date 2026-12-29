/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
const char *hbLoaderProcessName() __asm__("FUN_08073e68");

struct CHBComponentMapEntry {
    int m_id;
    const char *m_name;
};

class CHBComponentMap {
public:
    int find(int id) const __asm__("FUN_08053138");
    CHBComponentMapEntry &at(int index) __asm__("FUN_08052ce4");
};

extern CHBComponentMap *componentMap __asm__("d_09a31278");
const char *componentProcessName(int id) __asm__("FUN_08074a88");

const char *componentProcessName(int id)
{
    int index;
    if (!componentMap || (index = componentMap->find(id)) == -1)
        return hbLoaderProcessName();
    return componentMap->at(index).m_name;
}
