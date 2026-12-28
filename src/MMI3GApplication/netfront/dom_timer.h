#ifndef NETFRONT_DOM_TIMER_H
#define NETFRONT_DOM_TIMER_H

#include "dom_host.h"

typedef struct DomTimer {
    DomDocument *document;
    void *context;
    int request;
    int remaining;
    unsigned short flags;
    short running;
    int interval;
    int id;
    int source;
    int unknown_32[3];
    int **script;
} DomTimer;

typedef struct DomTimers {
    NfPool pool;
    int unknown_20[2];
    int first;
    int count;
} DomTimers;

typedef struct DomTimerHost {
    char unknown_0[1248];
    DomTimers timers;
    int clock;
    int last_id;
    int names[16];
} DomTimerHost;

typedef struct DomTimerApp {
    char unknown_0[1252];
    NfPool timers;
} DomTimerApp;

int nf_list_insert(NfPool *pool, int before, void *row) __asm__("FUN_08a6c07c");
int nf_list_tail(NfPool *pool) __asm__("FUN_08a6bb28");
int nf_list_next(NfPool *pool, int row) __asm__("FUN_08a6bd54");
void nf_list_remove(NfPool *pool, int row) __asm__("FUN_08a6bdec");
void nf_list_insert_after(NfPool *pool, int after, int row) __asm__("FUN_08a6bea0");
int nf_scan_begin(NfPool *pool, int first, int *scan) __asm__("FUN_08a6c1d8");
void nf_scan_end(NfPool *pool, int *scan) __asm__("FUN_08a6c230");
DomTimer *nf_scan_first(NfPool *pool, int *scan) __asm__("FUN_08a6c2ec");
DomTimer *nf_scan_next(NfPool *pool, int *scan) __asm__("FUN_08a6c354");
void nf_list_free(NfPool *pool, int row) __asm__("FUN_08a6be5c");

void js_request_cancel(char *queue, int request) __asm__("FUN_08a94590");
int js_request_start(char *queue, int target, int script, int owner, void *done, int flags, int *request) __asm__("FUN_08a947a8");
void js_handler_clear(int *source) __asm__("FUN_08aa6908");
int js_compile_source(void *context, int source) __asm__("FUN_08aa61a4");
int js_compile_handler(void *context, int text, int *source, int flags) __asm__("FUN_08aa6088");
void js_script_free(int script) __asm__("FUN_08aa6244");
int js_buffer_text(int *buffer) __asm__("FUN_08be7c2c");

void dom_timer_sort(DomTimerHost *host, int timer, int remaining) __asm__("FUN_08a984c8");
void dom_timer_done(DomTimerApp **app, int unused, int timer) __asm__("FUN_08a9856c");
int dom_timer_add(DomTimerHost *host, DomTimer *timer, int *id) __asm__("FUN_08a985ac");
void dom_timer_clear(DomTimer *timer, int keep) __asm__("FUN_08a9863c");
void dom_timer_free(DomTimerHost *host, int timer) __asm__("FUN_08a986b8");
void dom_timer_free_document(DomTimerHost *host, DomDocument *document) __asm__("FUN_08a98728");
void dom_timer_cancel(DomTimerHost *host, int id) __asm__("FUN_08a9879c");
int dom_timer_elapse(DomTimerHost *host) __asm__("FUN_08a98834");
void dom_timer_fire(DomTimerHost *host) __asm__("FUN_08a989dc");

#endif
