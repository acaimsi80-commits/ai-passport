#include "prayer.h"
void prayer_times(int yday, int zone, int out[PRAYER_COUNT]) {
    for (int i = 0; i < PRAYER_COUNT; i++) out[i] = TIMES[zone][yday][i];
}
int prayer_next(const int t[PRAYER_COUNT], int now) {
    for (int i = 0; i < PRAYER_COUNT; i++)
        if (i != SYURUK && i != DHUHA && t[i] > now) return i;
    return SUBUH;
}
