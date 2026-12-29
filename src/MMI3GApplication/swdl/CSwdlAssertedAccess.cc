/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x095b22c8 .LC1=0x095be0ac .LC2=0x095be1a0 .LC3=0x095be2e0 .LC4=0x095be3d8 .LC5=0x095cdd64 */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
class CASWDLErrorInfo;
class CASWDLLogPreConditionReaderV1Item;
class CASWDLLogPreConditionReaderV1Item2;
class CASWDLLogPreConditionReaderV0Item;
class CASWDLLogPreConditionReaderV0Item2;
class CASWDLLogPostConditionReaderV1Item;
class CASWDLLogPostConditionReaderV1Item2;
class CASWDLLogPostConditionReaderV1Item3;
class CASWDLLogPostConditionReaderV1Item4;
class CASWDLLogPostConditionReaderV0Item;
class CASWDLLogPostConditionReaderV0Item2;
class CASWDLLogPostConditionReaderV0Item3;
class CASWDLLogPostConditionReaderV0Item4;
class CSwdlIniSectionData;
class CSwdlIniEntryData;

class CASWDLErrorInfoPtr {
public:
    CASWDLErrorInfo *operator->() const __asm__("FUN_08651548");

private:
    CASWDLErrorInfo *m_object;
};

class CASWDLLogPreConditionReaderV1Pointer {
public:
    CASWDLLogPreConditionReaderV1Item *operator->() const __asm__("FUN_0868d898");

private:
    CASWDLLogPreConditionReaderV1Item *m_object;
};

class CASWDLLogPreConditionReaderV1Pointer2 {
public:
    CASWDLLogPreConditionReaderV1Item2 *operator->() const __asm__("FUN_0868d8c4");

private:
    CASWDLLogPreConditionReaderV1Item2 *m_object;
};

class CASWDLLogPreConditionReaderV0Pointer {
public:
    CASWDLLogPreConditionReaderV0Item *operator->() const __asm__("FUN_0868f39c");

private:
    CASWDLLogPreConditionReaderV0Item *m_object;
};

class CASWDLLogPreConditionReaderV0Pointer2 {
public:
    CASWDLLogPreConditionReaderV0Item2 *operator->() const __asm__("FUN_0868f3c8");

private:
    CASWDLLogPreConditionReaderV0Item2 *m_object;
};

class CASWDLLogPostConditionReaderV1Pointer {
public:
    CASWDLLogPostConditionReaderV1Item *operator->() const __asm__("FUN_0869281c");

private:
    CASWDLLogPostConditionReaderV1Item *m_object;
};

class CASWDLLogPostConditionReaderV1Pointer2 {
public:
    CASWDLLogPostConditionReaderV1Item2 *operator->() const __asm__("FUN_08692858");

private:
    CASWDLLogPostConditionReaderV1Item2 *m_object;
};

class CASWDLLogPostConditionReaderV1Pointer3 {
public:
    CASWDLLogPostConditionReaderV1Item3 *operator->() const __asm__("FUN_086928ac");

private:
    CASWDLLogPostConditionReaderV1Item3 *m_object;
};

class CASWDLLogPostConditionReaderV1Pointer4 {
public:
    CASWDLLogPostConditionReaderV1Item4 *operator->() const __asm__("FUN_08692900");

private:
    CASWDLLogPostConditionReaderV1Item4 *m_object;
};

class CASWDLLogPostConditionReaderV0Pointer {
public:
    CASWDLLogPostConditionReaderV0Item *operator->() const __asm__("FUN_086955f4");

private:
    CASWDLLogPostConditionReaderV0Item *m_object;
};

class CASWDLLogPostConditionReaderV0Pointer2 {
public:
    CASWDLLogPostConditionReaderV0Item2 *operator->() const __asm__("FUN_08695630");

private:
    CASWDLLogPostConditionReaderV0Item2 *m_object;
};

class CASWDLLogPostConditionReaderV0Pointer3 {
public:
    CASWDLLogPostConditionReaderV0Item3 *operator->() const __asm__("FUN_08695684");

private:
    CASWDLLogPostConditionReaderV0Item3 *m_object;
};

class CASWDLLogPostConditionReaderV0Pointer4 {
public:
    CASWDLLogPostConditionReaderV0Item4 *operator->() const __asm__("FUN_086956d8");

private:
    CASWDLLogPostConditionReaderV0Item4 *m_object;
};

class CSwdlIniSection {
public:
    CSwdlIniSectionData *data() const __asm__("FUN_086df69c");

private:
    CSwdlIniSectionData *m_object;
};

class CSwdlIniEntry {
public:
    CSwdlIniEntryData *value() const __asm__("FUN_086df6c8");

private:
    CSwdlIniEntryData *m_object;
};

CASWDLErrorInfo *CASWDLErrorInfoPtr::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLDeviceInfoSummary.cpp");
    return m_object;
}

CASWDLLogPreConditionReaderV1Item *CASWDLLogPreConditionReaderV1Pointer::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPreConditionReaderV1.cpp");
    return m_object;
}

CASWDLLogPreConditionReaderV1Item2 *CASWDLLogPreConditionReaderV1Pointer2::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPreConditionReaderV1.cpp");
    return m_object;
}

CASWDLLogPreConditionReaderV0Item *CASWDLLogPreConditionReaderV0Pointer::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPreConditionReaderV0.cpp");
    return m_object;
}

CASWDLLogPreConditionReaderV0Item2 *CASWDLLogPreConditionReaderV0Pointer2::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPreConditionReaderV0.cpp");
    return m_object;
}

CASWDLLogPostConditionReaderV1Item *CASWDLLogPostConditionReaderV1Pointer::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPostConditionReaderV1.cpp");
    return m_object;
}

CASWDLLogPostConditionReaderV1Item2 *CASWDLLogPostConditionReaderV1Pointer2::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPostConditionReaderV1.cpp");
    return m_object;
}

CASWDLLogPostConditionReaderV1Item3 *CASWDLLogPostConditionReaderV1Pointer3::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPostConditionReaderV1.cpp");
    return m_object;
}

CASWDLLogPostConditionReaderV1Item4 *CASWDLLogPostConditionReaderV1Pointer4::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPostConditionReaderV1.cpp");
    return m_object;
}

CASWDLLogPostConditionReaderV0Item *CASWDLLogPostConditionReaderV0Pointer::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPostConditionReaderV0.cpp");
    return m_object;
}

CASWDLLogPostConditionReaderV0Item2 *CASWDLLogPostConditionReaderV0Pointer2::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPostConditionReaderV0.cpp");
    return m_object;
}

CASWDLLogPostConditionReaderV0Item3 *CASWDLLogPostConditionReaderV0Pointer3::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPostConditionReaderV0.cpp");
    return m_object;
}

CASWDLLogPostConditionReaderV0Item4 *CASWDLLogPostConditionReaderV0Pointer4::operator->() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLLogPostConditionReaderV0.cpp");
    return m_object;
}

CSwdlIniSectionData *CSwdlIniSection::data() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLMetainfoContainer.cpp");
    return m_object;
}

CSwdlIniEntryData *CSwdlIniEntry::value() const
{
    if (!m_object)
        hbAssertFailed(105, "CASWDLMetainfoContainer.cpp");
    return m_object;
}
