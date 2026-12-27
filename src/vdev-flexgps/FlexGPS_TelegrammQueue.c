#include <stdlib.h>
#include <errno.h>
#include <time.h>
#include <stdio.h>
#include <string.h>
#include "flexgps.h"

static int FlexGPS_QueueLocked = 0;
static unsigned int FlexGPS_VollCnt = 0;

struct FlexGPS_QElem *FlexGPS_TelegrammQueueLetztes(void)
{
    struct FlexGPS_QElem *n = FlexGPS_State.rxQueue;
    struct FlexGPS_QElem *e = NULL;
    int i;

    if (n != NULL) {
        i = 0;
        e = n;
        for (n = n->next; n != NULL; n = n->next) {
            e = n;
            i++;
            if (i > 100) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "FlexGPS TelegrammQueueLetztes -> $ERR Max Anzahl Pufferpl\344tze \374berschritten\n");
                return NULL;
            }
        }
    }
    return e;
}

struct FlexGPS_QElem *FlexGPS_QueueElementCreate(unsigned long flags, unsigned long size)
{
    struct FlexGPS_QElem *e = NULL;
    struct FlexGPS_QElem *last;
    int n;

    if (FlexGPS_State.qElemCnt >= 100) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                  "FlexGPS QueueElementCreate -> $ERR Max Anzahl Pufferpl\344tze \374berschritten\n");
        return e;
    }
    FlexGPS_State.qElemCnt++;
    n = size + 0x24;
    if (size < 4)
        n = 0x28;
    e = malloc(n);
    if (e == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS QueueElementCreate -> $ERR malloc(%d) errno = %d\n", n, errno);
        return NULL;
    }
    e->next = NULL;
    e->flags = flags;
    e->buf = 0;
    e->telNr = 0;
    e->bufSize = size;
    e->len = 0;
    if (FlexGPS_State.rxQueue == NULL) {
        FlexGPS_State.rxQueue = e;
    } else {
        last = FlexGPS_TelegrammQueueLetztes();
        if (last == NULL) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS QueueElementCreate -> $ERR Listenverkettung ist nicht OK.\n");
            free(e);
            return NULL;
        }
        last->next = e;
    }
    return e;
}

struct FlexGPS_RxElem *FlexGPS_TelegrammQueueElement_getLeer(int len)
{
    struct FlexGPS_QElem *e;
    int cnt;

    if (FlexGPS_State.rxQueue == 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_TelegrammQueueElement_getLeer -> $ERR Liste existiert nicht.\n");
        return 0;
    }
    e = FlexGPS_State.rxQueue;
    cnt = 0;
    do {
        if ((e->flags & 0x10) == 0 && e->bufSize >= (unsigned long)len)
            goto found;
        cnt++;
        e = e->next;
        if (cnt > 100)
            goto max_err;
    } while (e != 0);

    FlexGPS_QueueLocked = 1;
    if (FlexGPS_State.noRxElemCnt < 5) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                  "FlexGPS_TelegrammQueueElement_getLeer -> Nix passendes gefunden(%d Bytes) %d Belegt\n",
                  len, cnt);
    } else if (FlexGPS_State.noRxElemCnt == 5) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "  -> Gebe Belegt-Fehlermeldung auf mit %ld Telegr.\n", 5L);
    }
    FlexGPS_State.noRxElemCnt++;
    e = 0;
done:
    return (struct FlexGPS_RxElem *)e;

max_err:
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
              "FlexGPS_TelegrammQueueElement_getLeer -> $ERR Max Anzahl Pufferpl\344tze \374berschritten\n");
    return 0;

found:
    {
        unsigned int nr = FlexGPS_State.telNr;
        int z = 0;

        e->flags |= 0x10;
        nr++;
        if (nr == 0) {
            nr = 1;
            FlexGPS_State.telNr = nr;
        } else {
        Lelse:
            FlexGPS_State.telNr = nr;
        }
        if (z)
            goto Lelse;
        *(unsigned int *)&e->telNr = nr;
    }
    if (FlexGPS_State.noRxElemCnt != 0) {
        FlexGPS_State.noRxElemCnt--;
        if (FlexGPS_State.noRxElemCnt == 4) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS_TelegrammQueueElement_getLeer() Belegt-Fehlermeldung wieder freigegeben\n");
        }
    }
    goto done;
}

int FlexGPS_TelegrammQueueElement_setDataValid(struct FlexGPS_QElem *e)
{
    if (e == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_TelegrammQueueElement_setDataValid $ERR NULL-Ptr call\n");
        return -1;
    }
    e->flags |= 0x20;
    return 0;
}

int FlexGPS_TelegrammQueueElement_free(struct FlexGPS_QElem *e)
{
    if (e == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_TelegrammQueueElement_free $ERR NULL-Ptr call\n");
        return -1;
    }
    e->flags &= ~0x20;
    e->len = 1234;
    e->flags &= ~0x10;
    FlexGPS_QueueLocked = 0;
    return 0;
}

int FlexGPS_TelegBruttoLen_get(struct FlexGPS_QElem *e)
{
    if (e == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_TelegBruttoLen_get $ERR NULL-Ptr call\n");
        return -1;
    }
    return (int)e->buf + 16;
}

int FlexGPS_TelegrammQueueElement_Show(struct FlexGPS_QElem *e, int fd, int dump)
{
    int ret;

    if (e == NULL) {
        DbgLvlOut(fd, DbgLvlInfo + 3, "FlexGPS_TelegrammQueueElement_Show $ERR NULL-Ptr call\n");
        return -1;
    }
    DbgLvlOut(fd, DbgLvlInfo + 1, "FlexGPS RxQueue Element %p\n", e);
    DbgLvlOut(fd, DbgLvlInfo + 1, "   Nachfolger       %p\n", e->next);
    DbgLvlOut(fd, DbgLvlInfo + 1, "   Timestamp        %lu\n", (unsigned long)e->buf);
    DbgLvlOut(fd, DbgLvlInfo + 1, "   Flags            0x%lX\n", e->flags);
    DbgLvlOut(fd, DbgLvlInfo + 1, "   LaufendeTelegrNr %lu\n", e->telNr);
    DbgLvlOut(fd, DbgLvlInfo + 1, "   Puffergroesse    %lu\n", e->bufSize);
    DbgLvlOut(fd, DbgLvlInfo + 1, "   AnzahlNutzdaten  %u\n", e->len);
    ret = DbgLvlOut(fd, DbgLvlInfo + 1, "   Datenzeiger      %p\n", e->data);
    if (dump != 0) {
        if (ret != 0)
            FlexGPS_HexDump((int)e->data, (unsigned short)e->bufSize, 0, "QEL", fd);
    }
    return 0;
}

int FlexGPS_TelegrammQueueElement_ShowAll(int fd, int verbose)
{
    int ret = -1;
    int z = 0;

    if (z) {
max_err:
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_TelegrammQueueElement_ShowAll -> $ERR Max Anzahl Pufferpl\344tze \374berschritten\n");
        return -1;
    }

    if (FlexGPS_State.rxQueue != 0) {
        struct FlexGPS_QElem *e = FlexGPS_State.rxQueue;
        int cnt = 0;
        do {
            struct timespec ts;
            DbgLvlOut(fd, DbgLvlInfo + 1, "----------- Nr. %d -------------\n", cnt);
            FlexGPS_TelegrammQueueElement_Show(e, fd, verbose);
            e = e->next;
            cnt++;
            if (cnt > 100)
                goto max_err;
            ts.tv_sec = 0;
            ts.tv_nsec = 125000000;
            nanosleep(&ts, 0);
            ret = 0;
        } while (e != 0);
    }
    if (z)
        goto max_err;
    return ret;
}

int FlexGPS_TelegrammQueue_getAeltestes(struct FlexGPS_QElem **out, int peek)
{
    struct FlexGPS_QElem *e;
    struct FlexGPS_QElem *oldest;
    unsigned long min;
    unsigned long mask;
    int i;
    int ret = -1;

    if (out == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_TelegrammQueue_getAeltestes $ERR NULL-Ptr call\n");
        return -1;
    }
    e = FlexGPS_State.rxQueue;
    if (e == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_TelegrammQueue_getAeltestes -> $ERR Liste existiert nicht.\n");
        *out = NULL;
        return ret;
    }
    i = 0;
    min = 0xfffffffe;
    oldest = NULL;
    do {
        mask = peek == 1 ? 0x20 : 0x10;
        if ((e->flags & mask) != 0) {
            if (e->telNr <= min) {
                min = e->telNr;
                if (min == 0xffffffff) {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR -1 in Telegr %d!\n", i);
                    FlexGPS_TelegrammQueueElement_Show(e, fileno(stdout), 1);
                }
                oldest = e;
                if (e == NULL)
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR NULL in Aeltest %d!\n", i);
            }
        } else if (FlexGPS_QueueLocked != 0) {
            if ((FlexGPS_VollCnt & 0x1f) == 0x10)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Voll aber nicht belegt! %d, %d!\n", FlexGPS_VollCnt, i);
            if ((FlexGPS_VollCnt & 0x1f) == 0)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Voll aber nicht belegt! %d!\n", i);
            FlexGPS_VollCnt++;
        }
        e = e->next;
        if (++i > 100) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS FlexGPS_TelegrammQueue_getAeltestes -> $ERR Max Anzahl Pufferpl\344tze \374berschritten\n");
            *out = NULL;
            return -1;
        }
    } while (e != NULL);
    if (oldest != NULL && (oldest->flags & mask) != 0) {
        *out = oldest;
    } else {
        e = NULL;
        if (FlexGPS_QueueLocked != 0)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR: Ausstieg trotz voller Qu Z=%d M=%ld; %d Aelt=%p\n", i,
                      min, FlexGPS_State.telNr, oldest);
        *out = e;
    }
    return 0;
}

int FlexGPS_TelegQueue_Flush(void)
{
    int n = 0;
    struct FlexGPS_QElem *e;

    do {
        FlexGPS_TelegrammQueue_getAeltestes(&e, 0);
        if (e != NULL) {
            FlexGPS_TelegrammQueueElement_free(e);
            n++;
        }
    } while (e != NULL);
    return n;
}

int FlexGPS_TelegQueue_Aeltestes_read(void *buf, int max)
{
    struct FlexGPS_QElem *e;
    int ret;
    int len;

    if (buf == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_TelegQueue_Aeltestes_read $ERR NULL-Ptr call\n");
        return -1;
    }
    ret = FlexGPS_TelegrammQueue_getAeltestes(&e, 1);
    if (e == NULL) {
        if (ret != 0) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS_Teleg_Aeltestes_read -> $ERR Kann Listenelement nicht bestimmen.\n");
            return -1;
        }
        return 0;
    }
    len = FlexGPS_TelegBruttoLen_get((struct FlexGPS_QElem *)&e->len);
    if (len > max)
        len = max;
    memcpy(buf, &e->len, len);
    ret = FlexGPS_TelegrammQueueElement_free(e);
    if (ret != 0)
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_TelegQueue_Aeltestes_read -> $ERR TQE_free returns %d\n", ret);
    return len;
}

int FlexGPS_TelegLen_Aeltestes_get(void)
{
    struct FlexGPS_QElem *e;
    int ret;

    ret = FlexGPS_TelegrammQueue_getAeltestes(&e, 1);
    if (e == NULL) {
        if (ret != 0) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS_TelegLen_Aeltestes_get -> $ERR Kann Listenelement nicht bestimmen.\n");
            return -1;
        }
        return 0;
    }
    return FlexGPS_TelegBruttoLen_get((struct FlexGPS_QElem *)&e->len);
}

int FlexGPS_Telegramm_Show(struct FlexGPS_Telegramm *t, int fd)
{
    int ret;

    if (t == NULL) {
        DbgLvlOut(fd, DbgLvlInfo + 3, "FlexGPS_Telegramm_Show $ERR NULL-Ptr call\n");
        return -1;
    }
    ret = DbgLvlOut(fd, DbgLvlInfo + 1, "FlexGPS Telegram %p\n", t);
    if (ret != 0) {
        if (t->len <= 209)
            FlexGPS_HexDump((int)t, (unsigned short)(t->len + 16), (int)t, "GSt", fd);
        else
            DbgLvlOut(fd, DbgLvlInfo + 1, "   $ERR AnzahlNutzdaten zu gro\337 -> kein HexDump\n");
    }
    DbgLvlOut(fd, DbgLvlInfo + 1, "   AnzahlNutzdaten  %u\n", t->len);
    DbgLvlOut(fd, DbgLvlInfo + 1, "   Typ              0x%X\n", t->type);
    DbgLvlOut(fd, DbgLvlInfo + 1, "   SubTyp           0x%X\n", t->subType);
    DbgLvlOut(fd, DbgLvlInfo + 1, "   Checksumme       %u\n", t->checksum);
    DbgLvlOut(fd, DbgLvlInfo + 1, "   Timestamp        %lu\n", t->ts);
    DbgLvlOut(fd, DbgLvlInfo + 1, "   Datenzeiger      %p\n", t->data);
    if (ret != 0 && t->len <= 159)
        FlexGPS_HexDump((int)t->data, (unsigned short)t->len, (int)t->data, "GPT", fd);
    DbgLvlOut(fd, DbgLvlInfo + 1, "-----\n\n");
    return 0;
}
