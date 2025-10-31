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

enum layers {
    BASE,
    RH,
    LH,
    NUM
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/*
 * BASE
 * ,---------------------------------.     ,----------------------------------.
 * |  '  |   ,  |   .  |   P  |   Y  |     |   F  |   G  |   C  |   R  |   L  |
 * |-----+------+------+------+------|     |------+------+------+------+------|
 * |  A  |   O  |   E  |   U  |   I  |     |   D  |   H  |   T  |   N  |   S  |
 * |-----+------+------+------+------|     ,------+------+------+------+------|
 * |  ;  |   Q  |   J  |   K  |   X  |     |   B  |   M  |   W  |   V  |   Z  |
 * `------------+------+------+------|     |------+------+------+-------------'
 *              | esc  | tab  | l(rh)|     | l(lh)| Spc  | shft |
 *              `--------------------'     `--------------------'
 */

[BASE] = LAYOUT_split_3x5_3(
  KC_QUOT, KC_COMM,  KC_DOT,   KC_P,     KC_Y,         KC_F,     KC_G,     KC_C,     KC_R,     KC_L,
  KC_A,    KC_O,     KC_E,     KC_U,     KC_I,         KC_D,     KC_H,     KC_T,     KC_N,     KC_S,
  KC_SCLN, KC_Q,     KC_J,     KC_K,     KC_X,         KC_B,     KC_M,     KC_W,     KC_V,     KC_Z,
                     KC_ESC,   KC_TAB,   OSL(RH),      OSL(LH),  KC_SPC,   KC_LSFT
),

/*
 * RH
 * ,---------------------------------.     ,----------------------------------.
 * |     |      |      |      |      |     |   ^  |   &  |   *  |   (  |   )  |
 * |-----+------+------+------+------|     |------+------+------+------+------|
 * |     |      |      |      |      |     |   _  |   ?  |   +  |   {  |   }  |
 * |-----+------+------+------+------|     ,------+------+------+------+------|
 * |     |      |      | esc  |      |     |   ~  |   "  |   |  |   [  |   ]  |
 * `------------+------+------+------|     |------+------+------+-------------'
 *              |      |      |      |     |      | del  |      |
 *              `--------------------'     `--------------------'
 */

[RH] = LAYOUT_split_3x5_3(
  _______, _______, _______, _______, _______,         KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN,
  _______, _______, _______, _______, _______,         KC_UNDS, KC_QUES, KC_PLUS, KC_LCBR, KC_RCBR,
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
};
