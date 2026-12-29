/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDABTunerPresCtrl;
class CHBFunctionBase;
class CHBParaClassifiedStream;
class CPlaylistEntry;
class CSPHSDARSTunerEngineeringStubData;
class CTVEvent;
class XMLNode;

class CHBFunctionBase {
public:
    int supports(int flags) const __asm__("FUN_08099b04");

    int m_0[5];
    int m_20;
};

class CTVEvent {
public:
    bool isEqual(CTVEvent *other) __asm__("FUN_08473fc0");

    int m_0;
    int m_4;
};

class CDABTunerPresCtrl {
public:
    int isRadioUnit() __asm__("FUN_088afa04");

    int m_0[318];
    int m_1272;
};

class CHBParaClassifiedStream {
public:
    bool vf1c() __asm__("FUN_08c7d212");

    int m_0;
    int m_4;
};

class CPlaylistEntry {
public:
    bool isEqual(CPlaylistEntry *other) __asm__("FUN_090774e0");
    bool isEqual2(CPlaylistEntry *other) __asm__("FUN_0907751a");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CSPHSDARSTunerEngineeringStubData {
public:
    bool isEqual(CSPHSDARSTunerEngineeringStubData *other) __asm__("FUN_0907ae06");

    int m_0;
    int m_4;
};

class XMLNode {
public:
    char isEmpty() const __asm__("FUN_0907e554");

    int m_0;
};

int CHBFunctionBase::supports(int flags) const
{
    return (m_20 & flags) == flags;
}

bool CTVEvent::isEqual(CTVEvent *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4;
}

int CDABTunerPresCtrl::isRadioUnit()
{
    return m_1272 == 3;
}

bool CHBParaClassifiedStream::vf1c()
{
    bool result = false;
    if (!m_4)
        result = true;
    return result;
}

bool CPlaylistEntry::isEqual(CPlaylistEntry *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4 && m_8 == other->m_8 && m_12 == other->m_12 && m_16 == other->m_16;
}

bool CPlaylistEntry::isEqual2(CPlaylistEntry *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4 && m_8 == other->m_8 && m_12 == other->m_12;
}

bool CSPHSDARSTunerEngineeringStubData::isEqual(CSPHSDARSTunerEngineeringStubData *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4;
}

char XMLNode::isEmpty() const
{
    return !m_0;
}
