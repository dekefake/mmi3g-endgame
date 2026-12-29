#include "conn.h"

int fill_outbuff(conn_t *conn, const char *data, int size, int channel, int wait, int source);
int slog_write(const char *data, int size);

int slog_write(const char *data, int size)
{
    return fill_outbuff(mc_state.conns[0], data, size, 'G', 5, 3);
}
