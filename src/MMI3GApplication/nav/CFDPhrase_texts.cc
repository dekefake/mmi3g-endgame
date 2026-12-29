/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK9CFDPhrase10binderTextEi=0x082f96ac _ZNK9CFDPhrase10genderTextEi=0x082f96e4 _ZNK9CFDPhrase11compassTextEi=0x082f9658 _ZNK9CFDPhrase12roadTypeTextEi=0x082f97fc _ZNK9CFDPhrase13directionTextEi=0x082f97e0 _ZNK9CFDPhrase13exitCountTextEi=0x082f97a8 _ZNK9CFDPhrase13mediaKindTextEi=0x082f963c _ZNK9CFDPhrase13turnCountTextEi=0x082f9690 _ZNK9CFDPhrase14timeFormatTextEi=0x082f97c4 _ZNK9CFDPhrase15prepositionTextEi=0x082f9738 _ZNK9CFDPhrase15roadFeatureTextEi=0x082f971c _ZNK9CFDPhrase16distanceUnitTextEi=0x082f96c8 _ZNK9CFDPhrase17exitDirectionTextEi=0x082f9770 _ZNK9CFDPhrase19destinationTypeTextEi=0x082f9754 _ZNK9CFDPhrase20distanceFractionTextEi=0x082f9674 _ZNK9CFDPhrase21destinationNumberTextEi=0x082f9700 _ZNK9CFDPhrase21secondRoadFeatureTextEi=0x082f978c */
#include "CFDPhrase.h"

extern const char *const mediaKindTexts[] __asm__("d_09a32ffc");
extern const char *const compassTexts[] __asm__("d_09a3300c");
extern const char *const distanceFractionTexts[] __asm__("d_09a33020");
extern const char *const turnCountTexts[] __asm__("d_09a33034");
extern const char *const binderTexts[] __asm__("d_09a33040");
extern const char *const distanceUnitTexts[] __asm__("d_09a3304c");
extern const char *const genderTexts[] __asm__("d_09a33064");
extern const char *const destinationNumberTexts[] __asm__("d_09a33078");
extern const char *const roadFeatureTexts[] __asm__("d_09a3308c");
extern const char *const prepositionTexts[] __asm__("d_09a330d0");
extern const char *const destinationTypeTexts[] __asm__("d_09a330dc");
extern const char *const exitDirectionTexts[] __asm__("d_09a330fc");
extern const char *const secondRoadFeatureTexts[] __asm__("d_09a33110");
extern const char *const exitCountTexts[] __asm__("d_09a33138");
extern const char *const timeFormatTexts[] __asm__("d_09a33148");
extern const char *const directionTexts[] __asm__("d_09a33154");
extern const char *const roadTypeTexts[] __asm__("d_09a3316c");

const char *CFDPhrase::mediaKindText(int kind) const
{
    int index = kind + 1;
    return mediaKindTexts[index];
}

const char *CFDPhrase::compassText(int compass) const
{
    int index = compass + 1;
    return compassTexts[index];
}

const char *CFDPhrase::distanceFractionText(int fraction) const
{
    int index = -fraction - 1;
    return distanceFractionTexts[index];
}

const char *CFDPhrase::turnCountText(int count) const
{
    int index = -count - 1;
    return turnCountTexts[index];
}

const char *CFDPhrase::binderText(int binder) const
{
    int index = binder + 1;
    return binderTexts[index];
}

const char *CFDPhrase::distanceUnitText(int unit) const
{
    int index = unit + 1;
    return distanceUnitTexts[index];
}

const char *CFDPhrase::genderText(int gender) const
{
    int index = gender + 1;
    return genderTexts[index];
}

const char *CFDPhrase::destinationNumberText(int number) const
{
    int index = number + 1;
    return destinationNumberTexts[index];
}

const char *CFDPhrase::roadFeatureText(int feature) const
{
    int index = feature + 1;
    return roadFeatureTexts[index];
}

const char *CFDPhrase::prepositionText(int preposition) const
{
    int index = preposition + 1;
    return prepositionTexts[index];
}

const char *CFDPhrase::destinationTypeText(int type) const
{
    int index = type + 1;
    return destinationTypeTexts[index];
}

const char *CFDPhrase::exitDirectionText(int direction) const
{
    int index = -direction - 1;
    return exitDirectionTexts[index];
}

const char *CFDPhrase::secondRoadFeatureText(int feature) const
{
    int index = feature + 1;
    return secondRoadFeatureTexts[index];
}

const char *CFDPhrase::exitCountText(int count) const
{
    int index = count + 1;
    return exitCountTexts[index];
}

const char *CFDPhrase::timeFormatText(int format) const
{
    int index = format + 1;
    return timeFormatTexts[index];
}

const char *CFDPhrase::directionText(int direction) const
{
    int index = direction + 1;
    return directionTexts[index];
}

const char *CFDPhrase::roadTypeText(int type) const
{
    int index = type + 1;
    return roadTypeTexts[index];
}
