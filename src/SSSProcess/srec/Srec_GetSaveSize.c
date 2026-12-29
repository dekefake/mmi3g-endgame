/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

unsigned int Srec_GetSaveSize(struct Srec *srec) __asm__("FUN_080b56a4");

unsigned int Srec_GetSaveSize(struct Srec *srec)
{
    int first = PartModel_GetF4(srec->parts);
    int second = ScoreBlock_GetValueCount(srec->scoreBlock);

    return (first + second) * 4 + 96;
}
