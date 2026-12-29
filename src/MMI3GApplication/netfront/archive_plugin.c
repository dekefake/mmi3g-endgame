/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

extern const char s_09728b84[] __asm__("s_09728b84");
extern const char s_09728b88[] __asm__("s_09728b88");

struct TypeFilter {
    int m_words[9];
};

struct ArchivePlugin {
    int m_unused[11];
    int m_stream;
    int m_reader;
    int m_entry;
    int m_buffer;
    int m_size;
    int m_unused2;
    int m_state;
};

struct PluginHost {
    int m_unused[27];
    int *m_registry;
};

void **nfAllocHandle(int size) __asm__("FUN_08b04ab8");
int Plugin_attach(struct ArchivePlugin *plugin, int registry) __asm__("FUN_08a124ec");
void TypeFilter_init(struct TypeFilter *filter, int mode, int kind, const char *extensions) __asm__("FUN_08a1252c");
int Archive_register(struct ArchivePlugin *plugin, struct TypeFilter *filter) __asm__("FUN_08a1f204");
void TypeFilter_destroy(struct TypeFilter *filter) __asm__("FUN_08a1256c");
int Plugin_addType(struct ArchivePlugin *plugin, int type) __asm__("FUN_08a1257c");

int ArchivePlugin_create(void ***plugin, void *host) __asm__("FUN_089ff92c");
int ArchivePlugin_create(void ***plugin, void *host)
{
    int result = 0;
    struct PluginHost *locked = (struct PluginHost *)Handle_lock(host);

    *plugin = nfAllocHandle(sizeof(struct ArchivePlugin));
    if (*plugin) {
        struct ArchivePlugin *archive = (struct ArchivePlugin *)Handle_lock(*plugin);
        struct TypeFilter filter;
        int type;

        archive->m_stream = 0;
        archive->m_reader = 0;
        archive->m_entry = 0;
        archive->m_buffer = 0;
        archive->m_size = 0;
        archive->m_state = 0;
        Plugin_attach(archive, *locked->m_registry);
        TypeFilter_init(&filter, 1, 67, s_09728b84);
        type = Archive_register(archive, &filter);
        TypeFilter_destroy(&filter);
        if (type)
            Plugin_addType(archive, type);
        TypeFilter_init(&filter, 1, 65, s_09728b88);
        type = Archive_register(archive, &filter);
        TypeFilter_destroy(&filter);
        if (type)
            Plugin_addType(archive, type);
        result = 1;
        Handle_unlock(*plugin);
    }
    Handle_unlock(host);
    return result;
}
