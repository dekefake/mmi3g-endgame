/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "obsrv.h"

void *memcpy(void *d, const void *s, unsigned n) __asm__("memcpy");
int obex_srvConnect(struct obsrv *p, struct obsrv_conn *c) __asm__("FUN_08223a84");
int obsrv_connect(struct obsrv *p, const void *addr) __asm__("FUN_0820ecec");

const char obsrv_target3[20] __asm__("d_083903ac") = { 53, 9, 25, 17, 5, 25, 1, 0, 25, 0, 3, 0, 100, 53, 3, 9, 0, 4 };

const char obsrv_target2[20] __asm__("d_083903c0") = { 53, 9, 25, 17, 6, 25, 1, 0, 25, 0, 3, 0, 100, 53, 3, 9, 0, 4 };

const char obsrv_target1[] __asm__("d_083903d4") = { 53, 9, 25, 17, 47, 25, 1, 0, 25, 0, 3, 0, 100, 53, 9, 9, 0, 4, 9, 0, 9, 9, 3, 20 };

const char obsrv_target0[20] __asm__("d_083903ec") = { 53, 9, 25, 17, 4, 25, 1, 0, 25, 0, 3, 0, 100, 53, 3, 9, 0, 4 };

int obsrv_connect(struct obsrv *p, const void *addr)
{
    int ret = 0;

    if (p == 0)
        return 3;
    if (addr == 0)
        return 3;
    if (p->state != 1)
        ret = 5;
    else {
        p->conn.op = 4;
        memcpy(p->conn.addr, addr, 6);
        p->conn.type = 1;
        p->conn.f1 = 0;
        p->conn.f10 = 1;
        p->conn.f2 = 0;
        p->conn.f1a = 6;
        switch (p->kind) {
        case 0:
            p->conn.target = obsrv_target0;
            p->conn.tlen = 18;
            break;
        case 1:
            p->conn.target = obsrv_target1;
            p->conn.tlen = 24;
            break;
        case 2:
            p->conn.target = obsrv_target2;
            p->conn.tlen = 18;
            break;
        case 3:
            p->conn.target = obsrv_target3;
            p->conn.tlen = 18;
            break;
        }
        if (obex_srvConnect(p, &p->conn) != 2)
            ret = 5;
        else {
            p->state = 2;
            p->st = 2;
        }
    }
    return ret;
}
