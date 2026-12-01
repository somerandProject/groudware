// rea decompile_all
// name: FUN_008fa774
// address: 0x8fa774
// body: available
// range: 0x8fa774-0x8fab13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008fa774(uint *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  void *pvVar9;
  undefined1 auStack_130 [16];
  char *local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined5 local_b0;
  undefined3 uStack_ab;
  undefined5 uStack_a8;
  char *local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  uStack_118 = 6;
  local_120 = "action";
  uVar2 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_120,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar8 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar2 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  *(undefined1 *)(param_1 + 7) = 0;
  *(uint **)(param_1 + 4) = param_1 + 7;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(uint **)(param_1 + 0xc) = param_1 + 0xf;
  *(undefined **)(param_1 + 2) = &DAT_003217e4;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(uint **)(param_1 + 0x10) = param_1 + 0x13;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(uint **)(param_1 + 0x14) = param_1 + 0x17;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0xe] = 0;
  *(uint **)(param_1 + 0x18) = param_1 + 0x1b;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(uint **)(param_1 + 8) = param_1 + 0xb;
  *(uint **)(param_1 + 0x1c) = param_1 + 0x1f;
  param_1[0x16] = 0;
  param_1[0x1a] = 0;
  puVar7 = param_1 + 0x20;
  puVar7[0] = 0;
  puVar7[1] = 0;
  param_1[0x1e] = 0;
  local_88 = &DAT_002bf363;
  *(undefined8 *)((long)param_1 + 0x85) = 0;
  local_80 = 4;
                    /* try { // try from 008fa898 to 008fa8a3 has its CatchHandler @ 008fab2c */
  lVar4 = FUN_008f6710(lVar8 + 0x20,&local_88);
  plVar5 = *(long **)(lVar4 + 8);
  iVar3 = *(int *)((long)plVar5 + -4);
  plVar1 = (long *)&DAT_002bc31a;
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5;
  }
  if (iVar3 == 10) {
    uVar2 = (uint)(*plVar1 == 0x6976726573626577 && (short)plVar1[1] == 0x6563) << 1;
  }
  else if (iVar3 == 7) {
    uVar2 = 3;
    if ((int)*plVar1 != 0x63657073 || *(int *)((long)plVar1 + 3) != 0x6c616963) {
      uVar2 = 0;
    }
  }
  else if (iVar3 == 4) {
    uVar2 = (uint)((int)*plVar1 == 0x666d7464);
  }
  else {
    uVar2 = 0;
  }
  *param_1 = uVar2;
  local_98 = "value";
  local_90 = 5;
                    /* try { // try from 008fa974 to 008fa97f has its CatchHandler @ 008fab28 */
  lVar4 = FUN_008f6710(lVar8 + 0x20,&local_98);
  lVar4 = *(long *)(lVar4 + 8);
  if (*(int *)(lVar4 + -4) != 0) {
    FUN_013a0a00(1,lVar4 + -8);
  }
  lVar6 = *(long *)(param_1 + 2);
  *(long *)(param_1 + 2) = lVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar9 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar3 == 1) {
      operator_delete__(pvVar9);
    }
  }
  local_78 = "action";
  local_70 = 6;
                    /* try { // try from 008fa9e0 to 008fa9eb has its CatchHandler @ 008fab24 */
  FUN_0121c414(auStack_130,&local_78);
                    /* try { // try from 008fa9ec to 008fa9ff has its CatchHandler @ 008fab14 */
  FUN_007ffc94(&local_120,lVar8,auStack_130);
  FUN_0121cd54(param_1 + 4,&local_120,0,0x7fffffff);
  FUN_0121cd54(param_1 + 8,auStack_110,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0xc,auStack_100,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x10,auStack_f0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x14,auStack_e0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x18,auStack_d0,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x1c,auStack_c0,0,0x7fffffff);
  *(ulong *)puVar7 = CONCAT35(uStack_ab,local_b0);
  *(ulong *)((long)param_1 + 0x85) = CONCAT53(uStack_a8,uStack_ab);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(auStack_130);
  return;
}

