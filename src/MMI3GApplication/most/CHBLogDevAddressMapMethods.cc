/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogDevAddressEntry;

class CHBLogDevPendingMap {
public:
    const CHBLogDevAddressEntry &at(int index) const __asm__("FUN_08065c08");

    int m_0;
};

class CHBLogDevAddressMap : public CHBLogDevPendingMap {
public:
    const CHBLogDevAddressEntry &at(int index) const __asm__("FUN_0808db44");
};

const CHBLogDevAddressEntry &CHBLogDevAddressMap::at(int index) const
{
    return CHBLogDevPendingMap::at(index);
}
