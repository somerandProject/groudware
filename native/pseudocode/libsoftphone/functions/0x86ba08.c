// rea decompile_all
// name: FUN_0086ba08
// address: 0x86ba08
// body: available
// range: 0x86ba08-0x86bba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0086ba08(undefined8 *param_1,long param_2,undefined4 param_3,long *param_4,uint param_5)

{
  undefined8 uVar1;
  undefined **local_a0;
  long local_98;
  undefined4 local_90 [2];
  undefined1 auStack_88 [16];
  undefined **local_78;
  undefined8 local_70;
  undefined **local_68;
  undefined **local_60;
  undefined8 local_58;
  undefined **local_50;
  long local_48;
  
  local_70 = 0;
  local_78 = &PTR_FUN_013f7730;
  local_58 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_98 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_98 != 0) {
    *(int *)(local_98 + 4) = *(int *)(local_98 + 4) + 1;
    *(int *)(local_98 + 4) = *(int *)(local_98 + 4) + 1;
  }
  local_a0 = &PTR_FUN_013a97c0;
  local_50 = &PTR_FUN_013a97c0;
  local_68 = &PTR_LAB_013aa860;
  local_60 = &PTR_LAB_013aa888;
                    /* try { // try from 0086baec to 0086bb03 has its CatchHandler @ 0086bbac */
  local_90[0] = param_3;
  local_48 = local_98;
  FUN_0086c078(&local_78,auStack_88,&local_68,param_5 & 1);
  local_60 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_50);
  FUN_0126cb58(&local_a0);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 0086bb30 to 0086bb43 has its CatchHandler @ 0086bba4 */
  FUN_00653204(&local_68,uVar1,param_2,local_90);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_60;
  if (local_60 != (undefined **)0x0) {
    *(int *)((long)local_60 + 4) = *(int *)((long)local_60 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_68);
  local_68 = (undefined **)0x0;
  FUN_0064f074(local_90,&local_68,3);
  FUN_0126cb58(&local_78);
  return;
}

