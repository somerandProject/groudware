// rea decompile_all
// name: FUN_0120efe0
// address: 0x120efe0
// body: available
// range: 0x120efe0-0x120f1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0120efe0(long param_1)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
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
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 *local_40;
  undefined8 local_38;
  
  local_40 = (undefined4 *)((long)&local_38 + 4);
  local_38 = 0;
  lVar4 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  FUN_0121c688(*(long *)(lVar4 + 0x2d8) + (long)*(int *)(lVar4 + 0x2e0) * 0x10 + -0x10,&local_40);
  lVar4 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  lVar5 = (long)*(int *)(lVar4 + 0x2e0) + -1;
  *(int *)(lVar4 + 0x2e0) = (int)lVar5;
  FUN_0121c4d4(*(long *)(lVar4 + 0x2d8) + lVar5 * 0x10);
  local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
  lVar4 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
  local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
  uStack_d8 = 0;
  local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
  plVar1 = (long *)(lVar4 + 0xa0);
  iVar3 = *(int *)(lVar4 + 0xa8);
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_c8 = 0;
  uStack_b8 = 0;
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  uStack_a8 = 0;
  uStack_98 = 0;
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  uStack_88 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  uStack_78 = 0;
  local_60 = (undefined1 *)((long)&uStack_58 + 4);
  uStack_68 = 0;
  uStack_58 = 0;
  if (iVar3 == *(int *)(lVar4 + 0xac)) {
                    /* try { // try from 0120f0f0 to 0120f11b has its CatchHandler @ 0120f1fc */
    FUN_010fde28(plVar1,(long)iVar3,0,&local_e0);
    iVar3 = *(int *)(lVar4 + 0xa8);
  }
  else {
    FUN_00eceb28(*plVar1 + (long)iVar3 * 0xa0,&local_e0);
    iVar3 = *(int *)(lVar4 + 0xa8) + 1;
    *(int *)(lVar4 + 0xa8) = iVar3;
  }
  lVar4 = *plVar1;
  FUN_00805638(&local_50);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_e0);
  local_f0 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_f0 = local_40;
  }
  local_e8 = (undefined4)local_38;
                    /* try { // try from 0120f1ac to 0120f1b7 has its CatchHandler @ 0120f1f4 */
  uVar2 = FUN_01208ba8(lVar4 + (long)(iVar3 + -1) * 0xa0,&local_f0);
  if ((uVar2 & 1) == 0) {
    FUN_00d64f60(*(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8) +
                 0xa0,1);
  }
  FUN_0121c4d4(&local_40);
  return;
}

