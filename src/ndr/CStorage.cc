/* asmtree-syms: _ZTV8CStorage=0x0808df64 _ZN8CStorageD1Ev=0x08056a14 _ZN8CStorageD0Ev=0x08056a34 _ZN8CStorageC1EiPKcS1_S1_=0x08056978 _ZN10CContainerC2EiPKcS1_=0x080464bc _ZN10CContainerD2Ev=0x0804621c */
#include "CStorage.h"

static char storagePath[1024];

extern CClassInfo containerClass __asm__("d_0809ac90");

const char *CStorage::typeName()
{
    const char *n = containerClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CStorage::CStorage(int id, const char *name, const char *b, const char *dir)
    : CContainer(id, name, b)
{
    mDirMade = 0;
    mDisabled = 0;
    memset(mParts, 0, sizeof(mParts));
    mDir[0] = 0;
    if (dir != 0) {
        strncpy(mDir, dir, sizeof(mDir) - 1);
        mDir[sizeof(mDir) - 1] = 0;
    }
    mParts[0] = mDir;
    mParts[1] = "/";
    mParts[2] = "CVALUE";
    mParts[3] = "%08lx";
    mParts[4] = ".CVA";
}

CStorage::~CStorage()
{
}

void CStorage::notify(CIOSObject *src, int arg)
{
    unlock();
    store(src);
    changed();
    lock(id());
    notifyListeners(src, -1);
}

int storeValue(const char *name, CValue &v)
{
    CTrace::instance();
    CTrace::point(0x578, 4);
    CTrace::log(5, "CStorage::storeValue: replace old file: %s", name);
    int fd = open(name, O_WRONLY | O_CREAT | O_TRUNC, 0600);
    if (fd == -1) {
        debugErr("Ndr::CStorage::storeValue: Could not open: %s, %s\n", name, strerror(errno));
        return 0;
    }
    int total = v.totalSize();
    int n = write(fd, v.header(), v.totalSize());
    if (total != n)
        debugErr("Ndr::CStorage::storeValue: Could not write: %s, %s\n", name, strerror(errno));
    close(fd);
    return 1;
}

int loadValue(const char *name, CValue &v)
{
    int fd = open(name, O_RDONLY);
    if (fd == -1) {
        CTrace::instance();
        CTrace::point(0x578, 4);
        CTrace::log(5, "CStorage::loadValue: Could not open: %s, %s", name, strerror(errno));
        debugErr("Ndr::CStorage::loadValue: Could not open: %s, %s\n", name, strerror(errno));
        return 0;
    }
    int ok = 0;
    struct stat st;
    if (fstat(fd, &st) != -1 && st.st_size > 0) {
        char *buf = (char *)calloc(st.st_size, 1);
        if (buf == 0) {
            CTrace::instance();
            CTrace::point(0x578, 5);
            CTrace::log(1, "CStorage::loadValue: calloc failed! Need %d bytes.\n", st.st_size);
            debugErr("Ndr::CStorage::loadValue: Buffer calloc failed: %s\n", strerror(errno));
        } else {
            if (read(fd, buf, st.st_size) > 0) {
                v.setRaw(st.st_size, buf);
                ok = 1;
            }
            free(buf);
        }
    }
    close(fd);
    return ok;
}

int CStorage::loadPersistentValues()
{
    int ret = 1;
    DIR *d = opendir(mDir);
    if (d == 0) {
        debugErr("Ndr::CStorage::loadPersistentValues: Could not open root dir\n");
        return 0;
    }
    int loaded = 0;
    int failed = 0;
    int id = 0;
    struct dirent *e;
    for (;;) {
        e = readdir(d);
        if (e == 0)
            break;
        if (strlen(e->d_name) != 18)
            continue;
        if (strncmp(e->d_name, "CVALUE", strlen("CVALUE")) != 0)
            continue;
        if (strncmp(e->d_name + strlen("CVALUE") + 8, ".CVA", strlen(".CVA")) != 0)
            continue;
        id = 0;
        sscanf(e->d_name + 6, "%08lx", &id);
        CIOSObject *o = rootObject()->member(id);
        if (load(o))
            loaded++;
        else {
            failed++;
            ret = 0;
        }
    }
    closedir(d);
    debugInfo("CStorage::loadPersistentValues(): %d files loaded\n", loaded);
    if (failed > 0)
        debugErr("CStorage::loadPersistentValues(): loading of %d files failed!\n", failed);
    mDisabled = 1;
    return ret;
}

int CStorage::reconstructIOSObjectValue(CIOSObject *obj, const char *file)
{
    char buf[1024];
    if (strlen(mDir) + strlen(file) + 2 > sizeof(buf)) {
        debugErr("Ndr::CStorage::reconstructIOSObjectValue: path too long\n");
        return 0;
    }
    buf[0] = 0;
    strncat(buf, mDir, sizeof(buf));
    strncat(buf, mParts[1], sizeof(buf));
    strncat(buf, file, sizeof(buf));
    CValue &v = value(-1);
    return loadValue(buf, v) == 1 ? obj->set(v) : 0;
}

int CStorage::reloadAll()
{
    DIR *d = opendir(mDir);
    if (d != 0) {
        struct dirent *e;
        while ((e = readdir(d)) != 0) {
            if (strcmp(e->d_name, ".") != 0 && strcmp(e->d_name, "..") != 0)
                debugInfo("%s\n", e->d_name);
        }
        closedir(d);
        return 1;
    }
    debugErr("Ndr::CStorage::reloadAll: Could not open root dir\n");
    return 0;
}

const char *CStorage::pathName(int id)
{
    char buf[1024];
    if (mDirMade == 0) {
        int n = strlen(mParts[0]) + strlen(mParts[1]) + strlen(mParts[2]) + strlen(mParts[3]) + strlen(mParts[4]);
        if (n > 1024) {
            debugErr("Ndr::CStorage::generatePathName: path length exceeds system path size.\n");
            return "$!@#";
        }
        mDirMade = 1;
        mkdir(mParts[0], 0777);
    }
    storagePath[0] = 0;
    for (int i = 0; mParts[i] != 0; i++) {
        if (mParts[i][0] != '%') {
            strncat(storagePath, mParts[i], 1024);
        } else {
            sprintf(buf, mParts[i], id);
            strncat(storagePath, buf, 1024);
        }
    }
    return storagePath;
}

int CStorage::load(CIOSObject *obj)
{
    int r = 0;
    const char *name = pathName(obj->id());
    if (name != 0) {
        CValue &v = value(-1);
        r = loadValue(name, v);
        if (r == 1)
            r = obj->set(v);
    }
    return r;
}

int CStorage::store(CIOSObject *obj)
{
    int r = 0;
    const char *name = pathName(obj->id());
    if (name != 0)
        r = storeValue(name, obj->get());
    return r;
}

int CStorage::loadAll()
{
    if (mDisabled != 0)
        return 0;
    return loadPersistentValues();
}
