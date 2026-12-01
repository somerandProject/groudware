// rea decompile_all
// name: FUN_01185fc4
// address: 0x1185fc4
// body: available
// range: 0x1185fc4-0x11860df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01185fc4(long param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined3 uStack_48;
  undefined5 local_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  
  uStack_3d = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_45 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_c8 = 0;
  local_d0 = 0;
  iVar2 = *(int *)(*(long *)(param_1 + 0x610) + 0x10);
  *(int *)(*(long *)(param_1 + 0x610) + 0x10) = iVar2 + 1;
                    /* try { // try from 0118600c to 0118600f has its CatchHandler @ 011860e0 */
  uVar3 = FUN_011b4b94(param_1 + 0x4c8);
  local_c8 = 0;
  local_d0._0_5_ = CONCAT14(0x16,uVar3);
  local_c0 = 0;
  uStack_d8 = CONCAT44(uStack_d8._4_4_,iVar2);
  local_e0 = CONCAT44(local_e0._4_4_,1);
                    /* try { // try from 01186048 to 011860a3 has its CatchHandler @ 011860e8 */
  FUN_01188fd4(*(long *)(param_1 + 0x610) + 0x110,&local_c8);
  lVar5 = *(long *)(param_1 + 0x610);
  puVar4 = (undefined4 *)((ulong)&local_e0 | 8);
  iVar2 = *(int *)(lVar5 + 0x28);
  if (iVar2 == *(int *)(lVar5 + 0x2c)) {
    FUN_0118ad64((long *)(lVar5 + 0x20),(long)iVar2,0,puVar4,1);
  }
  else {
    puVar1 = (undefined4 *)(*(long *)(lVar5 + 0x20) + (long)iVar2 * 0x20);
    *puVar1 = *puVar4;
    puVar1[2] = puVar4[2];
    *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(puVar4 + 3);
    FUN_008f20c8(puVar1 + 4,puVar4 + 4);
    *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + 1;
  }
                    /* try { // try from 011860b4 to 011860c3 has its CatchHandler @ 011860e4 */
  FUN_0118ea28(param_1 + 400,&local_e0);
  FUN_0109f05c(param_1 + 0x1c0);
  FUN_00d8fbc0(&local_e0);
  return;
}

