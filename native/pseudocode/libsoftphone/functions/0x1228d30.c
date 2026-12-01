// rea decompile_all
// name: FUN_01228d30
// address: 0x1228d30
// body: available
// range: 0x1228d30-0x1228f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01228d30(undefined8 *param_1,undefined1 *param_2,int param_3,int *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_e8 [8];
  uint local_e0;
  void *local_d8;
  undefined4 local_d0;
  int local_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [24];
  undefined **local_90;
  undefined8 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  void *pvStack_70;
  undefined8 local_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  puStack_60 = (undefined1 *)((long)&uStack_58 + 4);
  local_68 = 0;
  uStack_80 = 0;
  local_88 = (undefined8 *)0x0;
  local_90 = &PTR_FUN_013f7540;
  pvStack_70 = (void *)0x0;
  local_78 = 0;
  uStack_58 = 0;
                    /* try { // try from 01228d84 to 01228d8f has its CatchHandler @ 01228f6c */
  FUN_01226c28(auStack_e8,&local_90);
  if (param_4 != (int *)0x0) {
    *param_4 = param_3;
  }
  bVar5 = false;
  if (local_e0 != 0) {
    do {
      bVar5 = local_e0 == 0x28;
      bVar1 = param_3 < 1;
      if (bVar5 || bVar1) break;
                    /* try { // try from 01228dd8 to 01228ddb has its CatchHandler @ 01228f74 */
      (*(code *)(&PTR_LAB_013f7250)[(ulong)local_e0 * 2])
                (auStack_e8 + (*(long *)(&DAT_013f7258 + (ulong)local_e0 * 0x10) >> 1),*param_2);
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (local_e0 != 0);
    bVar5 = bVar5 || bVar1;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = *param_4 - param_3;
  }
  if ((bVar5) && (local_88 != (undefined8 *)0x0)) {
    uVar8 = 1;
    uVar7 = *param_1;
    *param_1 = *local_88;
    *local_88 = uVar7;
    uVar7 = param_1[1];
    param_1[1] = local_88[1];
    local_88[1] = uVar7;
    uVar7 = param_1[2];
    param_1[2] = local_88[2];
    local_88[2] = uVar7;
    uVar2 = *(undefined4 *)(param_1 + 3);
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(local_88 + 3);
    *(undefined4 *)(local_88 + 3) = uVar2;
    uVar2 = *(undefined4 *)((long)param_1 + 0x1c);
    *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)((long)local_88 + 0x1c);
    *(undefined4 *)((long)local_88 + 0x1c) = uVar2;
    uVar7 = param_1[4];
    param_1[4] = local_88[4];
    local_88[4] = uVar7;
    uVar2 = *(undefined4 *)(param_1 + 5);
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)(local_88 + 5);
    *(undefined4 *)(local_88 + 5) = uVar2;
    uVar2 = *(undefined4 *)((long)param_1 + 0x2c);
    *(undefined4 *)((long)param_1 + 0x2c) = *(undefined4 *)((long)local_88 + 0x2c);
    *(undefined4 *)((long)local_88 + 0x2c) = uVar2;
  }
  else {
    uVar8 = 0;
  }
  FUN_0121c4d4(auStack_a8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_c8);
  local_d0 = 0;
  if (local_cc != 0) {
    memset(local_d8,0,(long)local_cc << 2);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete__(local_d8);
  }
  local_90 = &PTR_FUN_013f7540;
  FUN_0121c4d4(&puStack_60);
  uVar4 = local_68._4_4_;
  lVar6 = (long)(int)local_68._4_4_;
  local_68 = (ulong)local_68._4_4_ << 0x20;
  if (uVar4 != 0) {
    memset(pvStack_70,0,lVar6 << 2);
  }
  if (pvStack_70 != (void *)0x0) {
    operator_delete__(pvStack_70);
  }
  pvStack_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_00cba970(&uStack_80);
  puVar3 = local_88;
  if (local_88 != (undefined8 *)0x0) {
    FUN_0122c6f4(local_88);
    operator_delete(puVar3);
  }
  return uVar8;
}

