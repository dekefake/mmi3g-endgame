/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CWaveplayerItemC1ERKS_=0x08544274 _ZN15CWaveplayerItemD1Ev=0x0804d7d4 */
class CWaveplayerItem;
class CWaveplayerItems;
class CWaveplayerQueue;
class SWaveplayerItem6;

class CWaveplayerItem {
public:
    CWaveplayerItem(const CWaveplayerItem &other);
    ~CWaveplayerItem();

    int m_0[10];
};

class CWaveplayerItems {
public:
    const CWaveplayerItem &at(int index) const __asm__("FUN_0854457c");

    int m_count;
};

class CWaveplayerQueue {
public:
    void clear() __asm__("FUN_08544b10");
    void add(const CWaveplayerItem &item) __asm__("FUN_08544d5c");

    int m_0;
};

class SWaveplayerItem6 {
public:
    void setItems(const CWaveplayerItems &items) __asm__("FUN_08544d78");

    int m_0[2];
    CWaveplayerQueue m_8;
};

void SWaveplayerItem6::setItems(const CWaveplayerItems &items)
{
    m_8.clear();
    for (int i = 0; i < items.m_count; i++) {
        CWaveplayerItem item(items.at(i));
        m_8.add(item);
    }
}
