#pragma once
/* Pure logic and data: no ESP-IDF or LVGL, so it can be host-tested. */
#include <stdint.h>
#define ZONE_COUNT 17
enum { SUBUH, SYURUK, DHUHA, ZOHOR, ASAR, MAGHRIB, ISYAK, PRAYER_COUNT };
typedef struct { uint16_t y; uint8_t m, d; } hijri_t;
extern const char *const ZONES[ZONE_COUNT];
extern const uint16_t TIMES[ZONE_COUNT][365][7];
extern const hijri_t HIJRI[365];
/* yday = 0..364 in 2027; out = minutes after midnight */
void prayer_times(int yday, int zone, int out[PRAYER_COUNT]);
/* next prayer (Syuruk and Dhuha skipped); returns SUBUH after Isyak */
int prayer_next(const int t[PRAYER_COUNT], int now_min);
