/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN7CHBListIiEC1Ev=0x08099b5c _ZN7CHBListIiED1Ev=0x080728e0 */
#include "CEngineeringAccessPresCtrl.h"

template <> CHBList<int>::CHBList();
template <> CHBList<int>::~CHBList();

extern const CHBTraceInfo i0891826c __asm__("d_09d03e14");
extern const char sA0891826c[] __asm__("s_096c988c");
extern int gA0891826c __asm__("d_09a50338");
extern int gB0891826c __asm__("d_09a5033c");

class CEngAccessIntList {
public:
    void f0891826c(const EngKey &key) __asm__("FUN_0891826c");

private:
    char m_0[32];
    CEngineeringAccessListener *m_listener;
};

void CEngAccessIntList::f0891826c(const EngKey &key)
{
    CHBTrace t(&i0891826c);
    t.warning(sA0891826c, gA0891826c, gB0891826c, key);
    CHBList<int> values;
    m_listener->l29(3, key, values, 2);
}
