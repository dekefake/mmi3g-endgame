#ifndef STARREC_SEARCHNET_H
#define STARREC_SEARCHNET_H

struct SearchNode {
    int arcs;
    int code;
    int phone;
    int loop;
    int skip;
};

struct SearchArc {
    int to;
    int score;
};

struct SearchNet {
    int count;
    struct SearchNode *nodes;
    int narcs;
    struct SearchArc *arcs;
    int f16;
    int f20;
    int f24;
};

#endif
