// rea decompile_all
// name: FUN_013027b0
// address: 0x13027b0
// body: available
// range: 0x13027b0-0x13028a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013027b0(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined **local_90;
  undefined **local_88;
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  char *local_68;
  undefined8 local_60;
  undefined4 local_58;
  long local_50;
  undefined8 *apuStack_48 [3];
  undefined1 auStack_30 [16];
  
  local_60 = *param_2;
  local_58 = *(undefined4 *)(param_2 + 1);
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_013028dc(&local_50,&DAT_014ab5a8,&local_60);
  pcVar1 = *(char **)((long)apuStack_48 + *(long *)(local_50 + -0x18) + 0x10);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 != '\0')) {
    *param_1 = 0;
  }
  else {
    local_78 = *(undefined8 *)((long)apuStack_48 + *(long *)(local_50 + -0x18));
    *(int *)(pcVar1 + 4) = *(int *)(pcVar1 + 4) + 1;
    local_70 = &PTR_FUN_013a97c0;
    local_90 = &PTR_FUN_013b99a8;
    local_88 = &PTR_LAB_013b99d0;
    local_80 = &PTR_LAB_013b99f8;
    local_68 = pcVar1;
                    /* try { // try from 01302854 to 0130286b has its CatchHandler @ 013028a8 */
    FUN_01279020(param_1,&local_90,1,0x1000);
    local_80 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_70);
  }
  apuStack_48[1] = &DAT_013a97e0;
  FUN_0126cb58(auStack_30);
  return;
}

