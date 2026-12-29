/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09877150 */

class CCdmNobssManagement;
class NavcoreObject2;
class CPosSensors;
class SCdmDiscManager;
class STraceChannel;

class CCdmNobssManagement {
public:
    CCdmNobssManagement *instance() __asm__("FUN_08e8d52c");
    int getMemorySize() __asm__("FUN_08e8d5b4");
};

class NavcoreObject2 {
public:
    void setValue(int v) { m_1100 = v; }

    int m_pad0[275];
    int m_1100;
};

class CPosSensors {
public:
    NavcoreObject2 *setOffset(int) __asm__("FUN_08edf1d0");

    int m_pad0[362];
    NavcoreObject2 m_1448;
};

class SCdmDiscManager {
public:
    int registerDetach(int, int) __asm__("FUN_08e90e20");
};

class STraceChannel {
public:
    void print(const char *) __asm__("FUN_08e832b0");
};

extern STraceChannel g_errorLog __asm__("d_09a5bc04");

int navcoreObjectCall() __asm__("FUN_08e8bb40");
int getNavGlobal44() __asm__("FUN_08e902e8");
SCdmDiscManager *getCdmJobManager() __asm__("FUN_08e90a88");

int getRequiredMemory(CCdmNobssManagement *object) __asm__("FUN_08e8bb50");
int navcoreObjectGet(int value, int value2) __asm__("FUN_08e8bdc0");
int isEmptyRecord(unsigned id) __asm__("FUN_08edb8a0");

int getRequiredMemory(CCdmNobssManagement *object)
{
    return object->instance()->getMemorySize() + navcoreObjectCall();
}

int navcoreObjectGet(int value, int value2)
{
    if (getNavGlobal44())
        return getCdmJobManager()->registerDetach(value, value2);
    g_errorLog.print("cdm_start_job_mount_current_cd: CDM not initialized!");
    return -22;
}

int isEmptyRecord(unsigned id)
{
    return 233 >= id;
}

NavcoreObject2 *CPosSensors::setOffset(int offset)
{
    m_1448.setValue(offset);
    return &m_1448;
}
