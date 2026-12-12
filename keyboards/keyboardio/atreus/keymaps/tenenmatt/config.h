#pragma once

// tap-hold configurations
#define TAPPING_TERM 220
#define FLOW_TAP_TERM 150
#define CHORDAL_HOLD

// caps-word with double-shift
#define DOUBLE_TAP_SHIFT_TURNS_ON_CAPS_WORD

#define ONESHOT_TIMEOUT 5000

// bootmagic: hold the bottom-left key while plugging in to jump to the
// bootloader for flashing. Matches the key Keyboardio's bootloader checks.
#define BOOTMAGIC_ROW 3
#define BOOTMAGIC_COLUMN 0
