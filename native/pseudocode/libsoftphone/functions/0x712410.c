// rea decompile_all
// name: FUN_00712410
// address: 0x712410
// body: available
// range: 0x712410-0x71257f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00712410(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined **local_c0;
  undefined **ppuStack_b8;
  undefined **local_b0;
  undefined8 *local_a8;
  undefined **local_a0;
  long local_98;
  long local_90 [2];
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined **local_50;
  long local_48;
  undefined **local_40;
  undefined4 local_38;
  
  uStack_58 = param_3[1];
  local_60 = *param_3;
  uVar1 = FUN_012cc900(&local_60);
  local_48 = 0;
  local_40 = (undefined **)0x0;
  local_38 = 0;
  local_50 = &PTR_FUN_013a97c0;
                    /* try { // try from 00712454 to 00712463 has its CatchHandler @ 007125bc */
  FUN_0126c7c8(&local_50,uVar1,&local_40,3);
  local_50 = &PTR_FUN_013a9c00;
  local_a8 = &DAT_014a30c8;
  local_98 = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  local_a0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_50);
  local_c0 = &PTR_LAB_013a9b88;
  ppuStack_b8 = &PTR_LAB_013a9bb8;
  local_b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 007124b8 to 007124d7 has its CatchHandler @ 007125a0 */
  FUN_007125d0(local_90,&DAT_01439080,param_2,&local_c0);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  if ((*(char **)(auStack_70 + *(long *)(local_90[0] + -0x18) + -8) == (char *)0x0) ||
     (**(char **)(auStack_70 + *(long *)(local_90[0] + -0x18) + -8) != '\0')) {
    *param_1 = &DAT_003217e4;
  }
  else {
                    /* try { // try from 0071251c to 00712527 has its CatchHandler @ 00712594 */
    FUN_00655d98(&local_50,local_90);
    local_40 = (undefined **)&DAT_002bc31a;
    if (local_50 != (undefined **)0x0) {
      local_40 = local_50;
    }
    local_38 = (undefined4)local_48;
                    /* try { // try from 00712548 to 0071254f has its CatchHandler @ 00712580 */
    uVar1 = FUN_0121b4a8(&local_40);
    *param_1 = uVar1;
    FUN_0121c4d4(&local_50);
  }
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  return;
}

