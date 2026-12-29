/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CHBParameterArrayC1ERS_=0x080994dc _ZN17CHBParameterArrayD1Ev=0x08099528 */
class CHBParameter;
class CHBParameterRecord;

class CHBParameterRecords {
public:
    CHBParameterRecord &at(int) __asm__("FUN_08099420");
    int value() const { return m_value; }

    int m_value;
};

class CHBLogFuncBase {
public:
    void reset() __asm__("FUN_08c6d80c");

    int m_pad[107];
    CHBParameterRecords m_parameterRecords;
};

class CHBParameterArray {
public:
    CHBParameterArray(CHBParameterArray &);
    ~CHBParameterArray();
    CHBParameterArray();
    CHBParameter *const &at(int) __asm__("FUN_08099458");
    int value() const { return m_value; }

    int m_value;
    int m_pad[3];
};

class CHBParameterRecord {
public:
    int m_pad;
    CHBParameterArray m_parameterArray;
};

class CPlayerItem {
public:
    void update() __asm__("FUN_0809e5c4");
};

class CHBParameter : public CPlayerItem {
public:
};

void update(CHBLogFuncBase *logFuncBase) __asm__("FUN_091fd0ec");
void update2(CHBLogFuncBase *logFuncBase) __asm__("FUN_091fd178");
void update3(CHBLogFuncBase *logFuncBase) __asm__("FUN_091fd204");
void update4(CHBLogFuncBase *logFuncBase) __asm__("FUN_091fd290");
void update5(CHBLogFuncBase *logFuncBase) __asm__("FUN_091fd31c");
void update6(CHBLogFuncBase *logFuncBase) __asm__("FUN_091fd3a8");

void update(CHBLogFuncBase *logFuncBase)
{
    logFuncBase->reset();
    for (int i = 0; !(i >= logFuncBase->m_parameterRecords.value()); i++) {
        CHBParameterArray parameterArray(logFuncBase->m_parameterRecords.at(i).m_parameterArray);
        for (int j = 1; !(j >= parameterArray.value()); j++)
            parameterArray.at(j)->update();
    }
}

void update2(CHBLogFuncBase *logFuncBase)
{
    logFuncBase->reset();
    for (int i = 0; !(i >= logFuncBase->m_parameterRecords.value()); i++) {
        CHBParameterArray parameterArray(logFuncBase->m_parameterRecords.at(i).m_parameterArray);
        for (int j = 1; !(j >= parameterArray.value()); j++)
            parameterArray.at(j)->update();
    }
}

void update3(CHBLogFuncBase *logFuncBase)
{
    logFuncBase->reset();
    for (int i = 0; !(i >= logFuncBase->m_parameterRecords.value()); i++) {
        CHBParameterArray parameterArray(logFuncBase->m_parameterRecords.at(i).m_parameterArray);
        for (int j = 1; !(j >= parameterArray.value()); j++)
            parameterArray.at(j)->update();
    }
}

void update4(CHBLogFuncBase *logFuncBase)
{
    logFuncBase->reset();
    for (int i = 0; !(i >= logFuncBase->m_parameterRecords.value()); i++) {
        CHBParameterArray parameterArray(logFuncBase->m_parameterRecords.at(i).m_parameterArray);
        for (int j = 1; !(j >= parameterArray.value()); j++)
            parameterArray.at(j)->update();
    }
}

void update5(CHBLogFuncBase *logFuncBase)
{
    logFuncBase->reset();
    for (int i = 0; !(i >= logFuncBase->m_parameterRecords.value()); i++) {
        CHBParameterArray parameterArray(logFuncBase->m_parameterRecords.at(i).m_parameterArray);
        for (int j = 1; !(j >= parameterArray.value()); j++)
            parameterArray.at(j)->update();
    }
}

void update6(CHBLogFuncBase *logFuncBase)
{
    logFuncBase->reset();
    for (int i = 0; !(i >= logFuncBase->m_parameterRecords.value()); i++) {
        CHBParameterArray parameterArray(logFuncBase->m_parameterRecords.at(i).m_parameterArray);
        for (int j = 1; !(j >= parameterArray.value()); j++)
            parameterArray.at(j)->update();
    }
}
