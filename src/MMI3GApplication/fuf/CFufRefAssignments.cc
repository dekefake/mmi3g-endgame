/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/fuf */
#include "CConstituentNode.h"

class CFufRefHandle {
public:
    CFufRefHandle &assign1(CFufReferenceCounter *other) __asm__("FUN_08e5c728");
    CFufRefHandle &assign2(CFufReferenceCounter *other) __asm__("FUN_08e62ff0");
    CFufRefHandle &assign3(CFufReferenceCounter *other) __asm__("FUN_08e65604");
    CFufRefHandle &assign4(CFufReferenceCounter *other) __asm__("FUN_08e66de0");
    CFufRefHandle &assign5(CFufReferenceCounter *other) __asm__("FUN_08e676e0");
    CFufRefHandle &assign6(CFufReferenceCounter *other) __asm__("FUN_08e68214");

private:
    CFufReferenceCounter *m_object;
};

CFufRefHandle &CFufRefHandle::assign1(CFufReferenceCounter *other)
{
    if (m_object != other) {
        if (m_object)
            m_object->release();
        m_object = other;
        if (other)
            other->addReference();
    }
    return *this;
}
CFufRefHandle &CFufRefHandle::assign2(CFufReferenceCounter *other)
{
    if (m_object != other) {
        if (m_object)
            m_object->release();
        m_object = other;
        if (other)
            other->addReference();
    }
    return *this;
}
CFufRefHandle &CFufRefHandle::assign3(CFufReferenceCounter *other)
{
    if (m_object != other) {
        if (m_object)
            m_object->release();
        m_object = other;
        if (other)
            other->addReference();
    }
    return *this;
}
CFufRefHandle &CFufRefHandle::assign4(CFufReferenceCounter *other)
{
    if (m_object != other) {
        if (m_object)
            m_object->release();
        m_object = other;
        if (other)
            other->addReference();
    }
    return *this;
}
CFufRefHandle &CFufRefHandle::assign5(CFufReferenceCounter *other)
{
    if (m_object != other) {
        if (m_object)
            m_object->release();
        m_object = other;
        if (other)
            other->addReference();
    }
    return *this;
}
CFufRefHandle &CFufRefHandle::assign6(CFufReferenceCounter *other)
{
    if (m_object != other) {
        if (m_object)
            m_object->release();
        m_object = other;
        if (other)
            other->addReference();
    }
    return *this;
}
