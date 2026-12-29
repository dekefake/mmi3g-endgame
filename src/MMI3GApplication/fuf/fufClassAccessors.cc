/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SFufData {
public:
    int get12() const __asm__("FUN_08e5a5e4");

private:
    int m_pad0[3];
    int m_12;
};

class SFufRecord {
public:
    void noop() __asm__("FUN_08e5b1ee");
    void noop_2() __asm__("FUN_08e5b1fc");
};

class CFufDtorBaseA2 {
public:
    void *addr80() __asm__("FUN_08e5b964");
    void *addr84() __asm__("FUN_08e5b976");
    void *addr88() __asm__("FUN_08e5b988");

private:
    int m_pad0[20];
    int m_80;
    int m_84;
    int m_88;
};

class SFufData_2 {
public:
    void *addr92() __asm__("FUN_08e5b99a");

private:
    int m_pad0[23];
    int m_92;
};

class STraversalStep {
public:
    int get4() const __asm__("FUN_08e5ebc0");

private:
    int m_pad0;
    int m_4;
};

class STraversalState {
public:
    void *addr44() __asm__("FUN_08e5ec3e");

private:
    int m_pad0[11];
    int m_44;
};

class CStateHistory {
public:
    int get8() const __asm__("FUN_08e5ec64");

private:
    int m_pad0[2];
    int m_8;
};

class SFufData_3 {
public:
    int get8() const __asm__("FUN_08e5ec90");

private:
    int m_pad0[2];
    int m_8;
};

class CPatternValue {
public:
    void noop() __asm__("FUN_08e609ae");
};

class SFufData_4 {
public:
    void set20(int value) __asm__("FUN_08e61f0c");
    int get36() const __asm__("FUN_08e620a6");

private:
    int m_pad0[5];
    int m_20;
    int m_pad1[3];
    int m_36;
};

class STypeChange {
public:
    int get28() const __asm__("FUN_08e62c00");

private:
    int m_pad0[7];
    int m_28;
};

class SFufPairEntry {
public:
    void noop() __asm__("FUN_08e6565a");
};

class SFufRecord_6 {
public:
    void set8(int value) __asm__("FUN_08e65698");
    int get8() const __asm__("FUN_08e656a8");
    void noop() __asm__("FUN_08e656ce");

private:
    int m_pad0[2];
    int m_8;
};

class SFufData_5 {
public:
    int get0() const __asm__("FUN_08e67ef4");
    int get0_2() const __asm__("FUN_08e67f04");
    int get0_3() const __asm__("FUN_08e67f44");
    int get0_4() const __asm__("FUN_08e67f54");

private:
    int m_0;
};

class SFufData_6 {
public:
    int get0() const __asm__("FUN_08e69cd0");
    int get0_2() const __asm__("FUN_08e69d48");

private:
    int m_0;
};

class CNodeFeature {
public:
    void noop() __asm__("FUN_08e6a0fe");
};

class SFufRecord_8 {
public:
    int get0() const __asm__("FUN_08e6c320");

private:
    int m_0;
};

class SFufPairEntry_3 {
public:
    void noop() __asm__("FUN_08e6c3ba");
};

class CNodeCursor {
public:
    int get4() const __asm__("FUN_08e6de3e");

private:
    int m_pad0;
    int m_4;
};

class CFeaturePathData {
public:
    void noop() __asm__("FUN_08e6de80");
};

class SFufData_7 {
public:
    int get0() const __asm__("FUN_08e6e420");
    int get0_2() const __asm__("FUN_08e6e430");
    int get0_3() const __asm__("FUN_08e6e5cc");
    int get0_4() const __asm__("FUN_08e6e5dc");

private:
    int m_0;
};

class CNodeQueue {
public:
    void noop() __asm__("FUN_08e6eaa6");
};

class SFufPairEntry_5 {
public:
    void noop() __asm__("FUN_08e6edda");
};

class SFufPairEntry_6 {
public:
    void noop() __asm__("FUN_08e6f24e");
};

class SSavedEnds {
public:
    void noop() __asm__("FUN_08e6f34e");
};

class SFufShortPairEntry {
public:
    void noop() __asm__("FUN_08e6f3f4");
};

class CCurNode {
public:
    int get0() const __asm__("FUN_08e70fec");

private:
    int m_0;
};

class SFufData_8 {
public:
    int get0() const __asm__("FUN_08e71648");
    int get0_2() const __asm__("FUN_08e71658");
    void noop() __asm__("FUN_08e71830");

private:
    int m_0;
};

class CFufInterface {
public:
    int value() const __asm__("FUN_08e717e4");
};

class CTypeMap {
public:
    int get0() const __asm__("FUN_08e72390");

private:
    int m_0;
};

class CFufInterface_2 {
public:
    int value() const __asm__("FUN_08e72f6c");
};

class SFufData_9 {
public:
    int get12() const __asm__("FUN_08e740e8");

private:
    int m_pad0[3];
    int m_12;
};

class SFufData_10 {
public:
    SFufData_10 *self() __asm__("FUN_08e76018");
};

class CFufInterface_3 {
public:
    int value() const __asm__("FUN_08e76270");
};

class SFufData_11 {
public:
    int get8() const __asm__("FUN_08e76628");

private:
    int m_pad0[2];
    int m_8;
};

class SSavedLocation {
public:
    void noop() __asm__("FUN_08e772d6");
};
int SFufData::get12() const
{
    return m_12;
}

void SFufRecord::noop()
{
}

void SFufRecord::noop_2()
{
}

void *CFufDtorBaseA2::addr80()
{
    return &m_80;
}

void *CFufDtorBaseA2::addr84()
{
    return &m_84;
}

void *CFufDtorBaseA2::addr88()
{
    return &m_88;
}

void *SFufData_2::addr92()
{
    return &m_92;
}

int STraversalStep::get4() const
{
    return m_4;
}

void *STraversalState::addr44()
{
    return &m_44;
}

int CStateHistory::get8() const
{
    return m_8;
}

int SFufData_3::get8() const
{
    return m_8;
}

void CPatternValue::noop()
{
}

void SFufData_4::set20(int value)
{
    m_20 = value;
}

int SFufData_4::get36() const
{
    return m_36;
}

int STypeChange::get28() const
{
    return m_28;
}

void SFufPairEntry::noop()
{
}

void SFufRecord_6::set8(int value)
{
    m_8 = value;
}

int SFufRecord_6::get8() const
{
    return m_8;
}

void SFufRecord_6::noop()
{
}

int SFufData_5::get0() const
{
    return m_0;
}

int SFufData_5::get0_2() const
{
    return m_0;
}

int SFufData_5::get0_3() const
{
    return m_0;
}

int SFufData_5::get0_4() const
{
    return m_0;
}

int SFufData_6::get0() const
{
    return m_0;
}

int SFufData_6::get0_2() const
{
    return m_0;
}

void CNodeFeature::noop()
{
}

int SFufRecord_8::get0() const
{
    return m_0;
}

void SFufPairEntry_3::noop()
{
}

int CNodeCursor::get4() const
{
    return m_4;
}

void CFeaturePathData::noop()
{
}

int SFufData_7::get0() const
{
    return m_0;
}

int SFufData_7::get0_2() const
{
    return m_0;
}

int SFufData_7::get0_3() const
{
    return m_0;
}

int SFufData_7::get0_4() const
{
    return m_0;
}

void CNodeQueue::noop()
{
}

void SFufPairEntry_5::noop()
{
}

void SFufPairEntry_6::noop()
{
}

void SSavedEnds::noop()
{
}

void SFufShortPairEntry::noop()
{
}

int CCurNode::get0() const
{
    return m_0;
}

int SFufData_8::get0() const
{
    return m_0;
}

int SFufData_8::get0_2() const
{
    return m_0;
}

void SFufData_8::noop()
{
}

int CFufInterface::value() const
{
    return 0;
}

int CTypeMap::get0() const
{
    return m_0;
}

int CFufInterface_2::value() const
{
    return 0;
}

int SFufData_9::get12() const
{
    return m_12;
}

SFufData_10 *SFufData_10::self()
{
    return this;
}

int CFufInterface_3::value() const
{
    return 0;
}

int SFufData_11::get8() const
{
    return m_8;
}

void SSavedLocation::noop()
{
}
