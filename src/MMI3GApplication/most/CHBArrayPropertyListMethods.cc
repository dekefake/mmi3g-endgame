/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBClientProxyEntry;
class CHBEventHandler;
class CMostFunctionEntry;

class CHBClientProxyMap {
public:
    const CHBClientProxyEntry &doAt(int index) const __asm__("FUN_0808ed34");
    const CHBClientProxyEntry &at(int index) const __asm__("FUN_0808ed84");
};

class CHBKeySortedList {
public:
    CHBEventHandler *const &at(int index) const __asm__("FUN_0808ec18");

    int m_0;
};

class CHBFunctionBlockListeners : public CHBKeySortedList {
public:
    CHBEventHandler *const &at(int index) const __asm__("FUN_0808ec4c");
};

class CMostFunctionMap {
public:
    const CMostFunctionEntry &at(int index) const __asm__("FUN_0808ee14");
    const CMostFunctionEntry &operator[](int index) const __asm__("FUN_0808ef18");
};

CHBEventHandler *const &CHBFunctionBlockListeners::at(int index) const
{
    return CHBKeySortedList::at(index);
}

const CHBClientProxyEntry &CHBClientProxyMap::at(int index) const
{
    return doAt(index);
}

const CMostFunctionEntry &CMostFunctionMap::operator[](int index) const
{
    return at(index);
}
