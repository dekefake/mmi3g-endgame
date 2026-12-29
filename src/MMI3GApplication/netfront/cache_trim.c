/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct CacheLimit {
    int m_size;
};

struct CacheList {
    int m_0[8];
    int m_count;
};

struct Cache {
    struct CacheLimit *m_limit;
    struct CacheList m_list;
};

int listFirst(struct CacheList *list) __asm__("FUN_08a6bb28");
int listNext(struct CacheList *list, int id) __asm__("FUN_08a6bd90");
void cacheDrop(struct Cache *cache, int id) __asm__("FUN_08a56658");
void cacheTrim(struct Cache *cache) __asm__("FUN_08a568ac");

void cacheTrim(struct Cache *cache)
{
    struct CacheList *list = &cache->m_list;
    int id;
    int next;
    if (list->m_count > cache->m_limit->m_size) {
        for (id = listFirst(list); id; id = next) {
            next = listNext(list, id);
            cacheDrop(cache, id);
            if (list->m_count <= cache->m_limit->m_size)
                break;
        }
    }
}
