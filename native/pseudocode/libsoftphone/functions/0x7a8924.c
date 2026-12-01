// rea decompile_all
// name: FUN_007a8924
// address: 0x7a8924
// body: available
// range: 0x7a8924-0x7a8a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007a8924(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined **local_40;
  undefined8 local_38;
  
  lVar1 = FUN_00c52b58();
  local_48 = *(undefined4 *)(param_2 + 1);
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_2;
  }
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_60 = (undefined4 *)*param_3;
  }
  local_58 = *(undefined4 *)(param_3 + 1);
  plVar2 = (long *)(**(code **)(**(long **)(lVar1 + 0x80) + 0x28))
                             (*(long **)(lVar1 + 0x80),&local_50,&local_60);
  local_40 = (undefined **)*plVar2;
  if (*(int *)((long)local_40 + -4) == 0) {
    local_40 = &PTR_FUN_013a97c0;
    local_38 = 0;
    param_1[4] = &PTR_FUN_013a97c0;
    param_1[5] = 0;
    param_1[3] = &DAT_014a30c8;
    FUN_0126cb58(&local_40);
    *param_1 = &PTR_LAB_013a9b88;
    param_1[1] = &PTR_LAB_013a9bb8;
    param_1[2] = &PTR_LAB_013a9be0;
  }
  else {
    local_38 = CONCAT44(local_38._4_4_,*(int *)((long)local_40 + -4));
    FUN_006590c0(param_1,&local_40);
  }
  return;
}

