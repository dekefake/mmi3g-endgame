/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CDiagNotifyEntryC1ERKiRKh=0x093b411c _ZN16CDiagNotifyEntryD1Ev=0x093b4134 */
#pragma interface

class CDiagValue {
public:
    virtual void v0();
    virtual void v1();
    virtual CDiagValue *clone() const;
};

class CDiagClonedValue {
public:
    virtual void v0();
    CDiagClonedValue &operator=(const CDiagClonedValue &other) __asm__("FUN_093a6cc4");

private:
    int m_4;
    short m_8;
    int m_12;
    CDiagValue *m_value;
};

CDiagClonedValue &CDiagClonedValue::operator=(const CDiagClonedValue &other)
{
    if (this != &other) {
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        if (other.m_value == 0)
            m_value = 0;
        else
            m_value = other.m_value->clone();
    }
    return *this;
}

class CDiagNotifyEntry {
public:
    CDiagNotifyEntry(const int &id, const unsigned char &state);
    ~CDiagNotifyEntry();

private:
    int m_data[2];
};

class CDiagNotifyMap {
public:
    int find(const int &id) const __asm__("FUN_093b46a0");

private:
    int indexOf(const CDiagNotifyEntry &entry) const __asm__("FUN_093b4648");
};

int CDiagNotifyMap::find(const int &id) const
{
    return indexOf(CDiagNotifyEntry(id, 0));
}
