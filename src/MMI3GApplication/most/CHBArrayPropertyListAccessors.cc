/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBArrayProperty;
class CHBClientProxyEntry;

class CHBClientProxyMap {
public:
    CHBClientProxyEntry &at(int index) const __asm__("FUN_0808ed84");

    int m_0;
};

class CHBArrayPropertyList {
public:
    CHBArrayProperty *at(int index) __asm__("FUN_0808ed98");

private:
    int m_0[23];
    CHBClientProxyMap m_count;
};

class CHBClientProxyEntry {
public:
    int m_0;
    CHBArrayProperty *m_4;
};

CHBArrayProperty *CHBArrayPropertyList::at(int index)
{
    return m_count.at(index).m_4;
}
