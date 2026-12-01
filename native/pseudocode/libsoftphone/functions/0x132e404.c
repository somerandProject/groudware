// rea decompile_all
// name: FUN_0132e404
// address: 0x132e404
// body: available
// range: 0x132e404-0x132e5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0132e404(undefined8 *param_1,long *param_2,long *param_3)

{
  undefined **local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined **local_a0;
  long local_98;
  undefined **local_90;
  undefined **local_88;
  undefined8 local_80;
  undefined **local_78;
  long local_70;
  undefined8 local_68;
  undefined **local_60;
  long local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  local_60 = &PTR_FUN_013f7730;
  local_80 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_b0 = *(undefined8 **)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_b0 == (undefined8 *)0x0) {
    local_68 = 0;
  }
  else {
    *(int *)((long)local_b0 + 4) = *(int *)((long)local_b0 + 4) + 1;
    *(int *)((long)local_b0 + 4) = *(int *)((long)local_b0 + 4) + 2;
    local_68 = *(undefined8 *)((long)local_b0 + 8);
  }
  local_78 = &PTR_FUN_013a97c0;
  local_88 = &PTR_LAB_013fd860;
  local_90 = &PTR_LAB_013fd838;
  local_b8 = &PTR_FUN_013a97c0;
  local_70 = (long)local_b0;
  local_58 = (long)local_b0;
  FUN_0126cb58(&local_b8);
  local_88 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_78);
                    /* try { // try from 0132e504 to 0132e513 has its CatchHandler @ 0132e5a4 */
  FUN_00673500(auStack_50,(long)param_2 + *(long *)(*param_2 + -0x18),&DAT_014acc78,&local_68);
  local_a8 = &DAT_014accc8;
  local_98 = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  local_a0 = &PTR_FUN_013a97c0;
  local_b8 = &PTR_LAB_013ffcc0;
  FUN_0126cb58(auStack_50);
  param_1[2] = &DAT_014accc8;
  param_1[4] = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  param_1[3] = &PTR_FUN_013a97c0;
  local_b0 = &DAT_013a97e0;
  *param_1 = &PTR_LAB_013ffcc0;
  param_1[1] = &PTR_LAB_013ffce8;
  FUN_0126cb58(&local_a0);
  FUN_0126cb58(&local_60);
  return;
}

