/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Service {
    char m_pad0[4];
    void (*m_destroy)();
    char m_pad8[4];
    void *m_provider;
};

struct Sql {
    char m_pad0[356];
    struct Service m_service;
};

void deallocate(void *memory) __asm__("FUN_0807e414");
void destroyMost(void *service) __asm__("FUN_089c5d36");
void *allocate(int size) __asm__("FUN_0807e738");
void constructBluetooth(void *provider) __asm__("FUN_085d0ed0");
void constructTuner(void *service, void *provider) __asm__("FUN_083496a0");
void destroyTuner(void *service) __asm__("FUN_0804dbec");
void destroyList(void *list) __asm__("FUN_0804d468");
void constructMetadata(void *provider) __asm__("FUN_085f1058");
void constructMetadataService(void *service, void *provider) __asm__("FUN_083c8e04");
void destroyMetadata(void *service) __asm__("FUN_0804f118");
void constructDrive(void *provider) __asm__("FUN_085f10dc");
void constructDriveService(void *service, void *provider) __asm__("FUN_083cdf48");
void destroyDrive(void *service) __asm__("FUN_0804f1b8");
void constructDatabase(void *provider) __asm__("FUN_087933e4");
void constructSqlService(void *service, void *provider) __asm__("FUN_08314538");
void destroySqlService(void *service) __asm__("FUN_0804fd3c");

void deleteMost(void *service) __asm__("FUN_0804d95c");
struct Service *createTuner(void) __asm__("FUN_0804dc08");
void deleteList(void *list) __asm__("FUN_0804dff0");
struct Service *createMetadata(void) __asm__("FUN_0804f134");
struct Service *createDrive(void) __asm__("FUN_0804f1d4");
struct Service *createSqlService(void) __asm__("FUN_0804fd58");

void deleteMost(void *service)
{
    if (service) {
        destroyMost(service);
        deallocate(service);
    }
}

struct Service *createTuner(void)
{
    void *provider;
    struct Service *service;
    provider = allocate(416);
    if (provider)
        constructBluetooth(provider);
    service = allocate(2664);
    if (service)
        constructTuner(service, provider);
    service->m_provider = provider;
    service->m_destroy = destroyTuner;
    return service;
}

void deleteList(void *list)
{
    if (list) {
        destroyList(list);
        deallocate(list);
    }
}

struct Service *createMetadata(void)
{
    void *provider;
    struct Service *service;
    provider = allocate(8);
    if (provider)
        constructMetadata(provider);
    service = allocate(28);
    if (service)
        constructMetadataService(service, provider);
    service->m_provider = provider;
    service->m_destroy = destroyMetadata;
    return service;
}

struct Service *createDrive(void)
{
    void *provider;
    struct Service *service;
    provider = allocate(16);
    if (provider)
        constructDrive(provider);
    service = allocate(28);
    if (service)
        constructDriveService(service, provider);
    service->m_provider = provider;
    service->m_destroy = destroyDrive;
    return service;
}

struct Service *createSqlService(void)
{
    void *provider;
    struct Sql *sql;
    struct Service *service;
    provider = allocate(7824);
    if (provider)
        constructDatabase(provider);
    sql = allocate(1092);
    if (sql)
        constructSqlService(sql, provider);
    service = sql ? &sql->m_service : 0;
    service->m_provider = provider;
    service->m_destroy = destroySqlService;
    return service;
}
