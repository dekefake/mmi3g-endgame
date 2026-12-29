/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-strict-aliasing */
#include "shell.h"

struct ShellClient {
    int m_unused[2];
    struct Shell *m_shell;
};

int Client_removeTimer(struct ShellClient *client, int timer) __asm__("FUN_089f758c");
int Client_removeTimer(struct ShellClient *client, int timer)
{
    int index = timer - 1;
    client->m_shell->m_timers[index].m_callback = 0;
    return 1;
}
