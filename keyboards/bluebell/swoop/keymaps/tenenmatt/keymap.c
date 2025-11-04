/* Copyright 2022 James White <jamesmnw@gmail.com>
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */
#include QMK_KEYBOARD_H

#define I_NUM LT(NUM, KC_I)
#define X_NAV LT(NAV, KC_X)

// one-shot shift
#define ONE_SFT OSM(MOD_LSFT)

// homerow mods abbreviations
#define ALT_SCLN LALT_T(KC_SCLN)
#define GUI_Q LGUI_T(KC_Q)
#define SFT_J LSFT_T(KC_J)
#define CTL_K LCTL_T(KC_K)

#define CTL_M RCTL_T(KC_M)
#define SFT_W RSFT_T(KC_W)
#define GUI_V RGUI_T(KC_V)
#define ALT_Z LALT_T(KC_Z)

enum layers {
    BASE,
    RH,
    LH,
    NUM,
    NAV
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/*
 * BASE
 * ,---------------------------------.     ,----------------------------------.
 * |  '   |   ,  |   .  |   P  |   Y  |     |   F  |   G  |   C  |   R  |   L  |
 * |------+------+------+------+------|     |------+------+------+------+------|
 * |  A   |   O  |   E  |   U  |I(NUM)|     |   D  |   H  |   T  |   N  |   S  |
 * |------+------+------+------+------|     ,------+------+------+------+------|
 * |;(opt)|Q(cmd)|J(sft)|K(ctl)|X(NAV)|     |   B  |M(ctl)|W(sft)|V(cmd)|Z(alt)|
 * `-------------+------+------+------|     |------+------+------+-------------'
 *               | esc  | tab  | l(rh)|     | l(lh)| Spc  | shft |
 *               `--------------------'     `--------------------'
 */

[BASE] = LAYOUT_split_3x5_3(
  KC_QUOT, KC_COMM,  KC_DOT,   KC_P,     KC_Y,         KC_F,     KC_G,     KC_C,     KC_R,     KC_L,
  KC_A,    KC_O,     KC_E,     KC_U,     I_NUM,        KC_D,     KC_H,     KC_T,     KC_N,     KC_S,
  ALT_SCLN, GUI_Q,   SFT_J,    CTL_K,    X_NAV,        KC_B,     CTL_M,    SFT_W,    GUI_V,    ALT_Z,
                     KC_ESC,   KC_TAB,   OSL(RH),      OSL(LH),  KC_SPC,   ONE_SFT
),

/*
 * RH
 * ,---------------------------------.     ,----------------------------------.
 * |     |      |dt_up |dt_dn |dt_pr |     |   ^  |   &  |   *  |   (  |   )  |
 * |-----+------+------+------+------|     |------+------+------+------+------|
 * |mode |on/off| hue  | sat  | brt  |     |   _  |   ?  |   +  |   {  |   }  |
 * |-----+------+------+------+------|     ,------+------+------+------+------|
 * |     |      |      | esc  |      |     |   ~  |   "  |   |  |   [  |   ]  |
 * `------------+------+------+------|     |------+------+------+-------------'
 *              |      |      |      |     |      | del  |      |
 *              `--------------------'     `--------------------'
 */

[RH] = LAYOUT_split_3x5_3(
  _______, _______, DT_UP,   DT_DOWN, DT_PRNT,         KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN,
  UG_NEXT, UG_TOGG, UG_HUEU, UG_SATU, UG_VALU,         KC_UNDS, KC_QUES, KC_PLUS, KC_LCBR, KC_RCBR,
  _______, _______, _______, KC_ESC,  _______,         KC_TILD, KC_DQUO, KC_PIPE, KC_LBRC, KC_RBRC,
                    _______, _______, _______,         _______, KC_BSPC, _______
),

/*
 * LH
 * ,---------------------------------.     ,----------------------------------.
 * |  !  |  @   |  #   |  $   |  %   |     |      |      |      |      |      |
 * |-----+------+------+------+------|     |------+------+------+------+------|
 * |     |      |  =   |  /   |  -   |     |      |      |      |      |      |
 * |-----+------+------+------+------|     ,------+------+------+------+------|
 * |     |      |  \   |  '   |  `   |     |      |      |      |      |      |
 * `------------+------+------+------|     |------+------+------+-------------'
 *              |      | ret  |      |     |      |      |      |
 *              `--------------------'     `--------------------'
 */

[LH] = LAYOUT_split_3x5_3(
  KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,         _______, _______, _______, _______, _______,
  XXXXXXX, XXXXXXX, KC_EQL,  KC_SLSH, KC_MINS,         _______, _______, _______, _______, _______,
  XXXXXXX, XXXXXXX, KC_BSLS, KC_QUOT, KC_GRV,          _______, _______, _______, _______, _______,
                    _______, KC_ENT,  _______,         _______, _______, _______
),

/*
 * NUM
 * ,---------------------------------.     ,----------------------------------.
 * |     |      |      |      |      |     |      |   7  |   8  |   9  |      |
 * |-----+------+------+------+------|     |------+------+------+------+------|
 * |     |      |      |      |      |     |      |   4  |   5  |   6  |      |
 * |-----+------+------+------+------|     ,------+------+------+------+------|
 * |     |      |      |      |      |     |      |   1  |   2  |   3  |   0  |
 * `------------+------+------+------|     |------+------+------+-------------'
 *              |      |      |      |     |      |      |      |
 *              `--------------------'     `--------------------'
 */

[NUM] = LAYOUT_split_3x5_3(
  _______, _______, _______, _______, _______,         XXXXXXX, KC_P7,   KC_P8,   KC_P9,   XXXXXXX,
  _______, _______, _______, _______, _______,         XXXXXXX, KC_P4,   KC_P5,   KC_P6,   XXXXXXX,
  _______, _______, _______, _______, _______,         XXXXXXX, KC_P1,   KC_P2,   KC_P3,   KC_P0,
                    _______, _______, _______,         _______, _______, _______
),

/*
 * NAV
 * ,---------------------------------.     ,----------------------------------.
 * |     |      |      |      |      |     |      |      |      |      |      |
 * |-----+------+------+------+------|     |------+------+------+------+------|
 * |     |      |      |      |      |     |      | left | down | up   | right|
 * |-----+------+------+------+------|     ,------+------+------+------+------|
 * |     |      |      |      |      |     |      | pgup | pgdn |      |      |
 * `------------+------+------+------|     |------+------+------+-------------'
 *              |      |      |      |     |      |      |      |
 *              `--------------------'     `--------------------'
 */

[NAV] = LAYOUT_split_3x5_3(
  _______, _______, _______, _______, _______,         XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  _______, _______, _______, _______, _______,         XXXXXXX, KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT,
  _______, _______, _______, _______, _______,         XXXXXXX, KC_PGUP, KC_PGDN, XXXXXXX, XXXXXXX,
                    _______, _______, _______,         _______, _______, _______
),
};

#ifdef RGBLIGHT_ENABLE
void keyboard_post_init_user() {
    // rgblight_enable_noeeprom();
    // rgblight_sethsv_noeeprom(180, 255, 255);
    // rgblight_mode_noeeprom(RGBLIGHT_MODE_BREATHING);
}
#endif

#ifdef OLED_ENABLE
bool oled_task_user(void) {
    uint8_t mod_state;

    // layer status
    oled_write_P(PSTR("Layer: "), false);
    switch (get_highest_layer(layer_state)) {
        case BASE:
            oled_write_ln_P(PSTR("Base"), false);
            break;
        case RH:
            oled_write_ln_P(PSTR("Right"), false);
            break;
        case LH:
            oled_write_ln_P(PSTR("Left"), false);
            break;
        case NUM:
            oled_write_ln_P(PSTR("Numeric"), false);
            break;
        case NAV:
            oled_write_ln_P(PSTR("Navigation"), false);
            break;
        default:
            oled_write_ln_P(PSTR("Undefined"), false);
    }

    // show hand, primary status
    if (is_keyboard_left()) {
        oled_write_P(PSTR("Left"), false);
    } else {
        oled_write_P(PSTR("Right"), false);
    }
    oled_write_P(PSTR(" | "), false);
    if (is_keyboard_master()) {
        oled_write_ln_P(PSTR("Primary"), false);
    } else {
        oled_write_ln_P(PSTR("Not primary"), false);
    }

    // modifier status
    if (is_keyboard_master()) {
        mod_state = get_mods();
        oled_write_P(PSTR("Mods: "), false);

        oled_write(mod_state & MOD_MASK_ALT ? "A" : "-",
                   false);
        oled_write(mod_state & MOD_MASK_GUI ? "G" : "-",
                   false);
        oled_write(mod_state & MOD_MASK_SHIFT ? "S" : "-",
                   false);
        oled_write(mod_state & MOD_MASK_CTRL ? "C" : "-",
                   false);

        // also show caps-word status
        if (is_caps_word_on()) {
            oled_write_P(PSTR(" (word)"), false);
        }

        // make sure we end the line
        oled_write_P(PSTR("\n"), false);
    }

    return false;
}
#endif
