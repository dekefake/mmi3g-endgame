/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN8SotInputC1Ev=0x08f41c98 */

int clearMemory(void *memory, int value, int size) __asm__("FUN_0804b7cc");

class SotInput
{
public:
    SotInput();
    short m_0;
    short m_2;
    int m_4;
    int m_8;
    char m_12[484];
    char m_496[92];
    int m_588;
};

SotInput::SotInput()
{
    m_2 = 0;
    m_4 = -1;
    m_0 = 0;
    m_8 = 0;
    clearMemory(m_12, 0, sizeof m_12);
    clearMemory(m_496, 0, sizeof m_496);
    m_588 = 0;
    clearMemory(m_12, 0, sizeof m_12);
    clearMemory(m_496, 0, sizeof m_496);
}
