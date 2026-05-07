#pragma once

#include "../Apps/Wdexe.h"

static const int APP_LAYOUT_PERCENT_RANGE = 10000;

struct ResolvedElementLayout {
    int X;
    int Y;
    int Width;
    int Height;
    int PivotXPercent;
    int PivotYPercent;
    int RotationDegrees;
    int OpacityPercent;
};

inline int ClampAppPercent(int value, int minimum, int maximum, int fallback) {
    if (value < minimum) return minimum;
    if (value > maximum) return maximum;
    return value;
}

inline int ResolveAppLayoutValue(int rawValue, int reference, bool clampToPositive) {
    int resolved = rawValue;
    if (rawValue >= APP_LAYOUT_PERCENT_BASE - APP_LAYOUT_PERCENT_RANGE &&
        rawValue <= APP_LAYOUT_PERCENT_BASE + APP_LAYOUT_PERCENT_RANGE) {
        resolved = (reference * (APP_LAYOUT_PERCENT_BASE - rawValue)) / 100;
    }

    if (clampToPositive && resolved < 1) {
        return 1;
    }

    return resolved;
}
