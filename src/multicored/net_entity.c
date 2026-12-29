#include <errno.h>
#include <netinet/in.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "conn.h"
#include "mc_log.h"

typedef struct net_entity {
    unsigned int address;
    unsigned int mask;
    unsigned int broadcast;
    struct net_entity *next;
} net_entity_t;

typedef struct announce {
    int type;
    char name[32];
} announce_t;

net_entity_t *net_entities;

net_entity_t *tserver_ent_init(void);
net_entity_t *net_entities_init(void);
unsigned int net_find_broadcast(unsigned int address);
void announce_init(conn_t *conn, announce_t *msg);

net_entity_t *tserver_ent_init(void)
{
    net_entity_t *ent;

    ent = malloc(sizeof(*ent));
    if (ent == NULL) {
        mc_print(0, "malloc() FAILED in tserver_ent_init(): %s\n", strerror(errno));
        exit(-1);
    }
    memset(ent, 0, sizeof(*ent));
    return ent;
}

net_entity_t *net_entities_init(void)
{
    net_entity_t *ent;

    ent = tserver_ent_init();
    ent->address = htonl(0xac102a00);
    ent->mask = htonl(0xffffff00);
    ent->broadcast = htonl(0xac102a0a);
    net_entities = ent;
    ent->next = tserver_ent_init();
    ent = ent->next;
    ent->address = htonl(0xac10a600);
    ent->mask = htonl(0xfffffc00);
    ent->broadcast = htonl(0xac10a698);
    return net_entities;
}

unsigned int net_find_broadcast(unsigned int address)
{
    net_entity_t *ent;

    for (ent = net_entities; ent != NULL; ent = ent->next) {
        if ((address & ent->mask) == (ent->address & ent->mask))
            return ent->broadcast;
    }
    return 0;
}

void announce_init(conn_t *conn, announce_t *msg)
{
    if (msg == NULL || conn == NULL)
        return;
    msg->type = 0;
    snprintf(msg->name, sizeof(msg->name), "%s", conn->desc->name);
}
