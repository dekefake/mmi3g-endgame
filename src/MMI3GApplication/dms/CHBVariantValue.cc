/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN9CDateTimeC1Ey=0x0832a894 _ZN9CHBStringC1ERKS_=0x08078b38 strlen=0x0804cc08 memcpy=0x08049910 _Znaj=0x0807e760 _Znwj=0x0807e738 _ZN12CHBBinaryPtrD1Ev=0x083221e0 _ZN12CHBBinaryPtrC1EP15CHBBinaryBuffer=0x0832253c _ZN13CHBBinaryDataC1Ev=0x0832c774 _ZN13CHBBinaryDataD1Ev=0x0832ca78 _ZN9CDateTimeC1Ev=0x0832a81c __udivdi3_i4=0x0804c428 _ZN10CHBVariantC1Ey=0x08328d38 _ZN10CHBVariantC1Ex=0x08328da4 _ZN10CHBVariantC1ERK9CHBStringi=0x08328e10 */
#include "CHBVariant.h"

extern "C" void *memcpy(void *to, const void *from, unsigned size);
extern "C" unsigned strlen(const char *text);
void *operator new(unsigned size) throw();
void *operator new[](unsigned size) throw();
CHBBinaryBuffer *binaryBuffer(const CHBBinaryPtr &ptr) __asm__("FUN_08328d28");
void formatUInt64(unsigned long long value, CHBBinaryData &data) __asm__("FUN_08331bb0");
void formatInt64(long long value, CHBBinaryData &data) __asm__("FUN_08331c34");

CHBVariant::CHBVariant(unsigned long long value) : CHBVariantValue(VARIANT_UINT64)
{
    CHBBinaryData data;
    formatUInt64(value, data);
    m_binary = binaryBuffer(data.ptr());
    retain();
}

CHBVariant::CHBVariant(long long value) : CHBVariantValue(VARIANT_INT64)
{
    CHBBinaryData data;
    formatInt64(value, data);
    m_binary = binaryBuffer(data.ptr());
    retain();
}

CHBVariant::CHBVariant(const CHBString &text, int isShared)
    : CHBVariantValue(isShared ? VARIANT_SHARED_STRING : VARIANT_STRING)
{
    if (isShared) {
        m_shared = new CHBSharedText();
        m_shared->m_references = 1;
        int size = strlen(text.c_str());
        m_shared->m_text = new char[size + 1];
        memcpy(m_shared->m_text, text.c_str(), size);
        m_shared->m_text[size] = 0;
    } else {
        m_string = new CHBString(text);
    }
}

int CHBVariant::toBinary(CHBBinaryData &data) const
{
    if (m_type == VARIANT_BINARY) {
        data = CHBBinaryPtr(m_binary);
        return 1;
    }
    if (m_type == VARIANT_UINT64) {
        data = CHBBinaryPtr(m_binary);
        return 1;
    }
    if (m_type == VARIANT_INT64) {
        data = CHBBinaryPtr(m_binary);
        return 1;
    }
    data.clear();
    return 0;
}

CDateTime CHBVariant::toTime() const
{
    if (m_type == VARIANT_TIME)
        return CDateTime(m_uint * 1000000ULL);
    return CDateTime();
}

void CHBVariant::setFloat(float value)
{
    release();
    m_type = VARIANT_FLOAT;
    m_float = value;
}

void CHBVariant::setTime(const CDateTime &time)
{
    release();
    m_type = VARIANT_TIME;
    m_uint = time.value() / 1000000;
}

void CHBVariant::setString(const CHBString &text, int isShared)
{
    if (isShared) {
        release();
        m_type = VARIANT_SHARED_STRING;
        m_shared = new CHBSharedText();
        m_shared->m_references = 1;
        int size = strlen(text.c_str());
        m_shared->m_text = new char[size + 1];
        memcpy(m_shared->m_text, text.c_str(), size);
        m_shared->m_text[size] = 0;
    } else {
        release();
        m_type = VARIANT_STRING;
        m_string = new CHBString(text);
    }
}

void CHBVariant::assign(const CHBVariantValue &value)
{
    release();
    CHBVariantValue::operator=(value);
    retain();
}

const CHBVariantValue &CHBVariant::value() const
{
    return *this;
}

CDateTime::CDateTime(unsigned long long value) : m_value(value)
{
}
