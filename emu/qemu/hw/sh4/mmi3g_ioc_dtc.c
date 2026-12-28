/* SPDX-License-Identifier: GPL-2.0-or-later */

#include "qemu/osdep.h"
#include "qemu/log.h"
#include "qemu/bswap.h"
#include "qemu/timer.h"
#include "mmi3g_most.h"

#define MAIN_TESTS 81
#define TESTS 279
#define ALL_TESTS 0xffff
#define ALL_CODES 0xff00
#define UNIT_MS 100
#define FRAME_MAX 36
#define VOLTAGE 126

#define FB_IOC 0xfb
#define MOST_NODE 0x0100

enum {
    FKT_NOTIFICATION = 0x001,
    FKT_ERROR_MEMORY = 0xd0b,
    FKT_TEST_STATUS = 0xd0c,
};

enum {
    OP_SET = 0x0,
    OP_GET = 0x1,
    OP_SETGET = 0x2,
    OP_STATUS = 0xc,
    OP_ERROR = 0xf,
};

enum {
    EVENT_RESPONSE = 1,
    EVENT_CHANGE = 2,
};

enum {
    STATE_CLEARED = 1,
    STATE_ACK = 2,
};

enum {
    RESULT_FAILED = 0,
    RESULT_CLEAR_ALL = 2,
};

enum {
    ERR_PARAMETER = 5,
    ERR_FUNCTION = 0x20,
    ERR_LENGTH = 8,
    ERR_PASSED_WITH_DATA = 9,
};

enum {
    FLAG_PRIORITY = 0x0f,
    FLAG_LATEST_ONLY = 0x20,
    FLAG_KIND = 0xc0,
    KIND_KEEP = 0x40,
    KIND_HEAL = 0x80,
    FLAG_VOLTAGE = 0x04,
    FLAG_BITS = 0x300,
    BITS_WORDS = 0x100,
    BITS_MASKED = 0x200,
};

enum {
    ST_INCOMPLETE = 0x10,
    ST_STORED = 0x20,
    ST_FAILING = 0x40,
};

enum {
    TESTER_REPORT = 0x00,
    KWP_FREEZE_FRAME = 0x12,
    KWP_CLEAR = 0x14,
    KWP_READ = 0x18,
    KWP_NEGATIVE = 0x7f,
    KWP_POSITIVE = 0x40,
    KWP_NOT_SUPPORTED = 0x11,
    KWP_BAD_FORMAT = 0x12,
    KWP_OUT_OF_RANGE = 0x31,
    READ_STORED = 2,
    READ_ALL = 3,
    BY_DTC = 4,
};

typedef struct {
    uint16_t code;
    uint8_t symptom;
    uint16_t flags;
    uint16_t fail_time, pass_time;
} TestInfo;

typedef struct {
    uint16_t first, last, parent;
} TestGroup;

typedef struct {
    bool failing, stored, complete;
    uint8_t count;
    uint8_t reported;
    int64_t due;
} Test;

static const TestInfo info[MAIN_TESTS] = {
    { 16367, 14, 0x055, 0, 0 }, { 16347, 14, 0x055, 0, 0 },
    { 16377, 14, 0x055, 0, 0 }, { 16374, 14, 0x043, 0, 0 },
    { 3276, 0, 0x096, 0, 0 }, { 384, 11, 0x015, 150, 150 },
    { 453, 1, 0x015, 18000, 18000 }, { 2583, 2, 0x015, 18000, 18000 },
    { 532, 1, 0x017, 600, 600 }, { 532, 2, 0x017, 600, 600 },
    { 658, 4, 0x015, 0, 0 }, { 658, 12, 0x215, 0, 0 },
    { 2244, 0, 0x115, 0, 0 }, { 2509, 0, 0x015, 0, 0 },
    { 2257, 14, 0x015, 0, 0 }, { 1042, 0, 0x097, 0, 0 },
    { 1044, 0, 0x097, 0, 0 }, { 3175, 0, 0x092, 0, 0 },
    { 3389, 0, 0x092, 0, 0 }, { 3157, 0, 0x136, 0, 0 },
    { 2084, 5, 0x094, 10, 10 }, { 2095, 0, 0x014, 10, 10 },
    { 2095, 8, 0x014, 10, 10 }, { 2259, 14, 0x215, 40, 40 },
    { 2071, 12, 0x215, 0, 40 }, { 2259, 4, 0x015, 40, 40 },
    { 2259, 8, 0x015, 40, 40 }, { 2452, 14, 0x215, 40, 40 },
    { 2452, 4, 0x015, 40, 40 }, { 2452, 8, 0x015, 40, 40 },
    { 2453, 14, 0x215, 40, 40 }, { 2453, 4, 0x015, 40, 40 },
    { 2453, 8, 0x015, 40, 40 }, { 2260, 1, 0x015, 18000, 18000 },
    { 2260, 2, 0x015, 18000, 18000 }, { 3240, 1, 0x015, 18000, 18000 },
    { 3240, 2, 0x015, 18000, 18000 }, { 3241, 1, 0x015, 18000, 18000 },
    { 3241, 2, 0x015, 18000, 18000 }, { 3367, 1, 0x017, 300, 300 },
    { 3367, 2, 0x017, 300, 300 }, { 3368, 1, 0x017, 300, 300 },
    { 3368, 2, 0x017, 300, 300 }, { 3369, 1, 0x017, 300, 300 },
    { 3369, 2, 0x017, 300, 300 }, { 3370, 0, 0x215, 0, 0 },
    { 2750, 0, 0x015, 0, 0 }, { 1043, 0, 0x135, 0, 0 },
    { 2168, 12, 0x015, 25, 25 }, { 2168, 11, 0x015, 25, 25 },
    { 2169, 12, 0x015, 25, 25 }, { 2169, 11, 0x015, 25, 25 },
    { 2244, 3, 0x015, 0, 0 }, { 2444, 0, 0x015, 20, 20 },
    { 2445, 0, 0x015, 600, 100 }, { 2446, 4, 0x015, 200, 10 },
    { 862, 12, 0x015, 100, 100 }, { 862, 11, 0x015, 100, 100 },
    { 2447, 4, 0x015, 300, 600 }, { 2448, 8, 0x017, 600, 600 },
    { 2927, 1, 0x215, 200, 10 }, { 2926, 1, 0x215, 200, 10 },
    { 1524, 12, 0x017, 100, 100 }, { 1524, 11, 0x017, 100, 100 },
    { 1609, 14, 0x015, 300, 300 }, { 3237, 12, 0x015, 100, 100 },
    { 3237, 11, 0x015, 100, 100 }, { 2288, 4, 0x015, 100, 100 },
    { 2653, 4, 0x015, 1800, 1800 }, { 2653, 11, 0x015, 100, 100 },
    { 2024, 0, 0x037, 0, 0 }, { 3232, 0, 0x015, 0, 0 },
    { 2612, 11, 0x015, 100, 100 }, { 3606, 9, 0x015, 100, 100 },
    { 3278, 0, 0x136, 0, 0 }, { 3254, 0, 0x016, 0, 0 },
    { 3623, 0, 0x096, 0, 0 }, { 822, 4, 0x095, 10, 10 },
    { 3675, 0, 0x197, 0, 0 }, { 3676, 0, 0x197, 0, 0 },
    { 3680, 0, 0x197, 0, 0 },
};

static const TestGroup groups[] = {
    { 81, 84, 6 }, { 85, 88, 7 }, { 89, 91, 11 }, { 92, 112, 12 },
    { 113, 114, 23 }, { 115, 116, 27 }, { 117, 118, 30 }, { 119, 120, 24 },
    { 121, 169, 19 }, { 170, 246, 47 }, { 247, 250, 60 }, { 251, 254, 61 },
    { 255, 257, 45 }, { 258, 278, 74 },
};

struct MMI3GIOCDtc {
    MMI3GIOC *ioc;
    QEMUTimer *timer;
    bool notify_memory, notify_status;
    Test test[TESTS];
};

static const TestGroup *group_of(unsigned parent)
{
    for (unsigned i = 0; i < ARRAY_SIZE(groups); i++) {
        if (groups[i].parent == parent) {
            return &groups[i];
        }
    }
    return NULL;
}

static unsigned main_test(unsigned id)
{
    for (unsigned i = 0; id >= MAIN_TESTS && i < ARRAY_SIZE(groups); i++) {
        if (id >= groups[i].first && id <= groups[i].last) {
            return groups[i].parent;
        }
    }
    return id;
}

static void test_range(unsigned id, unsigned *first, unsigned *last)
{
    const TestGroup *g = group_of(id);

    *first = g ? g->first : id;
    *last = g ? g->last : id;
}

static uint8_t test_status(MMI3GIOCDtc *d, unsigned id)
{
    bool failing = false, stored = false, complete = false;
    unsigned first, last;

    test_range(id, &first, &last);
    for (unsigned i = first; i <= last; i++) {
        failing |= d->test[i].failing;
        stored |= d->test[i].stored;
        complete |= d->test[i].complete;
    }
    return (failing ? ST_FAILING : 0) | (stored ? ST_STORED : 0) |
           (complete ? 0 : ST_INCOMPLETE);
}

static void dtc_send(MMI3GIOCDtc *d, uint16_t fkt, uint8_t op,
                     const uint8_t *p, unsigned n)
{
    MMI3GMostTel t = {
        .addr = MOST_NODE, .fblock = FB_IOC, .inst = 1, .fkt = fkt,
        .op = op, .len = n, .data = p,
    };

    mmi3g_ioc_most_send(d->ioc, &t);
}

static unsigned frame_bits(MMI3GIOCDtc *d, unsigned id, uint8_t *r)
{
    const TestGroup *g = group_of(id);
    unsigned kind = info[id].flags & FLAG_BITS, n = 0;
    unsigned width = kind == BITS_WORDS ? 16 : 8;

    if (!g || !kind) {
        return 0;
    }
    for (unsigned i = g->first; i <= g->last; i += width) {
        unsigned count = MIN(width, g->last + 1 - i), bits = 0;

        for (unsigned j = 0; j < count; j++) {
            bits |= (d->test[i + j].failing || d->test[i + j].stored) << j;
        }
        r[n] = kind == BITS_WORDS ? 0xa1 : 0x10;
        r[n + 1] = kind == BITS_WORDS ? bits >> 8 : (1 << count) - 1;
        r[n + 2] = bits;
        n += 3;
    }
    return n;
}

static unsigned dtc_frame(MMI3GIOCDtc *d, unsigned id, uint8_t *r)
{
    const TestInfo *t = &info[main_test(id)];
    unsigned first, last, count = 0, n = 15;

    test_range(id, &first, &last);
    for (unsigned i = first; i <= last; i++) {
        count += d->test[i].count;
    }
    memset(r, 0xff, n);
    r[0] = 0x6c;
    r[1] = 1;
    r[2] = test_status(d, id) | t->symptom;
    r[3] = t->flags & FLAG_PRIORITY;
    r[4] = MIN(count, 0xfe);
    if (id >= MAIN_TESTS || t->flags & FLAG_VOLTAGE) {
        r[n++] = 0x06;
        r[n++] = 100;
        r[n++] = VOLTAGE;
    }
    if (id < MAIN_TESTS) {
        n += frame_bits(d, id, r + n);
    }
    return n;
}

static void send_memory(MMI3GIOCDtc *d, unsigned id, uint8_t event)
{
    const TestInfo *t = &info[main_test(id)];
    uint8_t st = test_status(d, id), r[7 + FRAME_MAX];
    unsigned n = 7;

    r[0] = event;
    stw_be_p(r + 1, id);
    stw_be_p(r + 3, id < MAIN_TESTS ? t->code : 0);
    r[5] = t->symptom;
    r[6] = st;
    if (st & ST_STORED) {
        n += dtc_frame(d, id, r + n);
    }
    dtc_send(d, FKT_ERROR_MEMORY, OP_STATUS, r, n);
}

static void send_state(MMI3GIOCDtc *d, uint8_t state, uint16_t id)
{
    uint8_t r[5] = { state, id >> 8, id };

    dtc_send(d, FKT_TEST_STATUS, OP_STATUS, r, sizeof(r));
}

static void status_changed(MMI3GIOCDtc *d, unsigned id)
{
    uint8_t st = test_status(d, id);
    uint8_t change = st ^ d->test[id].reported;

    d->test[id].reported = st;
    if (id >= MAIN_TESTS) {
        change &= ST_STORED;
    }
    if (change & (ST_STORED | ST_FAILING)) {
        qemu_log_mask(LOG_UNIMP, "ioc: DTC %05u test %u status %02x\n",
                      info[main_test(id)].code, id, st);
    }
    if (change && d->notify_memory) {
        send_memory(d, id, EVENT_CHANGE);
    }
    if (id >= MAIN_TESTS) {
        status_changed(d, main_test(id));
    }
}

static void dtc_rearm(MMI3GIOCDtc *d)
{
    int64_t due = INT64_MAX;

    for (unsigned i = 0; i < TESTS; i++) {
        if (d->test[i].due) {
            due = MIN(due, d->test[i].due);
        }
    }
    if (due == INT64_MAX) {
        timer_del(d->timer);
    } else {
        timer_mod(d->timer, due);
    }
}

static void test_forget(MMI3GIOCDtc *d, unsigned id, bool complete)
{
    uint8_t reported = d->test[id].reported;

    d->test[id] = (Test) { .complete = complete, .reported = reported };
}

static bool test_idle(const Test *t)
{
    return !t->failing && !t->due;
}

static void test_stored(MMI3GIOCDtc *d, unsigned id)
{
    unsigned parent = main_test(id), first, last;
    Test *t = &d->test[id];

    t->count = t->stored ? MIN(t->count + 1, 0xfe) : 1;
    t->stored = true;
    if (id == parent || !(info[parent].flags & FLAG_LATEST_ONLY)) {
        return;
    }
    test_range(parent, &first, &last);
    for (unsigned i = first; i <= last; i++) {
        if (d->test[i].stored && test_idle(&d->test[i])) {
            test_forget(d, i, d->test[i].complete);
            status_changed(d, i);
        }
    }
}

static void test_healed(MMI3GIOCDtc *d, unsigned id)
{
    unsigned parent = main_test(id), first, last;

    if ((info[parent].flags & FLAG_KIND) != KIND_HEAL) {
        return;
    }
    test_range(parent, &first, &last);
    for (unsigned i = first; i <= last; i++) {
        if (!test_idle(&d->test[i])) {
            return;
        }
    }
    for (unsigned i = first; i <= last; i++) {
        if (d->test[i].stored) {
            test_forget(d, i, d->test[i].complete);
            status_changed(d, i);
        }
    }
}

static void dtc_timer(void *opaque)
{
    MMI3GIOCDtc *d = opaque;
    int64_t now = qemu_clock_get_ms(QEMU_CLOCK_VIRTUAL);

    for (unsigned i = 0; i < TESTS; i++) {
        Test *t = &d->test[i];

        if (!t->due || t->due > now) {
            continue;
        }
        t->due = 0;
        if (t->failing) {
            test_stored(d, i);
        } else {
            test_healed(d, i);
        }
        status_changed(d, i);
    }
    dtc_rearm(d);
}

static void test_report(MMI3GIOCDtc *d, unsigned id, bool failed)
{
    const TestInfo *ti = &info[main_test(id)];
    Test *t = &d->test[id];

    t->complete = true;
    if (failed != t->failing) {
        t->failing = failed;
        if (t->due) {
            t->due = 0;
        } else if (failed || t->stored) {
            t->due = MAX(qemu_clock_get_ms(QEMU_CLOCK_VIRTUAL), 1) +
                     (failed ? ti->fail_time : ti->pass_time) * UNIT_MS;
        }
    }
    status_changed(d, id);
    dtc_rearm(d);
}

static bool dtc_clear(MMI3GIOCDtc *d, uint16_t code)
{
    bool found = code == ALL_CODES;

    for (unsigned i = 0; i < TESTS; i++) {
        const TestInfo *t = &info[main_test(i)];

        if (code == ALL_CODES ? (t->flags & FLAG_KIND) != KIND_KEEP :
                                t->code == code) {
            test_forget(d, i, false);
            found = true;
        }
    }
    if (!found) {
        return false;
    }
    for (unsigned i = 0; i < TESTS; i++) {
        status_changed(d, i);
    }
    dtc_rearm(d);
    if (d->notify_status) {
        send_state(d, STATE_CLEARED, ALL_TESTS);
    }
    return true;
}

static void test_status_set(MMI3GIOCDtc *d, const uint8_t *p, unsigned len)
{
    uint8_t r[6];
    unsigned id, error = 0;
    bool clear;

    if (len < 4) {
        r[0] = ERR_PARAMETER;
        dtc_send(d, FKT_TEST_STATUS, OP_ERROR, r, 1);
        return;
    }
    id = lduw_be_p(p);
    clear = id == ALL_TESTS && p[2] == RESULT_CLEAR_ALL && !p[3];
    if (!clear) {
        if (p[3] + 4 != len) {
            error = ERR_LENGTH;
        } else if (p[2] != RESULT_FAILED && p[3]) {
            error = ERR_PASSED_WITH_DATA;
        }
    }
    if (error) {
        r[0] = ERR_FUNCTION;
        r[1] = error;
        memcpy(r + 2, p, 4);
        dtc_send(d, FKT_TEST_STATUS, OP_ERROR, r, 6);
        return;
    }
    r[0] = STATE_ACK;
    memcpy(r + 1, p, 4);
    dtc_send(d, FKT_TEST_STATUS, OP_STATUS, r, 5);
    if (clear) {
        dtc_clear(d, ALL_CODES);
    } else if (id < TESTS && !group_of(id)) {
        test_report(d, id, p[2] == RESULT_FAILED);
    }
}

static bool memory_get(MMI3GIOCDtc *d, const uint8_t *p, unsigned len)
{
    static const uint8_t error = ERR_PARAMETER;

    if (len >= 3) {
        for (unsigned i = 0; i < MAIN_TESTS; i++) {
            if (info[i].code == lduw_be_p(p) &&
                info[i].symptom == (p[2] & 0xf)) {
                send_memory(d, i, EVENT_RESPONSE);
                return true;
            }
        }
    }
    dtc_send(d, FKT_ERROR_MEMORY, OP_ERROR, &error, 1);
    return true;
}

static bool dtc_subscribe(MMI3GIOCDtc *d, const MMI3GMostTel *t)
{
    static const uint8_t empty[7];

    if (t->op != OP_SET || t->len < 5 || t->data[0] != 1) {
        return false;
    }
    switch (lduw_be_p(t->data + 3)) {
    case FKT_ERROR_MEMORY:
        d->notify_memory = true;
        dtc_send(d, FKT_ERROR_MEMORY, OP_STATUS, empty, sizeof(empty));
        return true;
    case FKT_TEST_STATUS:
        d->notify_status = true;
        send_state(d, 0, 2);
        return true;
    }
    return false;
}

bool mmi3g_ioc_dtc_telegram(MMI3GIOCDtc *d, const MMI3GMostTel *t)
{
    if (t->fkt == FKT_NOTIFICATION) {
        return dtc_subscribe(d, t);
    }
    if (t->fkt == FKT_TEST_STATUS && (t->op == OP_SET || t->op == OP_SETGET)) {
        test_status_set(d, t->data, t->len);
        return true;
    }
    if (t->fkt == FKT_ERROR_MEMORY && t->op == OP_GET) {
        return memory_get(d, t->data, t->len);
    }
    return false;
}

static unsigned dtc_freeze_frame(MMI3GIOCDtc *d, const uint8_t *p, uint8_t *r)
{
    for (unsigned i = 0; i < MAIN_TESTS; i++) {
        if (info[i].code == lduw_be_p(p + 3) &&
            test_status(d, i) & ST_STORED) {
            r[0] = KWP_FREEZE_FRAME | KWP_POSITIVE;
            r[1] = p[1];
            return 2 + dtc_frame(d, i, r + 2);
        }
    }
    return 0;
}

static unsigned dtc_read(MMI3GIOCDtc *d, const uint8_t *p, uint8_t *r)
{
    uint16_t code = lduw_be_p(p + 2);
    unsigned n = 2;

    r[0] = KWP_READ | KWP_POSITIVE;
    r[1] = 0;
    for (unsigned i = 0; i < MAIN_TESTS; i++) {
        uint8_t st = test_status(d, i);

        if ((code == ALL_CODES || code == info[i].code) &&
            (p[1] == READ_ALL || (st & ST_STORED))) {
            stw_be_p(r + n, info[i].code);
            r[n + 2] = st | info[i].symptom;
            n += 3;
            r[1]++;
        }
    }
    return n;
}

unsigned mmi3g_ioc_dtc_tester(MMI3GIOCDtc *d, const uint8_t *p, unsigned n,
                              uint8_t *r)
{
    uint8_t error = KWP_BAD_FORMAT;

    if (!n) {
        return 0;
    }
    switch (p[0]) {
    case TESTER_REPORT:
        if (n == 4 && lduw_be_p(p + 1) < TESTS && !group_of(lduw_be_p(p + 1))) {
            test_report(d, lduw_be_p(p + 1), p[3] == RESULT_FAILED);
            r[0] = TESTER_REPORT | KWP_POSITIVE;
            return 1;
        }
        error = KWP_OUT_OF_RANGE;
        break;
    case KWP_READ:
        if (n == 4 && (p[1] == READ_STORED || p[1] == READ_ALL)) {
            return dtc_read(d, p, r);
        }
        break;
    case KWP_FREEZE_FRAME:
        if (n == 5 && p[2] == BY_DTC) {
            unsigned len = dtc_freeze_frame(d, p, r);

            if (len) {
                return len;
            }
            error = KWP_OUT_OF_RANGE;
        }
        break;
    case KWP_CLEAR:
        if (n == 3) {
            if (dtc_clear(d, lduw_be_p(p + 1))) {
                r[0] = KWP_CLEAR | KWP_POSITIVE;
                memcpy(r + 1, p + 1, 2);
                return 3;
            }
            error = KWP_OUT_OF_RANGE;
        }
        break;
    default:
        error = KWP_NOT_SUPPORTED;
        break;
    }
    r[0] = KWP_NEGATIVE;
    r[1] = p[0];
    r[2] = error;
    return 3;
}

void mmi3g_ioc_dtc_reset(MMI3GIOCDtc *d)
{
    d->notify_memory = false;
    d->notify_status = false;
}

MMI3GIOCDtc *mmi3g_ioc_dtc_new(MMI3GIOC *ioc)
{
    MMI3GIOCDtc *d = g_new0(MMI3GIOCDtc, 1);

    d->ioc = ioc;
    d->timer = timer_new_ms(QEMU_CLOCK_VIRTUAL, dtc_timer, d);
    for (unsigned i = 0; i < TESTS; i++) {
        d->test[i].reported = ST_INCOMPLETE;
    }
    return d;
}
