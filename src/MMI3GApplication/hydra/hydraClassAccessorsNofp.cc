/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

class SHydraNofpData {
public:
    void noop() __asm__("FUN_080af970");
};

class SHydraNofpData_2 {
public:
    int get884() const __asm__("FUN_08c93ae4");

private:
    int m_pad0[221];
    int m_884;
};

class CGLitController {
public:
    void *addr32() __asm__("FUN_08c9c712");
    int get48() const __asm__("FUN_08c9c728");
    int get36() const __asm__("FUN_08c9c72c");

private:
    int m_pad0[8];
    int m_32;
    int m_36;
    int m_pad1[2];
    int m_48;
};
void SHydraNofpData::noop()
{
}

int SHydraNofpData_2::get884() const
{
    return m_884;
}

void *CGLitController::addr32()
{
    return &m_32;
}

int CGLitController::get48() const
{
    return m_48;
}

int CGLitController::get36() const
{
    return m_36;
}
