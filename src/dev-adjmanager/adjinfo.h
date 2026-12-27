#ifndef ADJINFO_H
#define ADJINFO_H

typedef struct adj_info {
    unsigned start;
    unsigned length;
    unsigned accessMode;
    int error;
} adj_info_t;

extern adj_info_t cachedInfo;
extern char cacheEnabled;
extern unsigned *cache;

int devAdjGetInfo(adj_info_t *info, int useCache);
int adjustCacheRead(int reread);

#endif
