// rea decompile_all
// name: FUN_00b95d78
// address: 0xb95d78
// body: available
// range: 0xb95d78-0xb95f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b95d78(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined **local_60;
  long *plStack_58;
  undefined1 *puStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined ***local_38;
  char *local_30;
  undefined4 local_28;
  
  local_30 = "BRIDGE\n updateFeeds\n";
  local_28 = 0x14;
  FUN_00c30fe4(&local_30);
  plVar1 = (long *)param_1[0x2e];
  uStack_40 = 0;
  local_38 = (undefined ***)0x0;
  plStack_58 = (long *)0x0;
  local_60 = (undefined **)0x0;
  uStack_48 = 0;
  local_41 = 0;
  puStack_50 = (undefined1 *)0x0;
                    /* try { // try from 00b95dd0 to 00b95dd3 has its CatchHandler @ 00b95f7c */
  if (((plVar1 == (long *)0x0) || (plVar1[2] == 0)) ||
     (uVar2 = (**(code **)(*plVar1 + 0x28))(), (uVar2 & 1) == 0)) {
    if ((param_1[0x2d] == 0) || (*(char *)(param_1[0x2d] + 0x10) == '\0')) {
      if (param_1[0x31] == 0) {
        local_98 = 0x14;
        local_a0 = "Setting call feeder\n";
                    /* try { // try from 00b95ee8 to 00b95eef has its CatchHandler @ 00b95f68 */
        FUN_00c30fe4(&local_a0);
        if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00b95f00 to 00b95f3f has its CatchHandler @ 00b95f7c */
          (**(code **)((long)*local_38 + 0x18))(local_38,&local_60);
        }
        puStack_50 = &LAB_00b96ba0;
      }
      else {
        local_88 = 0x16;
        local_90 = "Setting silent feeder\n";
                    /* try { // try from 00b95e9c to 00b95ea3 has its CatchHandler @ 00b95f70 */
        FUN_00c30fe4(&local_90);
        if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00b95eb4 to 00b95ebb has its CatchHandler @ 00b95f7c */
          (**(code **)((long)*local_38 + 0x18))(local_38,&local_60);
        }
        puStack_50 = &LAB_00b96b78;
      }
    }
    else {
      local_78 = 0x18;
      local_80 = "Setting playback feeder\n";
                    /* try { // try from 00b95e48 to 00b95e4f has its CatchHandler @ 00b95f74 */
      FUN_00c30fe4(&local_80);
      if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00b95e60 to 00b95e67 has its CatchHandler @ 00b95f7c */
        (**(code **)((long)*local_38 + 0x18))(local_38,&local_60);
      }
      puStack_50 = &LAB_00b96b54;
    }
  }
  else {
    local_68 = 0x14;
    local_70 = "Setting ring feeder\n";
                    /* try { // try from 00b95dec to 00b95df3 has its CatchHandler @ 00b95f6c */
    FUN_00c30fe4(&local_70);
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00b95e04 to 00b95e0b has its CatchHandler @ 00b95f7c */
      (**(code **)((long)*local_38 + 0x18))(local_38,&local_60);
    }
    puStack_50 = &LAB_00b96ad8;
  }
  local_60 = &PTR_LAB_013cb370;
  local_38 = &local_60;
  uStack_48 = 0;
  local_41 = 0;
  plStack_58 = param_1;
  (**(code **)(*param_1 + 200))(param_1,&local_60);
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00b95f50 to 00b95f57 has its CatchHandler @ 00b95f78 */
    (*(code *)(*local_38)[3])(local_38,&local_60);
  }
  return;
}

