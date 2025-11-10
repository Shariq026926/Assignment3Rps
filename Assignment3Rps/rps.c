#include <string.h>
#include "rps.h"

static int shape_code(const char* s) {
    if (s == NULL) return -1;
    if (strcmp(s, "Rock") == 0) return 0;
    if (strcmp(s, "Paper") == 0) return 1;
    if (strcmp(s, "Scissors") == 0) return 2;
    return -1;
}

const char* rps_winner(const char* p1, const char* p2) {
    int a = shape_code(p1), b = shape_code(p2);
    if (a < 0 || b < 0) return "Invalid";   
    if (a == b) return "Draw";
    return ((a - b + 3) % 3 == 1) ? "Player1" : "Player2";
}