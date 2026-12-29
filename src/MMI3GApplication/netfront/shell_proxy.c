/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

struct ShellClient {
    int m_unused[2];
    struct Shell *m_shell;
};

struct Stream;

typedef int (*StreamHook)(struct Stream *stream, int event, struct Engine *engine, int a, int b, int c, int d, int e);

struct ProxyEntry {
    const char *m_key;
    void (*m_destroy)(void *entry);
    struct Shell *m_shell;
    StreamHook m_onStream;
    StreamHook m_onObject;
    void (*m_onProgress)(struct Shell *shell, int a, int b, int c, int d, int e);
    void (*m_onClose)(struct Shell *shell, int a);
    int m_retries;
    int m_timeout;
    int m_interval;
};

struct StreamEntry {
    const char *m_key;
    void (*m_destroy)(void *entry);
    int m_timer;
};

struct Stream {
    int m_unused[38];
    struct Engine *m_engine;
    int m_unused2[41];
    int m_entries;
};

struct ProxySettings {
    int m_kind;
    int m_unused[45];
    int m_port;
    int m_flags;
};

extern const char d_streamKey[] __asm__("d_097327c0");
extern const char d_proxyKey[] __asm__("d_097327c1");

int Pool_append(struct Engine *engine, void *entry, int size, int list) __asm__("FUN_08a45a5c");
int Pool_find(struct Engine *engine, const char *key, int list) __asm__("FUN_08a459e0");
void StreamEntry_destroy(void *entry) __asm__("FUN_089fee9c");
void ProxyEntry_destroy(void *entry) __asm__("FUN_089ff018");
int Stream_timer(struct Stream *stream) __asm__("FUN_089feeac");
void Stream_setTimer(struct Stream *stream, int timer) __asm__("FUN_089fef00");
int Client_removeTimer(struct ShellClient *client, int timer) __asm__("FUN_089f758c");
int Client_addTimer(struct ShellClient *client, int interval, void (*callback)(void *), void *arg)
    __asm__("FUN_089f752c");
int Engine_streams(struct Engine *engine) __asm__("FUN_08a17254");
void Streams_expire(int streams, struct Stream *stream) __asm__("FUN_08a1bffc");
void Streams_setTimeout(int streams, void *callback, void *arg) __asm__("FUN_08a1be00");
void Engine_wakeUp(int engine) __asm__("FUN_08a42e9c");
int Engine_attachHooks(struct Engine *engine, struct ShellHooks *hooks) __asm__("FUN_08a180d4");
void Engine_detachHooks(struct Engine *engine) __asm__("FUN_08a182e0");
void Engine_setProgress(struct Engine *engine, void *callback) __asm__("FUN_08a18334");
void Engine_setClose(struct Engine *engine, void *callback) __asm__("FUN_08a18388");
int Engine_network(struct Engine *engine) __asm__("FUN_08a1b91c");
void Network_getSettings(int network, struct ProxySettings *settings) __asm__("FUN_08a1bdc0");
void Network_setSettings(int network, struct ProxySettings *settings) __asm__("FUN_08a1bde4");
void ProxySettings_setRetry(struct ProxySettings *settings, int retries, int timeout, int interval)
    __asm__("FUN_08a1ba48");

#define PROXY_ENTRY(engine, item) \
    ((struct ProxyEntry *)(Pool_peek(&(engine)->m_pool, item) + (engine)->m_pool.m_dataOffset))

int Proxy_onStream(struct Stream *stream, int event, struct Engine *engine, int a, int b, int c, int d, int e)
    __asm__("FUN_089fef58");
int Proxy_onStream(struct Stream *stream, int event, struct Engine *engine, int a, int b, int c, int d, int e)
{
    struct StreamEntry entry;
    int item;

    entry.m_key = d_streamKey;
    entry.m_destroy = StreamEntry_destroy;
    entry.m_timer = 0;
    if (!Pool_append(stream->m_engine, &entry, sizeof(entry), stream->m_entries))
        return 0;
    item = Pool_find(engine, d_proxyKey, engine->m_pluginType);
    if (item) {
        struct ProxyEntry *proxy = PROXY_ENTRY(engine, item);
        StreamHook hook = proxy->m_onStream;

        if (hook)
            return hook(stream, event, engine, a, b, c, d, e);
    }
    return 1;
}

void Proxy_onTimeout(void *arg) __asm__("FUN_089ff050");
void Proxy_onTimeout(void *arg)
{
    struct Stream *stream = arg;
    struct Engine *engine = stream->m_engine;
    struct ShellClient client;
    struct Shell *shell;
    int item;

    nfMemset(&client, 0, sizeof(client));
    item = Pool_find(engine, d_proxyKey, engine->m_pluginType);
    shell = 0;
    if (item)
        shell = PROXY_ENTRY(engine, item)->m_shell;
    client.m_shell = shell;
    Client_removeTimer(&client, Stream_timer(stream));
    Stream_setTimer(stream, 0);
    Streams_expire(Engine_streams(engine), stream);
}

int Proxy_setTimeout(int *engine, struct Stream *stream, int interval, struct Shell *shell) __asm__("FUN_089ff104");
int Proxy_setTimeout(int *engine, struct Stream *stream, int interval, struct Shell *shell)
{
    struct ShellClient client;
    int timer;

    nfMemset(&client, 0, sizeof(client));
    client.m_shell = shell;
    timer = Stream_timer(stream);
    if (timer) {
        Client_removeTimer(&client, timer);
        Stream_setTimer(stream, 0);
    }
    if (interval != 0x7fffffff) {
        timer = Client_addTimer(&client, interval, Proxy_onTimeout, stream);
        if (!timer)
            return 0;
        Stream_setTimer(stream, timer);
        Engine_wakeUp(*engine);
    }
    return 1;
}

void Proxy_onProgress(struct Engine *engine, int a, int b, int c, int d, int e) __asm__("FUN_089ff1b0");
void Proxy_onProgress(struct Engine *engine, int a, int b, int c, int d, int e)
{
    int item = Pool_find(engine, d_proxyKey, engine->m_pluginType);

    if (item) {
        struct ProxyEntry *proxy = PROXY_ENTRY(engine, item);
        void (*callback)(struct Shell *, int, int, int, int, int) = proxy->m_onProgress;
        struct Shell *shell = proxy->m_shell;

        if (callback)
            callback(shell, a, b, c, d, e);
    }
}

void Proxy_onClose(struct Engine *engine, int a) __asm__("FUN_089ff22c");
void Proxy_onClose(struct Engine *engine, int a)
{
    int item = Pool_find(engine, d_proxyKey, engine->m_pluginType);

    if (item) {
        struct ProxyEntry *proxy = PROXY_ENTRY(engine, item);
        void (*callback)(struct Shell *, int) = proxy->m_onClose;
        struct Shell *shell = proxy->m_shell;

        if (callback)
            callback(shell, a);
    }
}

int Shell_installProxy(struct Shell *shell) __asm__("FUN_089ff28c");
int Shell_installProxy(struct Shell *shell)
{
    struct Engine *engine = Shell_engine(shell);

    if (Engine_attachHooks(engine, shell->m_hooks)) {
        struct Engine *hooked = Shell_engine(shell);
        struct ProxyEntry entry;

        nfMemset(&entry, 0, sizeof(entry));
        entry.m_key = d_proxyKey;
        entry.m_destroy = ProxyEntry_destroy;
        entry.m_shell = shell;
        entry.m_onStream = hooked->m_onStream;
        hooked->m_onStream = Proxy_onStream;
        entry.m_onObject = hooked->m_onObject;
        hooked->m_onObject = Proxy_onStream;
        entry.m_onProgress = 0;
        entry.m_onClose = 0;
        entry.m_retries = 5;
        entry.m_timeout = 240;
        entry.m_interval = 100;
        if (Pool_append(engine, &entry, sizeof(entry), engine->m_pluginType)) {
            Streams_setTimeout(Engine_streams(engine), Proxy_setTimeout, shell);
            Engine_setProgress(engine, Proxy_onProgress);
            Engine_setClose(engine, Proxy_onClose);
            return 1;
        }
        ProxyEntry_destroy(&entry);
        Engine_detachHooks(engine);
    }
    return 0;
}

void Shell_setProxyRetries(struct Shell *shell, int retries) __asm__("FUN_089ff464");
void Shell_setProxyRetries(struct Shell *shell, int retries)
{
    struct Engine *engine = Shell_engine(shell);
    int item = Pool_find(engine, d_proxyKey, engine->m_pluginType);

    if (item) {
        struct ProxyEntry *proxy = PROXY_ENTRY(engine, item);
        int timeout = proxy->m_timeout;
        int interval = proxy->m_interval;
        struct ProxySettings settings;
        int network;

        proxy->m_retries = retries;
        network = Engine_network(Shell_engine(shell));
        Network_getSettings(network, &settings);
        ProxySettings_setRetry(&settings, retries, timeout, interval);
        Network_setSettings(network, &settings);
    }
}

void Shell_setProxyInterval(struct Shell *shell, int interval) __asm__("FUN_089ff524");
void Shell_setProxyInterval(struct Shell *shell, int interval)
{
    struct Engine *engine = Shell_engine(shell);
    int item = Pool_find(engine, d_proxyKey, engine->m_pluginType);

    if (item) {
        struct ProxyEntry *proxy = PROXY_ENTRY(engine, item);
        int retries = proxy->m_retries;
        int timeout = proxy->m_timeout;
        struct ProxySettings settings;
        int network;

        proxy->m_interval = interval;
        network = Engine_network(Shell_engine(shell));
        Network_getSettings(network, &settings);
        ProxySettings_setRetry(&settings, retries, timeout, interval);
        Network_setSettings(network, &settings);
    }
}

void Shell_setProxyTimeout(struct Shell *shell, int timeout) __asm__("FUN_089ff5e4");
void Shell_setProxyTimeout(struct Shell *shell, int timeout)
{
    struct Engine *engine = Shell_engine(shell);
    int item = Pool_find(engine, d_proxyKey, engine->m_pluginType);

    if (item) {
        struct ProxyEntry *proxy = PROXY_ENTRY(engine, item);
        int retries = proxy->m_retries;
        int interval = proxy->m_interval;
        struct ProxySettings settings;
        int network;

        proxy->m_timeout = timeout;
        network = Engine_network(Shell_engine(shell));
        Network_getSettings(network, &settings);
        ProxySettings_setRetry(&settings, retries, timeout, interval);
        Network_setSettings(network, &settings);
    }
}

void Shell_setProxyPort(struct Shell *shell, int port) __asm__("FUN_089ff6a4");
void Shell_setProxyPort(struct Shell *shell, int port)
{
    int network = Engine_network(Shell_engine(shell));
    struct ProxySettings settings;

    Network_getSettings(network, &settings);
    settings.m_port = port;
    Network_setSettings(network, &settings);
}

void Shell_setProxyFlags(struct Shell *shell, int flags) __asm__("FUN_089ff700");
void Shell_setProxyFlags(struct Shell *shell, int flags)
{
    int network = Engine_network(Shell_engine(shell));
    struct ProxySettings settings;

    Network_getSettings(network, &settings);
    settings.m_flags = flags;
    Network_setSettings(network, &settings);
}

void Shell_setProxyKind(struct Shell *shell, int kind) __asm__("FUN_089ff75c");
void Shell_setProxyKind(struct Shell *shell, int kind)
{
    int network = Engine_network(Shell_engine(shell));
    struct ProxySettings settings;

    Network_getSettings(network, &settings);
    settings.m_kind = kind;
    Network_setSettings(network, &settings);
}
