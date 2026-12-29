/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRGXacMap {
public:
    const char *getName() const __asm__("FUN_082c28bc");
    void vf10() __asm__("FUN_082c28f8");

private:
    int m_0;
    int m_4;
};

void closeDatabase() __asm__("FUN_0827ceb0");
extern const char textCRGXacMap[] __asm__("s_09467530");

const char *CRGXacMap::getName() const
{
    return textCRGXacMap;
}

void CRGXacMap::vf10()
{
    m_4 = 0;
    closeDatabase();
}
