/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09877188 */
class CCdmJobManager;
class CNdlHandleKey;
class SCdmLogLevel;

class SCdmLogLevel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class CCdmJobManager {
public:
    int getJobResult(CNdlHandleKey *user, int *result) __asm__("FUN_08e90ea4");
    int cancelJob(CNdlHandleKey *user) __asm__("FUN_08e90ed0");
};

class CNdlHandleKey {
public:
    int getJobResult(int *value) __asm__("FUN_08e8bcc0");
    int cancelJob() __asm__("FUN_08e8bd20");
};

int checkIdle() __asm__("FUN_08e902e8");
CCdmJobManager *getCdmJobManager() __asm__("FUN_08e90a88");
extern SCdmLogLevel cdmError __asm__("d_09a5bc04");

int CNdlHandleKey::getJobResult(int *value)
{
    if (checkIdle() != 1) {
        cdmError.print("cdm_get_job_state: CDM not initialized!");
        return 5;
    }
    return getCdmJobManager()->getJobResult(this, value);
}

int CNdlHandleKey::cancelJob()
{
    int value = checkIdle();
    if (value != 1)
        return value;
    return getCdmJobManager()->cancelJob(this);
}
