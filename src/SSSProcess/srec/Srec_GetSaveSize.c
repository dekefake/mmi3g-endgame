/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int PartModel_GetF4(struct SrecPhase *phase) __asm__("FUN_0810b4cc");
int ScoreBlock_GetValueCount(struct SrecScores *scores) __asm__("FUN_0810b924");
unsigned int Srec_GetSaveSize(struct Srec *srec) __asm__("FUN_080b56a4");

unsigned int Srec_GetSaveSize(struct Srec *srec)
{
    int first = PartModel_GetF4(srec->phase);
    int second = ScoreBlock_GetValueCount(srec->phase2);

    return (first + second) * 4 + 96;
}
