/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "clientmethods.h"

int callMethod3(ClientMethods **methods, void **clients, int index, void *data) __asm__("FUN_08a62c26");
int callMethod3(ClientMethods **methods, void **clients, int index, void *data)
{
    ClientMethods *method = methods[index];

    if (!method)
        return -1;
    return method->method3(method, clients[index], data);
}

void clearMethods(ClientMethods **methods) __asm__("FUN_08a62cf0");
void clearMethods(ClientMethods **methods)
{
    int i;

    for (i = 0; i < 3; i++)
        methods[i] = 0;
}

int setMethods(ClientMethods **methods, unsigned int index, ClientMethods *method) __asm__("FUN_08a62d1c");
int setMethods(ClientMethods **methods, unsigned int index, ClientMethods *method)
{
    if (index > 2)
        return -1;
    if (!method || !method->open || !method->close || !method->method2 || !method->method3 || !method->method4
        || !method->method5 || !method->method6 || !method->method7 || !method->method8 || !method->method9)
        return -1;
    methods[index] = method;
    return 0;
}

static inline int isClosed(ClientMethodSet *set)
{
    return !(set->flags & 1);
}

static inline void closeAll(ClientMethods **methods, void **clients)
{
    int i;

    for (i = 0; i < 3; i++)
        if (methods[i])
            methods[i]->close(methods[i], clients[i]);
}

static inline int invokeMethod7(ClientMethods **methods, void **clients, int index)
{
    ClientMethods *method = methods[index];

    if (!method)
        return -1;
    return method->method7(method, clients[index]);
}

static inline void invokeMethod8(ClientMethods **methods, void **clients, int index)
{
    ClientMethods *method = methods[index];

    if (method)
        method->method8(method, clients[index]);
}

void closeClients(ClientMethodSet *set) __asm__("FUN_08a62e4a");
void closeClients(ClientMethodSet *set)
{
    if (isClosed(set))
        return;
    closeAll(set->methods, set->clients);
    set->flags &= ~1;
}

int callMethod7(ClientMethodSet *set, int index) __asm__("FUN_08a62f44");
int callMethod7(ClientMethodSet *set, int index)
{
    if (isClosed(set))
        return -1;
    return invokeMethod7(set->methods, set->clients, index);
}

void callMethod8(ClientMethodSet *set, int index) __asm__("FUN_08a62f7e");
void callMethod8(ClientMethodSet *set, int index)
{
    if (!isClosed(set))
        invokeMethod8(set->methods, set->clients, index);
}

int findClient(ClientMethods **methods, void **clients, int index, void *data, void *result) __asm__("FUN_08a62c50");

int find(ClientMethodSet *set, int index, void *data, void *result) __asm__("FUN_08a632ec");
int find(ClientMethodSet *set, int index, void *data, void *result)
{
    if (isClosed(set))
        return -1;
    return findClient(set->methods, set->clients, index, data, result);
}

int useMethod3(ClientMethodSet *set, int index, void *data) __asm__("FUN_08a638e4");
int useMethod3(ClientMethodSet *set, int index, void *data)
{
    if (isClosed(set))
        return -1;
    return callMethod3(set->methods, set->clients, index, data);
}

static inline int openAll(ClientMethods **methods, void *owner, void **clients)
{
    int i;
    int result;

    for (i = 0; i < 3; i++)
        if (methods[i]) {
            result = methods[i]->open(methods[i], owner, &clients[i]);
            if (result)
                goto fail;
        }
    return 0;
fail:
    for (i--; i >= 0; i--)
        if (methods[i])
            methods[i]->close(methods[i], clients[i]);
    return result;
}

int openClients(ClientMethodSet *set, void *owner) __asm__("FUN_08a62dae");
int openClients(ClientMethodSet *set, void *owner)
{
    int result;

    if (set->flags & 1)
        return -1;
    result = openAll(set->methods, owner, set->clients);
    if (result)
        return result;
    set->flags |= 1;
    return 0;
}
