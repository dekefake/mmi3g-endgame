/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znaj=0x0807e760 */
class CGCityModelRendererBase;
class CGCityModelSource;
class CGCityModelState;
class CIconKey;

class CGCityModelSource {
public:
    int id() const __asm__("FUN_09369494");

    int m_0;
};

class CGCityModelState {
public:
    int m_0[4];
    int m_16;
};

class CGCityModelRendererBase {
public:
    void updateSourceId() __asm__("FUN_09362d3c");

    int m_0[17];
    CGCityModelSource m_68;
    int m_72[125];
    CGCityModelState m_572;
};

class CIconKey {
public:
    void create(unsigned count) __asm__("FUN_08d1c1c8");

    int *m_items;
    unsigned m_count;
    unsigned m_capacity;
};

void *operator new[](unsigned size) throw();

void CIconKey::create(unsigned count)
{
    m_items = 0;
    m_count = 0;
    m_capacity = 0;
    m_items = new int[count];
    m_count = count;
    m_capacity = count;
}

void CGCityModelRendererBase::updateSourceId()
{
    CGCityModelState &state = m_572;
    state.m_16 = m_68.id();
}
