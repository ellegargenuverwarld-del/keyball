enum combo_events {
    JK_RIGHT_CLICK,
    JL_LEFT_CLICK,
    KL_SCROLL,
};

const uint16_t PROGMEM jk_combo[] = {
    KC_J, KC_K, COMBO_END
};

const uint16_t PROGMEM jl_combo[] = {
    KC_J, KC_L, COMBO_END
};

const uint16_t PROGMEM kl_combo[] = {
    KC_K, KC_L, COMBO_END
};
