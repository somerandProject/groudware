// rea decompile_all
// name: FUN_00bd66ac
// address: 0xbd66ac
// body: available
// range: 0xbd66ac-0xbd6ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd66ac(long *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  size_t sVar11;
  void *pvVar12;
  undefined8 **ppuVar13;
  double dVar14;
  double dVar15;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined **local_100;
  undefined4 local_f8;
  undefined1 auStack_f0 [16];
  void *local_e0;
  undefined8 local_d8;
  undefined1 auStack_d0 [16];
  undefined8 *local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [16];
  undefined **local_90;
  undefined8 *local_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  ppuVar13 = &local_110;
  iVar4 = *(int *)(*(long *)(param_2 + 8) + 0x38);
  FUN_0121c350(&local_90,*(undefined8 *)(*(long *)(param_2 + 8) + 0x80),0,0x7fffffff);
                    /* try { // try from 00bd66f4 to 00bd66ff has its CatchHandler @ 00bd6b8c */
  FUN_010832b0(auStack_a8,&local_90);
  FUN_0121c4d4(&local_90);
  if (iVar4 == 2) {
    uVar3 = *(uint *)(param_1 + 1) >> 1;
  }
  else {
    uVar3 = *(uint *)(param_1 + 1) >> 2;
  }
  if ((uVar3 & 1) == 0) goto LAB_00bd6aa8;
  lVar1 = param_2 + 0x88;
  plVar2 = param_1 + 5;
                    /* try { // try from 00bd6728 to 00bd6733 has its CatchHandler @ 00bd6b78 */
  iVar6 = FUN_00bdb240(plVar2,lVar1);
  if ((iVar6 != (int)param_1[6]) && (*(long *)(*plVar2 + (long)iVar6 * 0x18 + 0x10) != 0))
  goto LAB_00bd6aa8;
                    /* try { // try from 00bd6754 to 00bd677f has its CatchHandler @ 00bd6b7c */
  uVar7 = FUN_00bb88d4();
  local_b0 = *(undefined4 *)(param_2 + 0x90);
  local_b8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x88) != (undefined4 *)0x0) {
    local_b8 = *(undefined4 **)(param_2 + 0x88);
  }
  lVar8 = FUN_009cd33c(uVar7,&local_b8);
  if (lVar8 == 0) goto LAB_00bd6aa8;
  iVar6 = iVar4;
  if (iVar4 != 2) {
    iVar6 = 4;
  }
                    /* try { // try from 00bd679c to 00bd67c3 has its CatchHandler @ 00bd6b74 */
  dVar14 = (double)(**(code **)(*param_1 + 0x98))(param_1,lVar1,iVar6);
  if ((0.0 < dVar14) &&
     ((*(int *)((long)param_1 + 0xc) == -1 ||
      (dVar15 = (double)FUN_012374b4(),
      (int)((dVar15 - dVar14) / 3600.0) < *(int *)((long)param_1 + 0xc))))) goto LAB_00bd6aa8;
                    /* try { // try from 00bd67e8 to 00bd67ef has its CatchHandler @ 00bd6b70 */
  puVar9 = operator_new(0x20);
  *puVar9 = 0;
  puVar9[1] = param_1;
                    /* try { // try from 00bd67fc to 00bd680b has its CatchHandler @ 00bd6b58 */
  FUN_0121c350(puVar9 + 2,lVar1,0,0x7fffffff);
  local_c0 = puVar9;
  if (iVar4 == 2) {
                    /* try { // try from 00bd6824 to 00bd682f has its CatchHandler @ 00bd6b34 */
    (**(code **)(*param_1 + 0x48))(auStack_d0,param_1);
                    /* try { // try from 00bd6830 to 00bd685b has its CatchHandler @ 00bd6b40 */
    thunk_FUN_00c6fd3c(&local_100);
    uVar5 = local_f8;
    local_90 = local_100;
    local_100 = (undefined **)&DAT_002bc31a;
    local_f8 = 0;
    local_88 = (undefined8 *)CONCAT44(local_88._4_4_,uVar5);
    FUN_0121c414(auStack_f0,&local_90);
                    /* try { // try from 00bd6864 to 00bd687f has its CatchHandler @ 00bd6b24 */
    (**(code **)(*param_1 + 0x68))(&local_e0,param_1,1,auStack_f0,lVar8,auStack_a8);
    uStack_6c = 0;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013dcfa0;
    local_68 = &local_90;
    local_80 = &LAB_00bda3b8;
    uStack_78 = 0;
                    /* try { // try from 00bd68a8 to 00bd68bb has its CatchHandler @ 00bd6b0c */
    local_88 = puVar9;
    uVar10 = FUN_00bd9f38(puVar9,auStack_d0,&local_e0,&local_90);
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00bd68d0 to 00bd68d7 has its CatchHandler @ 00bd6afc */
      (*(code *)(*local_68)[3])(local_68,&local_90);
    }
    uVar3 = local_d8._4_4_;
    sVar11 = (size_t)(int)local_d8._4_4_;
    local_d8 = (ulong)local_d8._4_4_ << 0x20;
    if (uVar3 != 0) {
      memset(local_e0,0,sVar11);
    }
    if (local_e0 != (void *)0x0) {
      operator_delete__(local_e0);
    }
    local_e0 = (void *)0xffffffffffffffff;
    local_d8 = 0x3fffffff7fffffff;
    FUN_0121c4d4(auStack_f0);
    FUN_0121c4d4(auStack_d0);
    puVar9 = local_c0;
    if ((uVar10 & 1) != 0) {
      ppuVar13 = &local_108;
      local_c0 = (undefined8 *)0x0;
      local_108 = puVar9;
                    /* try { // try from 00bd6934 to 00bd6943 has its CatchHandler @ 00bd6ae8 */
      FUN_00bd6428(plVar2,lVar1,&local_108);
LAB_00bd6a70:
      FUN_00bd6650(ppuVar13);
    }
  }
  else {
                    /* try { // try from 00bd6950 to 00bd695b has its CatchHandler @ 00bd6b08 */
    (**(code **)(*param_1 + 0x48))(auStack_d0,param_1);
                    /* try { // try from 00bd695c to 00bd6987 has its CatchHandler @ 00bd6b3c */
    thunk_FUN_00c6fd3c(&local_100);
    uVar5 = local_f8;
    local_90 = local_100;
    local_100 = (undefined **)&DAT_002bc31a;
    local_f8 = 0;
    local_88 = (undefined8 *)CONCAT44(local_88._4_4_,uVar5);
    FUN_0121c414(auStack_f0,&local_90);
                    /* try { // try from 00bd6990 to 00bd69ab has its CatchHandler @ 00bd6b04 */
    (**(code **)(*param_1 + 0x68))(&local_e0,param_1,0,auStack_f0,lVar8,auStack_a8);
    uStack_6c = 0;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013dcfa0;
    local_68 = &local_90;
    local_80 = &LAB_00bda11c;
    uStack_78 = 0;
                    /* try { // try from 00bd69d4 to 00bd69e7 has its CatchHandler @ 00bd6b00 */
    local_88 = puVar9;
    uVar10 = FUN_00bd9f38(puVar9,auStack_d0,&local_e0,&local_90);
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00bd69fc to 00bd6a03 has its CatchHandler @ 00bd6af8 */
      (*(code *)(*local_68)[3])(local_68,&local_90);
    }
    uVar3 = local_d8._4_4_;
    sVar11 = (size_t)(int)local_d8._4_4_;
    local_d8 = (ulong)local_d8._4_4_ << 0x20;
    if (uVar3 != 0) {
      memset(local_e0,0,sVar11);
    }
    if (local_e0 != (void *)0x0) {
      operator_delete__(local_e0);
    }
    local_e0 = (void *)0xffffffffffffffff;
    local_d8 = 0x3fffffff7fffffff;
    FUN_0121c4d4(auStack_f0);
    FUN_0121c4d4(auStack_d0);
    puVar9 = local_c0;
    if ((uVar10 & 1) != 0) {
      local_c0 = (undefined8 *)0x0;
      local_110 = puVar9;
                    /* try { // try from 00bd6a60 to 00bd6a6f has its CatchHandler @ 00bd6ad8 */
      FUN_00bd6428(plVar2,lVar1,&local_110);
      goto LAB_00bd6a70;
    }
  }
  puVar9 = local_c0;
  if (local_c0 != (undefined8 *)0x0) {
    FUN_0121c4d4(local_c0 + 2);
    pvVar12 = (void *)*puVar9;
    if (pvVar12 != (void *)0x0) {
      FUN_010ebbbc(pvVar12);
      operator_delete(pvVar12);
    }
    operator_delete(puVar9);
  }
LAB_00bd6aa8:
  FUN_0121c4d4(auStack_a0);
  return;
}

