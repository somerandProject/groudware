// rea decompile_all
// name: FUN_00de0020
// address: 0xde0020
// body: available
// range: 0xde0020-0xde03fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de0020(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  void *pvVar7;
  long lVar8;
  int iVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  void *local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  void *local_b0;
  void *local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  void *local_80;
  undefined *local_78;
  undefined4 local_70;
  undefined *local_68;
  undefined4 local_60;
  void *local_58;
  undefined *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  uVar2 = *(uint *)((long)param_1 + 0x6bc);
  iVar3 = (*(int *)(param_1 + 0xd7) - uVar2) + 0x80;
  iVar9 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar9;
  if (iVar3 <= 0x80 - iVar9) {
    iVar1 = iVar3;
  }
  uVar6 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0xd7) + 1, *(int *)(param_1 + 0xd7) = iVar3, iVar3 == 0x80)) {
    uVar6 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0xd7) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar6) {
      uVar2 = uVar6;
    }
    iVar9 = uVar6 - (uVar2 & 0xffffff80);
  }
  param_1[(long)iVar9 + 0xd8] = "serverRequestUPDATE";
  *(uint *)((long)param_1 + 0x6bc) = uVar6 + 1;
  local_48 = 4;
  local_50 = &DAT_0029a3d5;
  lVar4 = FUN_0081a9b4(*param_3 + 0x10,&local_50);
  if (*(int *)(*(long *)(lVar4 + 8) + -4) == 0) {
    local_68 = &DAT_002b22c9;
    uVar11 = param_1[0xb9];
    local_60 = 3;
    local_70 = 2;
    local_78 = &DAT_002a28a6;
    FUN_00dd734c(&local_58,param_1,&local_68,&local_78,*param_3);
                    /* try { // try from 00de01bc to 00de01cb has its CatchHandler @ 00de0438 */
    FUN_00e34b38(uVar11,param_2,&local_58);
    if (local_58 != (void *)0x0) {
      FUN_0122c6f4(local_58);
      operator_delete(local_58);
    }
  }
  else if (*(int *)(param_1 + 0x56) - 1U < 2) {
    local_90 = &DAT_002bb5c3;
    uVar11 = param_1[0xb9];
    local_88 = 3;
    local_98 = 0xf;
    local_a0 = "Request Pending";
    FUN_00dd734c(&local_80,param_1,&local_90,&local_a0,*param_3);
                    /* try { // try from 00de0144 to 00de0153 has its CatchHandler @ 00de042c */
    FUN_00e34b38(uVar11,param_2,&local_80);
    if (local_80 != (void *)0x0) {
      FUN_0122c6f4(local_80);
      operator_delete(local_80);
    }
  }
  else if (*(int *)(param_1 + 0x56) == 0) {
    uVar5 = FUN_00ddcdcc(param_1,param_1 + 0x62,*param_3);
    if ((uVar5 & 1) == 0) {
      local_c0 = &DAT_0027e6c3;
      local_b8 = 3;
      local_d0 = "Unsupported Media Type";
      local_c8 = 0x16;
      FUN_00dd734c(&local_b0,param_1,&local_c0,&local_d0,*param_3);
      local_d8 = 7;
      local_e0 = "Headers";
                    /* try { // try from 00de031c to 00de0323 has its CatchHandler @ 00de0410 */
      lVar4 = FUN_0081a9b4((long)local_b0 + 0x10,&local_e0);
      local_f0 = "Accept";
      local_e8 = 6;
                    /* try { // try from 00de033c to 00de0363 has its CatchHandler @ 00de0414 */
      lVar4 = FUN_0081a9b4(lVar4 + 0x10,&local_f0);
      local_40 = "application/sdp";
      local_38 = 0xf;
      uVar11 = FUN_0121b4a8(&local_40);
      lVar8 = *(long *)(lVar4 + 8);
      *(undefined8 *)(lVar4 + 8) = uVar11;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar7 = (void *)(lVar8 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar3 == 1) {
          operator_delete__(pvVar7);
        }
      }
      local_f8 = local_b0;
      local_b0 = (void *)0x0;
                    /* try { // try from 00de03a4 to 00de03af has its CatchHandler @ 00de03fc */
      FUN_00e34b38(param_1[0xb9],param_2,&local_f8);
      pvVar7 = local_f8;
      if (local_f8 != (void *)0x0) {
        FUN_0122c6f4(local_f8);
        operator_delete(pvVar7);
      }
      pvVar7 = local_b0;
      local_f8 = (void *)0xffffffffffffffff;
      if (local_b0 != (void *)0x0) {
        FUN_0122c6f4(local_b0);
        operator_delete(pvVar7);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x56) = 3;
      pvVar7 = (void *)*param_3;
      *param_3 = 0;
      pvVar10 = (void *)param_1[0x57];
      param_1[0x57] = pvVar7;
      if ((pvVar10 != pvVar7) && (pvVar10 != (void *)0x0)) {
        FUN_0122c6f4(pvVar10);
        operator_delete(pvVar10);
      }
      param_1[0x58] = param_2;
      FUN_0109f05c(param_1 + 100);
    }
  }
  else {
    uVar12 = param_1[0xb9];
    uVar11 = *param_1;
    FUN_01202668(&local_40,0);
    lVar4 = FUN_01181944(uVar11,&local_40);
    iVar3 = FUN_012025c0(lVar4 + 4,8);
    FUN_00e1f2e4(&local_a8,uVar11,iVar3 + 1,*param_3);
                    /* try { // try from 00de028c to 00de029b has its CatchHandler @ 00de0420 */
    FUN_00e34b38(uVar12,param_2,&local_a8);
    if (local_a8 != (void *)0x0) {
      FUN_0122c6f4(local_a8);
      operator_delete(local_a8);
    }
  }
  return;
}

