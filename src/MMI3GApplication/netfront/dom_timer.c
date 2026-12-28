/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "dom_timer.h"

int dom_host_set_name(DomHost *host, int index, void *string)
{
    DomTimerHost *names = (DomTimerHost *)host;
    int *slot;
    if (index == 0) {
        string = nf_string_copy(string);
        if (!string)
            return 0;
        if (names->names[0])
            nf_string_release((void *)names->names[0], -1);
        names->names[0] = (int)string;
        return 1;
    }
    switch (index) {
    case 1: slot = &names->names[1]; break;
    case 2: slot = &names->names[2]; break;
    case 3: slot = &names->names[3]; break;
    case 4: slot = &names->names[4]; break;
    case 5: slot = &names->names[5]; break;
    case 6: slot = &names->names[6]; break;
    case 7: slot = &names->names[7]; break;
    case 8: slot = &names->names[8]; break;
    case 9: slot = &names->names[9]; break;
    case 10: slot = &names->names[10]; break;
    case 11: slot = &names->names[11]; break;
    case 12: slot = &names->names[12]; break;
    case 13: slot = &names->names[13]; break;
    case 14: slot = &names->names[14]; break;
    case 15: slot = &names->names[15]; break;
    default: return 1;
    }
    if (string) {
        string = (void *)nf_memory_from(string);
        if (!string)
            return 0;
    }
    if (*slot)
        nf_memory_free(*slot);
    *slot = (int)string;
    return 1;
}

void dom_timer_sort(DomTimerHost *host, int timer, int remaining)
{
    DomTimers *timers = &host->timers;
    int after = 0;
    int scan[3];
    if (timers->count > 1) {
        nf_list_remove(&timers->pool, timer);
        if (nf_scan_begin(&timers->pool, 0, scan)) {
            DomTimer *row;
            for (row = nf_scan_first(&timers->pool, scan); row; row = nf_scan_next(&timers->pool, scan)) {
                if (row->remaining <= remaining) {
                    after = scan[0];
                    break;
                }
            }
            nf_scan_end(&timers->pool, scan);
        }
        nf_list_insert_after(&timers->pool, after, timer);
    }
}

void dom_timer_done(DomTimerApp **app, int unused, int timer)
{
    NfPool *pool = &(*app)->timers;
    DomTimer *row = NF_ROW(DomTimer, pool, timer);
    row->request = 0;
    row->flags |= 32;
}

int dom_timer_add(DomTimerHost *host, DomTimer *timer, int *id)
{
    DomTimers *timers = &host->timers;
    int row;
    timer->request = 0;
    timer->running = 0;
    timer->id = ++host->last_id;
    *id = timer->id;
    if (!timers->count)
        host->clock = nf_clock();
    row = nf_list_insert(&timers->pool, nf_list_tail(&timers->pool), timer);
    if (!row)
        return 0;
    dom_timer_sort(host, row, timer->remaining);
    return 1;
}

void dom_timer_clear(DomTimer *timer, int keep)
{
    if (!keep) {
        if (timer->request)
            js_request_cancel(timer->document->window + 2976, timer->request);
        if (timer->flags & 4)
            js_handler_clear(&timer->source);
        else if (timer->source)
            nf_buffer_release((void *)timer->source, -1);
    }
    timer->document = 0;
    timer->request = 0;
    timer->source = 0;
    timer->remaining = 0;
    timer->flags = 0;
    timer->running = 0;
    timer->interval = 0;
    timer->id = 0;
}

void dom_timer_free(DomTimerHost *host, int timer)
{
    DomTimers *timers = &host->timers;
    dom_timer_clear(NF_LOCK_ROW(DomTimer, &timers->pool, timer), 0);
    nf_pool_unlock(&timers->pool, timer);
    nf_list_free(&timers->pool, timer);
}

void dom_timer_free_document(DomTimerHost *host, DomDocument *document)
{
    DomTimers *timers = &host->timers;
    int timer = timers->first;
    while (timer) {
        int next = nf_list_next(&timers->pool, timer);
        if (NF_ROW(DomTimer, &timers->pool, timer)->document == document)
            dom_timer_free(host, timer);
        timer = next;
    }
}

void dom_timer_cancel(DomTimerHost *host, int id)
{
    DomTimers *timers = &host->timers;
    int timer;
    for (timer = timers->first; timer; timer = nf_list_next(&timers->pool, timer)) {
        DomTimer *row = NF_ROW(DomTimer, &timers->pool, timer);
        if (row->id == id) {
            if (!row->running)
                dom_timer_free(host, timer);
            else
                row->flags |= 16;
            break;
        }
    }
}
