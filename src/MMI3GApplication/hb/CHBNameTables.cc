/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBThread;

class CHBNameMap {
public:
    struct SEntry {
        const char * m_key;
        const char * m_value;
    };

    int find(const char * const &key) const __asm__("FUN_08074570");
    const SEntry &at(int index) const __asm__("FUN_08073f68");

private:
    int m_0[7];
};

class CHBThreadIndexMap {
public:
    struct SEntry {
        const char * m_key;
        int m_value;
    };

    int find(const char * const &key) const __asm__("FUN_08074730");
    const SEntry &at(int index) const __asm__("FUN_08074070");

private:
    int m_0[7];
};

class CHBInstanceMap {
public:
    struct SEntry {
        int m_key;
        int m_value;
    };

    int find(int const &key) const __asm__("FUN_08074c1c");
    const SEntry &at(int index) const __asm__("FUN_08073fec");

private:
    int m_0[7];
};

class CHBProcessTable {
public:
    const char *serverName(const char *name) const __asm__("FUN_08074634");
    const char *clientName(const char *name) const __asm__("FUN_080745b4");
    const char *componentName(const char *name) const __asm__("FUN_080745f4");
    int threadIndex(const char *name) const __asm__("FUN_08074774");
    int instance(int function) const __asm__("FUN_08074ca0");

private:
    int m_0;
    CHBNameMap m_servers;
    CHBNameMap m_clients;
    CHBInstanceMap m_instances;
    int m_88[7];
    CHBThreadIndexMap m_threads;
    CHBNameMap m_components;
};

const char *CHBProcessTable::clientName(const char *name) const
{
    int index = m_clients.find(name);
    const char *result = name;
    if (index != -1)
        result = m_clients.at(index).m_value;
    return result;
}

const char *CHBProcessTable::componentName(const char *name) const
{
    int index = m_components.find(name);
    const char *result = name;
    if (index != -1)
        result = m_components.at(index).m_value;
    return result;
}

const char *CHBProcessTable::serverName(const char *name) const
{
    int index = m_servers.find(name);
    const char *result = name;
    if (index != -1)
        result = m_servers.at(index).m_value;
    return result;
}

int CHBProcessTable::threadIndex(const char *name) const
{
    int index = m_threads.find(name);
    int result = index;
    if (index != -1)
        result = m_threads.at(index).m_value;
    return result;
}

int CHBProcessTable::instance(int function) const
{
    int index = m_instances.find(function);
    int result = function;
    if (index != -1)
        result = m_instances.at(index).m_value;
    return result;
}
