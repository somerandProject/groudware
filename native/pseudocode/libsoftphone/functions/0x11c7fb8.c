// rea decompile_all
// name: FUN_011c7fb8
// address: 0x11c7fb8
// body: available
// range: 0x11c7fb8-0x11c807b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_011c7fb8(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  byte bVar2;
  void *pvVar3;
  undefined8 local_50;
  int iStack_48;
  undefined4 uStack_44;
  void *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_50 = *param_2;
  iStack_48 = *(int *)(param_2 + 1);
  local_40 = (void *)0x0;
  local_38 = 0;
  uStack_28 = CONCAT44(uStack_44,iStack_48);
                    /* try { // try from 011c7fe8 to 011c7ff7 has its CatchHandler @ 011c807c */
  local_30 = local_50;
  bVar2 = FUN_011a0858(&local_40,&local_30,&local_50);
  bVar2 = bVar2 & iStack_48 == 0;
  if (bVar2 == 0) {
    uVar1 = local_38._4_4_;
  }
  else {
    pvVar3 = (void *)*param_1;
    uVar1 = *(uint *)((long)param_1 + 0xc);
    *param_1 = local_40;
    param_1[1] = local_38;
    local_40 = pvVar3;
  }
  local_38 = (ulong)uVar1 << 0x20;
  if (uVar1 != 0) {
    memset(local_40,0,(long)(int)uVar1);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return bVar2;
}

