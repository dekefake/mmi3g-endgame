#ifndef SPELLM_TLM_H
#define SPELLM_TLM_H

struct SpellmTLM {
    struct Spellm *spellm;
    struct Spellm *owner;
    int nunits;
    int nunits2;
    unsigned short *scores;
    unsigned short *scores2;
    int *units;
    int *units2;
    int *order;
    int *order2;
    int nmatches;
    int nmatches2;
    const unsigned char *kinds;
    int kindUnits[4];
    int *pairs;
    int *pairs2;
    unsigned short *oldScores;
    unsigned short *oldScores2;
    int npairs;
    int npairs2;
    int *keys;
    int *names;
    int *sorted;
    int *index;
    int *results;
    int *groups2;
    int *names2;
    char *used;
    int maxResults;
    int maxMatches;
    const unsigned char **positions;
    int *rows;
    int *bitPositions;
    unsigned char *halves;
    unsigned char *codes;
    int maxRows;
    int nrows;
    const unsigned char *f160;
};

#endif
