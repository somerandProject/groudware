// rea decompile_all
// name: FUN_007904a8
// address: 0x7904a8
// body: available
// range: 0x7904a8-0x790607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007904a8(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 local_74 [4];
  undefined **local_70;
  undefined **local_68;
  undefined **local_60;
  undefined8 local_58;
  undefined **local_50;
  long local_48;
  undefined4 local_3c;
  long *local_38;
  undefined **local_30;
  undefined8 uStack_28;
  
  local_3c = 16000;
  local_58 = *(undefined8 *)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
  local_48 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  local_50 = &PTR_FUN_013a97c0;
  local_68 = &PTR_LAB_013b99d0;
  local_60 = &PTR_LAB_013b99f8;
  local_70 = &PTR_FUN_013b99a8;
                    /* try { // try from 00790514 to 00790527 has its CatchHandler @ 00790654 */
  uVar2 = FUN_01279020(&local_30,&local_70,1,0x1000);
  local_74[0] = 0;
                    /* try { // try from 0079052c to 0079053f has its CatchHandler @ 0079062c */
  FUN_00794070(&local_38,uVar2,&local_3c,&local_30,local_74);
  if (local_30 != (undefined **)0x0) {
    (**(code **)(*local_30 + 8))();
  }
  local_30 = (undefined **)0xffffffffffffffff;
  local_60 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_50);
  if ((local_38 == (long *)0x0) || (local_38[5] == 0)) {
    local_30 = &PTR_FUN_013a97c0;
    uStack_28 = 0;
    param_1[3] = &PTR_FUN_013a97c0;
    param_1[4] = 0;
    param_1[2] = &DAT_014a2278;
    FUN_0126cb58(&local_30);
    *param_1 = &PTR_LAB_013aa730;
    param_1[1] = &PTR_LAB_013aa758;
  }
  else {
                    /* try { // try from 00790584 to 007905ab has its CatchHandler @ 00790608 */
    lVar3 = FUN_00b44a98();
    uVar1 = 0;
    if ((long)(int)*(float *)(local_38 + 4) != 0) {
      uVar1 = (ulong)(lVar3 * 1000) / (ulong)(long)(int)*(float *)(local_38 + 4);
    }
    FUN_012c60fc(param_1,uVar1);
  }
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 0x10))();
  }
  return;
}

