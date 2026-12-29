/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x09879f70 .LC1=0x0987a890 .LC2=0x0987e1d0 .LC3=0x0987e698 */

struct SNavTraceChannel;

void navTrace(const SNavTraceChannel &channel, const char *format, ...) __asm__("FUN_08e832b0");
extern const SNavTraceChannel cdmFatal __asm__("d_09a5bc24");
extern const SNavTraceChannel cdmFileFatal __asm__("d_09a5b6a4");

struct SIsoMedium {
    int m_0[5];
    int m_id;
    int m_24;
    char m_28;
    int m_32[8];
    int m_64;
    int m_68;
};

struct SSingleFileMedium {
    int m_0[7];
    int (*m_currentId)();
    int m_position;
    int m_36;
};

struct SCdmDriverClient {
    int m_0;
    void (*m_update)(SCdmDriverClient *client);
};

struct SCdmDriver {
    int m_0[16];
    void *m_medium;
    SCdmDriverClient *m_client;
};

struct SCdmFileHandle {
    SCdmDriver *m_driver;
    int m_id;
    int m_type;
    int m_12;
    int m_16;
};

SIsoMedium *getIsoMedium(SCdmDriver *driver) __asm__("FUN_08e923b4");
void clearCdmFileHandle(SCdmFileHandle *file, SCdmDriver *driver) __asm__("FUN_08e9936c");

class CCdmMultiDatabaseAccess {
public:
    int getHandleType(SCdmDriver *driver, const SCdmFileHandle *file) const __asm__("FUN_08e917e4");

private:
    int m_0[7];
    int m_id;
};

int CCdmMultiDatabaseAccess::getHandleType(SCdmDriver *driver, const SCdmFileHandle *file) const
{
    if (driver == 0) {
        navTrace(cdmFatal, "_this is NULL");
        return 0;
    }
    if (file == 0 || file->m_driver != driver)
        return 0;
    if (m_id != file->m_id)
        return 0;
    if (file->m_type == 1)
        return 1;
    return file->m_type == 2 ? 2 : 0;
}

void updateIso(SCdmDriver *driver) __asm__("FUN_08e92858");
int openIsoFile(SCdmDriver *driver, SCdmFileHandle *file) __asm__("FUN_08e92904");
int getIsoHandleType(SCdmDriver *driver, const SCdmFileHandle *file) __asm__("FUN_08e929a8");
int resetSingleFile(SCdmDriver *driver, SCdmFileHandle *root) __asm__("FUN_08e9b5e0");
int getSingleFileHandleType(SCdmDriver *driver, const SCdmFileHandle *file) __asm__("FUN_08e9b634");

void updateIso(SCdmDriver *driver)
{
    getIsoMedium(driver);
    if (driver && driver->m_client)
        driver->m_client->m_update(driver->m_client);
}

int openIsoFile(SCdmDriver *driver, SCdmFileHandle *file)
{
    int isMissing = (file == 0) | (driver == 0);
    if (isMissing) {
        navTrace(cdmFileFatal, "%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\cdm\\private\\drv\\CCdmISO9660Access.cpp Line %d: handle==NULL || _this==NULL", -21, 686);
        return -21;
    }
    const SIsoMedium *medium = (const SIsoMedium *)driver->m_medium;
    clearCdmFileHandle(file, driver);
    if (medium == 0 || (medium->m_24 == 0 && medium->m_28 == 0 && medium->m_64 == 0 && medium->m_68 == 0)) {
        file->m_id = 0;
        file->m_type = -99;
        file->m_12 = 0;
        file->m_16 = 0;
        return -101;
    }
    file->m_id = medium->m_id;
    file->m_type = -1;
    file->m_12 = medium->m_64;
    file->m_16 = medium->m_68;
    return 0;
}

int getIsoHandleType(SCdmDriver *driver, const SCdmFileHandle *file)
{
    if (file == 0 || file->m_driver != driver)
        return 0;
    const SIsoMedium *medium = getIsoMedium(file->m_driver);
    if (medium == 0)
        return 0;
    if (medium->m_id != file->m_id)
        return 0;
    if (file->m_type >= 0)
        return 2;
    return file->m_type == -1;
}

int resetSingleFile(SCdmDriver *driver, SCdmFileHandle *root)
{
    if (driver == 0)
        return -1;
    SSingleFileMedium *medium = (SSingleFileMedium *)driver->m_medium;
    medium->m_position = 0;
    medium->m_36++;
    if (root == 0) {
        navTrace(cdmFileFatal, "%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\cdm\\private\\drv\\cdm_single_file_driver.cpp Line %d: handle==NULL", -21, 165);
        return -21;
    }
    clearCdmFileHandle(root, 0);
    return 0;
}

int getSingleFileHandleType(SCdmDriver *driver, const SCdmFileHandle *file)
{
    if (driver == 0)
        return 0;
    const SSingleFileMedium *medium = (const SSingleFileMedium *)driver->m_medium;
    if (file == 0)
        return 0;
    if (file->m_driver != driver)
        return 0;
    return file->m_id == medium->m_currentId() ? 2 : 0;
}

class CCdmFileSystemAccess {
public:
    int getMediumId(SCdmDriver *driver) const __asm__("FUN_08e9bbf4");
};

int CCdmFileSystemAccess::getMediumId(SCdmDriver *driver) const
{
    if (driver && driver->m_medium)
        return ((const SSingleFileMedium *)driver->m_medium)->m_36;
    navTrace(cdmFileFatal, "%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\cdm\\private\\drv\\CCdmFileSystemAccess.cpp Line %d: driver not initialized", -1, 554);
    return 0;
}

struct SCdmDbInfoIterator {
    int m_0[6];
    int m_24;
    int m_28;
    int m_32;
};

int rewindNavDbInfo(SCdmDriver *driver, SCdmDbInfoIterator *iterator) __asm__("FUN_08e98208");

int rewindNavDbInfo(SCdmDriver *driver, SCdmDbInfoIterator *iterator)
{
    if (iterator == 0)
        return -21;
    iterator->m_24 = 0;
    iterator->m_28 = 0;
    iterator->m_32 = 0;
    return 0;
}
