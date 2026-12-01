// rea decompile_all
// name: FUN_0132c7fc
// address: 0x132c7fc
// body: available
// range: 0x132c7fc-0x132c927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0132c7fc(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined **local_c0;
  undefined **ppuStack_b8;
  undefined **local_b0;
  undefined8 *local_a8;
  undefined **local_a0;
  long local_98;
  undefined1 auStack_90 [16];
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined **local_40;
  long local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_1;
  }
  local_48 = *(undefined4 *)(param_1 + 1);
  uVar1 = FUN_012cc900(&local_50);
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_40 = &PTR_FUN_013a97c0;
                    /* try { // try from 0132c850 to 0132c85f has its CatchHandler @ 0132c974 */
  FUN_0126c7c8(&local_40,uVar1,&uStack_30,3);
  local_40 = &PTR_FUN_013a9c00;
  local_a8 = &DAT_014a30c8;
  local_98 = local_38;
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_a0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_40);
  local_c0 = &PTR_LAB_013a9b88;
  ppuStack_b8 = &PTR_LAB_013a9bb8;
  local_b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0132c8b4 to 0132c8bf has its CatchHandler @ 0132c958 */
  FUN_0132c988(auStack_90,&local_c0);
                    /* try { // try from 0132c8c0 to 0132c8cf has its CatchHandler @ 0132c93c */
  FUN_00655d98(auStack_60,auStack_90);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
                    /* try { // try from 0132c8f8 to 0132c907 has its CatchHandler @ 0132c928 */
  uVar1 = FUN_0121cbc8(param_1,auStack_60,0,local_58);
  FUN_0121c4d4(auStack_60);
  return uVar1;
}

