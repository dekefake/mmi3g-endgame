/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceGetField32 __asm__("d_09ce255c");
extern const CHBTraceInfo traceSetField32 __asm__("d_09ce2568");
extern const CHBTraceInfo traceGetField28 __asm__("d_09ce2574");
extern const CHBTraceInfo traceSetField28 __asm__("d_09ce2580");
extern const CHBTraceInfo traceGetField24 __asm__("d_09ce258c");
extern const CHBTraceInfo traceSetField24 __asm__("d_09ce2598");
extern const CHBTraceInfo traceGetField20 __asm__("d_09ce25a4");
extern const CHBTraceInfo traceSetField20 __asm__("d_09ce25b0");
extern const CHBTraceInfo traceSetField16 __asm__("d_09ce25c8");
extern const CHBTraceInfo traceSetField12 __asm__("d_09ce25e0");
extern const CHBTraceInfo traceGetField0 __asm__("d_09ce2610");
extern const CHBTraceInfo traceSetField0 __asm__("d_09ce261c");

struct CDisplayableSettingEntry {
    int m_field0;
    int m_field4;
    int m_field8;
    int m_field12;
    int m_field16;
    int m_field20;
    int m_field24;
    int m_field28;
    int m_field32;
};

class CDisplayableSettingList {
public:
    int find(const int &key) __asm__("FUN_085ee614");
    CDisplayableSettingEntry *at(int index) __asm__("FUN_085ee474");
};

class CDisplaySettingsMap {
public:
    int getField32(const int &id) __asm__("FUN_085ee678");
    void setField32(const int &id, const int &value) __asm__("FUN_085ee6e0");
    int getField28(const int &id) __asm__("FUN_085ee748");
    void setField28(const int &id, const int &value) __asm__("FUN_085ee7b0");
    int getField24(const int &id) __asm__("FUN_085ee818");
    void setField24(const int &id, const int &value) __asm__("FUN_085ee880");
    int getField20(const int &id) __asm__("FUN_085ee8e8");
    void setField20(const int &id, const int &value) __asm__("FUN_085ee950");
    void setField16(const int &id, const int &value) __asm__("FUN_085ee9b8");
    void setField12(const int &id, const int &value) __asm__("FUN_085eea20");
    int getField0(const int &id) __asm__("FUN_085eeaf8");
    void setField0(const int &id, const int &value) __asm__("FUN_085eebb8");

private:
    int m_0;
    CDisplayableSettingList m_list;
};

struct CDisplayPairValue1 {
    int *assign(const CDisplayPairValue1 &other) __asm__("FUN_085ef96c");
    int m_0;
};

class CDisplayKeyedRecord1 {
public:
    CDisplayKeyedRecord1 &assign(const CDisplayKeyedRecord1 &other) __asm__("FUN_085eb5e0");

    int m_key;
    CDisplayPairValue1 m_value;
};

struct CDisplayPairValue2 {
    int *assign(const CDisplayPairValue2 &other) __asm__("FUN_085ef0f4");
    int m_0;
};

class CDisplayKeyedRecord2 {
public:
    CDisplayKeyedRecord2 &assign(const CDisplayKeyedRecord2 &other) __asm__("FUN_085eb8a0");

    int m_key;
    CDisplayPairValue2 m_value;
};

struct CDisplayPairValue3 {
    int *assign(const CDisplayPairValue3 &other) __asm__("FUN_085edd50");
    int m_0;
};

class CDisplayKeyedRecord3 {
public:
    CDisplayKeyedRecord3 &assign(const CDisplayKeyedRecord3 &other) __asm__("FUN_085ebb64");

    int m_key;
    CDisplayPairValue3 m_value;
};

struct CDisplayPairValue4 {
    void copyFrom(const CDisplayPairValue4 &other) __asm__("FUN_085f0268");
    int *assign(const CDisplayPairValue4 &other) __asm__("FUN_085f02bc");
    int m_0;
};

class CDisplayKeyedRecord4 {
public:
    void copyFrom(const CDisplayKeyedRecord4 &other) __asm__("FUN_085ee2c8");
    CDisplayKeyedRecord4 &assign(const CDisplayKeyedRecord4 &other) __asm__("FUN_085eeca8");

    int m_key;
    CDisplayPairValue4 m_value;
};

class CDisplayMapEntry {
public:
    int assignBase(const CDisplayMapEntry &other) __asm__("FUN_085ef084");
    CDisplayMapEntry &assign(const CDisplayMapEntry &other) __asm__("FUN_085ef0c4");

    int m_0[14];
    int m_state;
};

int CDisplaySettingsMap::getField32(const int &id)
{
    CHBTrace trace(&traceGetField32);
    int result = -1;
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        result = m_list.at(index)->m_field32;
    return result;
}

void CDisplaySettingsMap::setField32(const int &id, const int &value)
{
    CHBTrace trace(&traceSetField32);
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        m_list.at(index)->m_field32 = value;
}

int CDisplaySettingsMap::getField28(const int &id)
{
    CHBTrace trace(&traceGetField28);
    int result = -1;
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        result = m_list.at(index)->m_field28;
    return result;
}

void CDisplaySettingsMap::setField28(const int &id, const int &value)
{
    CHBTrace trace(&traceSetField28);
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        m_list.at(index)->m_field28 = value;
}

int CDisplaySettingsMap::getField24(const int &id)
{
    CHBTrace trace(&traceGetField24);
    int result = -1;
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        result = m_list.at(index)->m_field24;
    return result;
}

void CDisplaySettingsMap::setField24(const int &id, const int &value)
{
    CHBTrace trace(&traceSetField24);
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        m_list.at(index)->m_field24 = value;
}

int CDisplaySettingsMap::getField20(const int &id)
{
    CHBTrace trace(&traceGetField20);
    int result = -1;
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        result = m_list.at(index)->m_field20;
    return result;
}

void CDisplaySettingsMap::setField20(const int &id, const int &value)
{
    CHBTrace trace(&traceSetField20);
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        m_list.at(index)->m_field20 = value;
}

void CDisplaySettingsMap::setField16(const int &id, const int &value)
{
    CHBTrace trace(&traceSetField16);
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        m_list.at(index)->m_field16 = value;
}

void CDisplaySettingsMap::setField12(const int &id, const int &value)
{
    CHBTrace trace(&traceSetField12);
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        m_list.at(index)->m_field12 = value;
}

int CDisplaySettingsMap::getField0(const int &id)
{
    CHBTrace trace(&traceGetField0);
    int result = -1;
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        result = m_list.at(index)->m_field0;
    return result;
}

void CDisplaySettingsMap::setField0(const int &id, const int &value)
{
    CHBTrace trace(&traceSetField0);
    int key = id;
    int index = m_list.find(key);
    if (index != -1)
        m_list.at(index)->m_field0 = value;
}

CDisplayKeyedRecord1 &CDisplayKeyedRecord1::assign(const CDisplayKeyedRecord1 &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value.assign(other.m_value);
    }
    return *this;
}

CDisplayKeyedRecord2 &CDisplayKeyedRecord2::assign(const CDisplayKeyedRecord2 &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value.assign(other.m_value);
    }
    return *this;
}

CDisplayKeyedRecord3 &CDisplayKeyedRecord3::assign(const CDisplayKeyedRecord3 &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value.assign(other.m_value);
    }
    return *this;
}

void CDisplayKeyedRecord4::copyFrom(const CDisplayKeyedRecord4 &other)
{
    int key = other.m_key;
    m_key = key;
    m_value.copyFrom(other.m_value);
}

CDisplayKeyedRecord4 &CDisplayKeyedRecord4::assign(const CDisplayKeyedRecord4 &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_value.assign(other.m_value);
    }
    return *this;
}

CDisplayMapEntry &CDisplayMapEntry::assign(const CDisplayMapEntry &other)
{
    if (this != &other) {
        assignBase(other);
        m_state = other.m_state;
    }
    return *this;
}
