// Save V1 (3.4c), not a reconstruction: SAVE_MIGRATION_DESIGN.md section 5 and 7.
if (pending > 0) {
    pending -= 1;
    if (pending == 0) {
        save_v1_write("transition");
    }
}
// Debug, ours (user, 23/12; 30/12: "fica como um debug temporario nosso e depois no final a gente tira"). Since 3.4d1 F8 deletes
// nothing: it adds a new-game marker to the profile (the state being left stays in the history) and turns saving off for this run.
if (keyboard_check_pressed(vk_f8)) {
    save_v1_new_game("F8");
}
