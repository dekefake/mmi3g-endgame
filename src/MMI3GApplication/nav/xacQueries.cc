/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: strncpy=0x0804b1ac */

struct SXacResource;

struct SXacResourceEntry {
    short m_0;
    char m_begin[6];
    char m_end[6];
};

struct SXacHeader {
    char m_0[14006];
    short m_14006;
    int m_14008;
    int m_14012;
};

extern short isXacLoaded __asm__("d_09a5bea4");
extern SXacHeader *xacHeader __asm__("d_09a5beb0");

const char *getResource(const char *name) __asm__("FUN_08ea4e28");
int openXacResource(SXacResource *resource, const char *data) __asm__("FUN_08ea2c60");
int getXacOffset(const char *data) __asm__("FUN_08ec1bb0");

int openXacResourceData(SXacResource *resource, const char *name) __asm__("FUN_08ea2cb0");
int getXacTextLength(const SXacResourceEntry *entry) __asm__("FUN_08ea2dc8");
int getXacChunkCount() __asm__("FUN_08ea3a28");
int hasLoadedChunk() __asm__("FUN_08ea5794");

int openXacResourceData(SXacResource *resource, const char *name)
{
    if (name == 0)
        return -6;
    return openXacResource(resource, getResource(name));
}

int getXacTextLength(const SXacResourceEntry *entry)
{
    if (entry == 0)
        return -6;
    int begin = getXacOffset(entry->m_begin);
    short length = getXacOffset(entry->m_end) - begin;
    return length;
}

int getXacChunkCount()
{
    if (isXacLoaded == 0)
        return 0;
    return xacHeader->m_14012;
}

int hasLoadedChunk()
{
    if (isXacLoaded == 0)
        return 0;
    return xacHeader->m_14006 != 0;
}

extern "C" char *strncpy(char *target, const char *source, unsigned size);

struct SNavResourceName {
    int m_0;
    char m_name[20];
    char m_type[4];
};

void setResourceType(SNavResourceName *resource, const char *type) __asm__("FUN_08ea4d48");
void setResourceName(SNavResourceName *resource, const char *name) __asm__("FUN_08ea4db8");

void setResourceType(SNavResourceName *resource, const char *type)
{
    int isMissing = (resource == 0) | (type == 0);
    if (!isMissing) {
        strncpy(resource->m_type, type, 4);
        resource->m_type[3] = 0;
    }
}

void setResourceName(SNavResourceName *resource, const char *name)
{
    int isMissing = (resource == 0) | (name == 0);
    if (!isMissing) {
        strncpy(resource->m_name, name, 20);
        resource->m_name[19] = 0;
    }
}
