/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CRBDiagAsyncSection;
class CHBDiagComponent;
class DiagObject2;

class CRBDiagAsyncSection {
public:
    DiagObject2 *resume(int) __asm__("FUN_093aca7e");

    int m_0;
};

class CHBDiagComponent {
public:
    int get(int, int) __asm__("FUN_093aa61c");
    int is(int, int) __asm__("FUN_093aa644");
    int is2(int) __asm__("FUN_093aa66c");
    DiagObject2 *update() __asm__("FUN_093aa6c0");

    int m_pad0[10];
    CRBDiagAsyncSection m_40;
    int m_pad44[10];
    DiagObject2 *m_84;
};

class DiagObject2 {
public:
    virtual void vf00();
    virtual void vf04();
};

void diagError(int, int) __asm__("FUN_08fd45e0");
void diagWarn(int, int) __asm__("FUN_08fd4648");
void diagInfo(int) __asm__("FUN_08fd46a8");

int CHBDiagComponent::get(int value, int value2)
{
    diagError(value, value2);
    return 2;
}

int CHBDiagComponent::is(int value, int value2)
{
    diagWarn(value, value2);
    return 1;
}

int CHBDiagComponent::is2(int value)
{
    diagInfo(value);
    return 0;
}

DiagObject2 *CHBDiagComponent::update()
{
    DiagObject2 *item;
    DiagObject2 *result;

    item = m_84;
    if (item) {
        item->vf04();
        m_84 = 0;
    }
    result = m_40.resume(0);
    m_84 = result;
    return result;
}
