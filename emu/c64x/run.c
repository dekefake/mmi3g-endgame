/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * c64x-run: call one function of NvDspCodecs.elf in the bare C64x core.
 *
 *   c64x-run [--elf FILE] [--symbols FILE] [--startup] [--check] [--trace] [--cycles N]
 *            [--stub NAME[=VALUE]]... FUNCTION [ARGUMENT]...
 *
 * FUNCTION and stubs are names from the symbols file or hex addresses. An argument is a number,
 * buf:SIZE (zeroed memory), hex:BYTES or str:TEXT; the last three pass an address and are dumped afterwards.
 */
#include <stdlib.h>
#include <string.h>

#include "harness.h"

#define SCRATCH 0x81800000u

static const char *symbols_path;

static int lookup(const char *name, uint32_t *address)
{
    char line[512], *end;
    FILE *f;

    *address = strtoul(name, &end, 16);
    if (end != name && !*end) {
        return 0;
    }
    f = symbols_path ? fopen(symbols_path, "r") : NULL;
    while (f && fgets(line, sizeof(line), f)) {
        char *word = strtok(line, " \t\n");
        uint32_t at = word ? strtoul(word, NULL, 16) : 0;
        while ((word = strtok(NULL, " \t\n"))) {
            if (!strcmp(word, name)) {
                fclose(f);
                *address = at;
                return 0;
            }
        }
    }
    if (f) {
        fclose(f);
    }
    fprintf(stderr, "c64x-run: no symbol %s\n", name);
    return -1;
}

int main(int argc, char **argv)
{
    const char *elf = getenv("ELF");
    uint64_t cycles = 1000000000ull, result;
    uint32_t args[16], dump[16] = { 0 }, sizes[16] = { 0 }, scratch = SCRATCH, address;
    int startup = 0, check = 0, trace = 0, i = 1, nargs = 0;
    const char *stubs[64];
    int nstubs = 0;
    Dsp *d;

    for (; i < argc && !strncmp(argv[i], "--", 2); i++) {
        if (!strcmp(argv[i], "--elf") && i + 1 < argc) {
            elf = argv[++i];
        } else if (!strcmp(argv[i], "--symbols") && i + 1 < argc) {
            symbols_path = argv[++i];
        } else if (!strcmp(argv[i], "--cycles") && i + 1 < argc) {
            cycles = strtoull(argv[++i], NULL, 0);
        } else if (!strcmp(argv[i], "--stub") && i + 1 < argc && nstubs < 64) {
            stubs[nstubs++] = argv[++i];
        } else if (!strcmp(argv[i], "--startup")) {
            startup = 1;
        } else if (!strcmp(argv[i], "--check")) {
            check = 1;
        } else if (!strcmp(argv[i], "--trace")) {
            trace = 1;
        } else {
            fprintf(stderr, "c64x-run: unknown option %s\n", argv[i]);
            return 2;
        }
    }
    if (i >= argc || !elf) {
        fprintf(stderr, "usage: c64x-run [--elf FILE] [--symbols FILE] [--startup] [--check] [--trace] [--cycles N] "
                        "[--stub NAME[=VALUE]]... FUNCTION [ARGUMENT]...\n");
        return 2;
    }
    d = dsp_new(elf, check);
    if (dsp_error(d)[0]) {
        fprintf(stderr, "c64x-run: %s\n", dsp_error(d));
        return 1;
    }
    if (startup) {
        uint32_t entry;
        if (lookup("c_int00", &entry) < 0 || dsp_startup(d, entry, cycles) < 0) {
            fprintf(stderr, "c64x-run: startup: %s\n", dsp_error(d));
            return 1;
        }
        fprintf(stderr, "startup: %llu cycles\n", (unsigned long long)dsp_cycles(d));
    }
    for (int k = 0; k < nstubs; k++) {
        char name[128];
        const char *eq = strchr(stubs[k], '=');
        snprintf(name, sizeof(name), "%.*s", eq ? (int)(eq - stubs[k]) : (int)strlen(stubs[k]), stubs[k]);
        if (lookup(name, &address) < 0) {
            return 1;
        }
        dsp_stub(d, address, NULL, NULL, eq ? strtoul(eq + 1, NULL, 0) : 0);
    }
    if (lookup(argv[i++], &address) < 0) {
        return 1;
    }
    for (; i < argc && nargs < 16; i++, nargs++) {
        const char *a = argv[i];
        if (!strncmp(a, "buf:", 4) || !strncmp(a, "hex:", 4) || !strncmp(a, "str:", 4)) {
            uint32_t size = a[0] == 'b' ? strtoul(a + 4, NULL, 0) : a[0] == 's' ? strlen(a + 4) + 1 : strlen(a + 4) / 2;
            uint8_t *p = dsp_ptr(d, scratch, size);
            if (a[0] == 's') {
                memcpy(p, a + 4, size);
            } else if (a[0] == 'h') {
                for (uint32_t k = 0; k < size; k++) {
                    unsigned byte;
                    sscanf(a + 4 + 2 * k, "%2x", &byte);
                    p[k] = byte;
                }
            }
            args[nargs] = dump[nargs] = scratch;
            sizes[nargs] = size;
            scratch += (size + 0x107) & ~7u;
        } else {
            args[nargs] = strtoul(a, NULL, 0);
        }
    }
    dsp_set_trace(d, trace);
    {
        uint64_t before = dsp_cycles(d), insns = dsp_insns(d);
        if (dsp_call(d, address, args, nargs, cycles, &result) < 0) {
            fprintf(stderr, "c64x-run: %s\n", dsp_error(d));
            return 1;
        }
        printf("a4 = 0x%08x (%d), a5:a4 = 0x%016llx\n", (uint32_t)result, (int32_t)result, (unsigned long long)result);
        printf("%llu cycles, %llu instructions\n", (unsigned long long)(dsp_cycles(d) - before),
               (unsigned long long)(dsp_insns(d) - insns));
    }
    for (int k = 0; k < nargs; k++) {
        if (dump[k]) {
            uint8_t *p = dsp_ptr(d, dump[k], sizes[k]);
            printf("argument %d at %08x:", k + 1, dump[k]);
            for (uint32_t n = 0; n < sizes[k]; n++) {
                printf("%s%02x", n % 32 ? "" : "\n  ", p[n]);
            }
            printf("\n");
        }
    }
    dsp_free(d);
    return 0;
}
