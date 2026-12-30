// Save V1 (3.4c), not a reconstruction: the original has no Game End event, so closing lost progress (SAVE_INVESTIGATION.md S6).
// Resumes at the last safe ground in this room (save_v1_write). The pause menu's quit runs instance_activate_all before game_end
// (oControl_Pause/Draw_73 [120]); closing the window while paused does not reach this (the object is deactivated).
instance_activate_all();
save_v1_write("game end", true);
