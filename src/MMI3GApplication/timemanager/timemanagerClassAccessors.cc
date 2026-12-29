/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STimemanagerData {
public:
    void set40(int value) __asm__("FUN_08555d7a");

private:
    int m_pad0[10];
    int m_40;
};

class A0804d990 {
public:
    void noop() __asm__("FUN_089c5d28");
    void noop_2() __asm__("FUN_089c5d36");
};

class STimemanagerData_2 {
public:
    int value() const __asm__("FUN_089c5dc4");
};
void STimemanagerData::set40(int value)
{
    m_40 = value;
}

void A0804d990::noop()
{
}

void A0804d990::noop_2()
{
}

int STimemanagerData_2::value() const
{
    return 120;
}
