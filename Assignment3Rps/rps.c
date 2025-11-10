#include "rps.h"
#include <string.h>

const char* rps_winner(const char* p1, const char* p2)
{
    if (p1 != NULL && p2 != NULL && strcmp(p1, "Rock") == 0 && strcmp(p2, "Rock") == 0)
    {
        return "Draw";
    }
    return "Invalid";
}