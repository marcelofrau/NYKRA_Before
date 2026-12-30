// Save V1 (3.4c), not a reconstruction: SAVE_MIGRATION_DESIGN.md section 5 and 7.
if (pending > 0) {
    pending -= 1;
    if (pending == 0) {
        save_v1_write("transition");
    }
}
// Debug until the menu exists (user, 23/12): F8 deletes the save and turns saving off for this run.
if (keyboard_check_pressed(vk_f8)) {
    save_v1_wipe();
}
