/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void *smsMemcpy(void *dst, const void *src, int size) __asm__("FUN_08049910");

struct SSmsAddress {
    int m_0;
    int m_type;
    int m_plan;
    int m_length;
    char m_digits[20];
};

class CSmsPduAddressData {
public:
    int setAddressAt20(const SSmsAddress *src) __asm__("FUN_08f79770");
    int setAddressAt44(const SSmsAddress *src) __asm__("FUN_08f79ec8");
    int setAddressAt40(const SSmsAddress *src) __asm__("FUN_08f7a4bc");
    int getAddressAt20(SSmsAddress *dst) __asm__("FUN_08f797a0");
    int getAddressAt44(SSmsAddress *dst) __asm__("FUN_08f79ef8");
    int getAddressAt40(SSmsAddress *dst) __asm__("FUN_08f7a4ec");

private:
    union {
        struct { char pad[20]; SSmsAddress addr; } at_20;
        struct { char pad[40]; SSmsAddress addr; } at_40;
        struct { char pad[44]; SSmsAddress addr; } at_44;
    } m_data;
};

int CSmsPduAddressData::setAddressAt20(const SSmsAddress *src)
{
    SSmsAddress *dst = &m_data.at_20.addr;
    dst->m_type = src->m_type;
    dst->m_plan = src->m_plan;
    dst->m_length = src->m_length;
    smsMemcpy(dst->m_digits, src->m_digits, 20);
    return 0;
}
int CSmsPduAddressData::setAddressAt44(const SSmsAddress *src)
{
    SSmsAddress *dst = &m_data.at_44.addr;
    dst->m_type = src->m_type;
    dst->m_plan = src->m_plan;
    dst->m_length = src->m_length;
    smsMemcpy(dst->m_digits, src->m_digits, 20);
    return 0;
}
int CSmsPduAddressData::setAddressAt40(const SSmsAddress *src)
{
    SSmsAddress *dst = &m_data.at_40.addr;
    dst->m_type = src->m_type;
    dst->m_plan = src->m_plan;
    dst->m_length = src->m_length;
    smsMemcpy(dst->m_digits, src->m_digits, 20);
    return 0;
}
int CSmsPduAddressData::getAddressAt20(SSmsAddress *dst)
{
    SSmsAddress *src = &m_data.at_20.addr;
    dst->m_type = src->m_type;
    dst->m_plan = src->m_plan;
    dst->m_length = src->m_length;
    smsMemcpy(dst->m_digits, src->m_digits, 20);
    return 0;
}
int CSmsPduAddressData::getAddressAt44(SSmsAddress *dst)
{
    SSmsAddress *src = &m_data.at_44.addr;
    dst->m_type = src->m_type;
    dst->m_plan = src->m_plan;
    dst->m_length = src->m_length;
    smsMemcpy(dst->m_digits, src->m_digits, 20);
    return 0;
}
int CSmsPduAddressData::getAddressAt40(SSmsAddress *dst)
{
    SSmsAddress *src = &m_data.at_40.addr;
    dst->m_type = src->m_type;
    dst->m_plan = src->m_plan;
    dst->m_length = src->m_length;
    smsMemcpy(dst->m_digits, src->m_digits, 20);
    return 0;
}
