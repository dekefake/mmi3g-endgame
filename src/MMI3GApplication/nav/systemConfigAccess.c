/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct Version {
    short m_major;
    short m_minor;
    short m_build;
    short m_patch;
};

struct SystemConfig {
    char m_pad0[4];
    short m_country;
    short m_region;
    short m_major;
    short m_minor;
    short m_build;
    short m_patch;
    char m_pad10[1];
    char m_language;
    char m_pad12[6];
    char m_databaseName[4];
    char m_voiceName[12];
    short m_units;
    char m_pad2a[10];
    char m_configName[16];
};

struct SystemConfig *getSystemConfig(void) __asm__("FUN_08e8494c");
int lockLogger(void) __asm__("FUN_08e88dc8");
int unlockLogger(void) __asm__("FUN_08e88de0");
void copyText(char *target, const char *source) __asm__("FUN_08e84684");
void copyConfigName(char *target, const char *source) __asm__("FUN_08e846d0");
void *copyMemory(void *target, const void *source, unsigned size) __asm__("FUN_08049910");

int setSystemVersion(const struct Version *version) __asm__("FUN_08e84af4");
int setDatabaseNames(const char *database, const char *config) __asm__("FUN_08e84ba8");
int setDatabaseName(const char *name) __asm__("FUN_08e84bfc");
int setVoiceName(const char *name) __asm__("FUN_08e84c3c");
void readSystemConfig(struct SystemConfig *target) __asm__("FUN_08e84c7c");
int getCountryAndRegion(short *country, short *region) __asm__("FUN_08e84ccc");
void getConfigLanguage(short *language) __asm__("FUN_08e84d1c");
void getConfigUnits(short *units) __asm__("FUN_08e84d64");
void getSystemVersion(struct Version *version) __asm__("FUN_08e84dac");
int getDatabaseNames(char *database, char *config) __asm__("FUN_08e84e6c");
int getDatabaseName(char *name) __asm__("FUN_08e84ec0");
int getVoiceName(char *name) __asm__("FUN_08e84f00");

int setSystemVersion(const struct Version *version)
{
    struct SystemConfig *config = getSystemConfig();
    lockLogger();
    config->m_major = version->m_major;
    config->m_minor = version->m_minor;
    config->m_build = version->m_build;
    config->m_patch = version->m_patch;
    return unlockLogger();
}

int setDatabaseNames(const char *database, const char *config)
{
    struct SystemConfig *system = getSystemConfig();
    lockLogger();
    copyText(system->m_databaseName, database);
    copyConfigName(system->m_configName, config);
    return unlockLogger();
}

int setDatabaseName(const char *name)
{
    struct SystemConfig *config = getSystemConfig();
    lockLogger();
    copyText(config->m_databaseName, name);
    return unlockLogger();
}

int setVoiceName(const char *name)
{
    struct SystemConfig *config = getSystemConfig();
    lockLogger();
    copyText(config->m_voiceName, name);
    return unlockLogger();
}

void readSystemConfig(struct SystemConfig *target)
{
    struct SystemConfig *config = getSystemConfig();
    if (target) {
        lockLogger();
        copyMemory(target, config, sizeof(struct SystemConfig));
        unlockLogger();
    }
}

int getCountryAndRegion(short *country, short *region)
{
    struct SystemConfig *config = getSystemConfig();
    lockLogger();
    if (country)
        *country = config->m_country;
    if (region)
        *region = config->m_region;
    return unlockLogger();
}

void getConfigLanguage(short *language)
{
    struct SystemConfig *config = getSystemConfig();
    if (language) {
        lockLogger();
        *language = config->m_language;
        unlockLogger();
    }
}

void getConfigUnits(short *units)
{
    struct SystemConfig *config = getSystemConfig();
    if (units) {
        lockLogger();
        *units = config->m_units;
        unlockLogger();
    }
}

void getSystemVersion(struct Version *version)
{
    struct SystemConfig *config = getSystemConfig();
    if (version) {
        lockLogger();
        version->m_major = config->m_major;
        version->m_minor = config->m_minor;
        version->m_build = config->m_build;
        version->m_patch = config->m_patch;
        unlockLogger();
    }
}

int getDatabaseNames(char *database, char *config)
{
    struct SystemConfig *system = getSystemConfig();
    lockLogger();
    copyText(database, system->m_databaseName);
    copyConfigName(config, system->m_configName);
    return unlockLogger();
}

int getDatabaseName(char *name)
{
    struct SystemConfig *config = getSystemConfig();
    lockLogger();
    copyText(name, config->m_databaseName);
    return unlockLogger();
}

int getVoiceName(char *name)
{
    struct SystemConfig *config = getSystemConfig();
    lockLogger();
    copyText(name, config->m_voiceName);
    return unlockLogger();
}
