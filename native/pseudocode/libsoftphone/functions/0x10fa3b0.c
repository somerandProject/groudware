// rea decompile_all
// name: FUN_010fa3b0
// address: 0x10fa3b0
// body: available
// range: 0x10fa3b0-0x10fa4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_010fa3b0(undefined8 param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
  local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
  iVar2 = *(int *)(param_2 + 0xa8);
  plVar1 = (long *)(param_2 + 0xa0);
  local_40 = 0;
  uStack_38 = 0;
  uStack_c8 = 0;
  local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
  uStack_b8 = 0;
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_a8 = 0;
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  uStack_98 = 0;
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  uStack_88 = 0;
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  uStack_78 = 0;
  local_60 = (undefined1 *)((long)&uStack_58 + 4);
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  uStack_68 = 0;
  uStack_58 = 0;
  uStack_48 = 0;
  if (iVar2 == *(int *)(param_2 + 0xac)) {
                    /* try { // try from 010fa430 to 010fa47f has its CatchHandler @ 010fa4ec */
    FUN_010fde28(plVar1,(long)iVar2,0,&local_d0);
    iVar2 = *(int *)(param_2 + 0xa8);
  }
  else {
    FUN_00eceb28(*plVar1 + (long)iVar2 * 0xa0,&local_d0);
    iVar2 = *(int *)(param_2 + 0xa8) + 1;
    *(int *)(param_2 + 0xa8) = iVar2;
  }
  FUN_010f9ff8(param_1,*plVar1 + (long)(iVar2 + -1) * 0xa0);
  FUN_00805638(&local_40);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  return param_2;
}

