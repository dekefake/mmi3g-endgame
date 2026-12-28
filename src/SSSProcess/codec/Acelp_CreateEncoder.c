/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

void *internStarRec_PAL_calloc(int count, int size);
void internStarRec_PAL_free(void *p);
AcelpEncoderStream *Acelp_CreateEncoder(void) __asm__("FUN_08112754");

AcelpEncoderStream *Acelp_CreateEncoder(void)
{
    AcelpEncoderStream *stream;
    AcelpEncoder *state;
    AcelpSearchLattice *lattice;
    int i;

    stream = internStarRec_PAL_calloc(1, sizeof(AcelpEncoderStream));
    if (stream == 0)
        return 0;
    state = internStarRec_PAL_calloc(1, sizeof(AcelpEncoder));
    if (state == 0) {
        internStarRec_PAL_free(stream);
        return 0;
    }
    state->first = 1;
    state->pending = 0;
    for (i = 0; i < 6; i++)
        state->gainMemory[i] = 0;
    state->shift = 0;
    lattice = state->lattice;
    lattice[0].parity[0] = 1;
    lattice[0].offset[0] = 1;
    lattice[0].steps = 17;
    lattice[0].least[0] = 9;
    lattice[0].most[0] = 17;
    lattice[1].steps = 23;
    lattice[0].start[0] = 12;
    lattice[0].count[0] = 60;
    lattice[0].count[1] = 0;
    lattice[0].bits = 6;
    lattice[1].parity[0] = 1;
    lattice[1].offset[0] = 0;
    lattice[1].least[0] = 9;
    lattice[1].most[0] = 19;
    lattice[1].start[0] = 22;
    lattice[1].parity[1] = 0;
    lattice[1].offset[1] = 0;
    lattice[1].least[1] = 12;
    lattice[1].most[1] = 22;
    lattice[1].start[1] = 22;
    lattice[1].count[0] = 503;
    lattice[1].count[1] = 503;
    lattice[1].bits = 10;
    lattice[2].steps = 20;
    lattice[2].parity[0] = 0;
    lattice[2].offset[0] = 0;
    stream->input = 0;
    stream->output = 0;
    stream->state = state;
    lattice[2].least[0] = 8;
    lattice[2].most[0] = 18;
    lattice[2].start[0] = 1;
    lattice[2].parity[1] = 1;
    lattice[2].offset[1] = 0;
    lattice[2].least[1] = 1;
    lattice[2].most[1] = 15;
    lattice[2].start[1] = 0;
    lattice[2].count[0] = 251;
    lattice[2].count[1] = 252;
    lattice[2].bits = 9;
    lattice[3].steps = 23;
    lattice[3].parity[0] = 1;
    lattice[3].offset[0] = 0;
    lattice[3].least[0] = 9;
    lattice[3].most[0] = 19;
    lattice[3].start[0] = 22;
    lattice[3].parity[1] = 0;
    lattice[3].offset[1] = 0;
    lattice[3].least[1] = 12;
    lattice[3].most[1] = 22;
    lattice[3].start[1] = 22;
    lattice[3].count[0] = 503;
    lattice[3].count[1] = 503;
    lattice[3].bits = 10;
    lattice[0].order = 2;
    lattice[0].maxTotal = 17;
    lattice[0].parities = 0;
    lattice[1].order = 3;
    lattice[0].base[0] = 1;
    lattice[0].base[1] = 0;
    lattice[1].maxTotal = 23;
    lattice[1].parities = 1;
    state->lsfTable[0] = 0;
    state->lsfTable[1] = 0;
    lattice[1].base[0] = 1;
    lattice[1].base[1] = 2;
    lattice[2].order = 3;
    state->lsfTable[2] = 0;
    lattice[2].maxTotal = 20;
    lattice[3].order = 3;
    lattice[2].parities = 1;
    lattice[2].base[0] = 2;
    lattice[2].base[1] = 1;
    lattice[3].maxTotal = 23;
    lattice[3].parities = 1;
    lattice[3].base[0] = 1;
    lattice[3].base[1] = 2;
    state->level = 0;
    state->window = 0;
    return stream;
}
