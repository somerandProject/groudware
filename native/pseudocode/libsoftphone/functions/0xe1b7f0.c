// rea decompile_all
// name: FUN_00e1b7f0
// address: 0xe1b7f0
// body: available
// range: 0xe1b7f0-0xe1bbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e1b998) */
/* WARNING: Removing unreachable block (ram,0x00e1b9b0) */

void FUN_00e1b7f0(long param_1,long param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  void *local_f0;
  void *local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined8 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = *(uint *)(param_1 + 0x914);
  iVar2 = (*(int *)(param_1 + 0x910) - uVar1) + 0x80;
  iVar10 = (int)uVar1 % 0x80;
  iVar3 = 0x80 - iVar10;
  if (iVar2 <= 0x80 - iVar10) {
    iVar3 = iVar2;
  }
  uVar8 = uVar1;
  if ((iVar3 == 0) &&
     (iVar2 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar2, iVar2 == 0x80)) {
    uVar8 = uVar1 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar1 = uVar1 - 1;
    if (-1 < (int)uVar8) {
      uVar1 = uVar8;
    }
    iVar10 = uVar8 - (uVar1 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar10 * 8 + 0x918) = "writeServerResponse";
  *(uint *)(param_1 + 0x914) = uVar8 + 1;
  local_78 = 7;
  local_80 = "Headers";
  lVar4 = FUN_0081a9b4(*param_4 + 0x10,&local_80);
  local_90 = &DAT_0027ef35;
  local_88 = 2;
  lVar5 = FUN_0081a9b4(lVar4 + 0x10,&local_90);
  local_98 = 6;
  local_a0 = "Params";
  lVar5 = FUN_0081a9b4(lVar5 + 0x10,&local_a0);
  local_70 = "";
  if (*(char **)(param_2 + 0x18) != (char *)0x0) {
    local_70 = *(char **)(param_2 + 0x18);
  }
  local_68 = *(undefined4 *)(param_2 + 0x20);
  uVar6 = FUN_0121b4a8(&local_70);
  local_70 = "tag";
  local_68 = 3;
                    /* try { // try from 00e1b94c to 00e1b957 has its CatchHandler @ 00e1bbe8 */
  lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_70);
  lVar9 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar6;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar12 = (void *)(lVar9 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar2 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_a8 = 0x11;
  local_b0 = "Record-Route-List";
  plVar7 = (long *)FUN_0081a9b4(lVar4 + 0x10,&local_b0);
  FUN_0122c3d4(&local_e0,param_2 + 0xe8);
  lVar4 = *plVar7;
  lVar5 = plVar7[1];
  *plVar7 = local_e0;
  lVar9 = plVar7[2];
  lVar14 = plVar7[3];
  lVar11 = plVar7[4];
  plVar7[1] = local_d8;
  plVar7[2] = local_d0;
  *(undefined4 *)(plVar7 + 3) = (undefined4)local_c8;
  *(undefined4 *)((long)plVar7 + 0x1c) = local_c8._4_4_;
  lVar15 = plVar7[5];
  plVar7[4] = local_c0;
  *(undefined4 *)(plVar7 + 5) = (undefined4)local_b8;
  *(undefined4 *)((long)plVar7 + 0x2c) = local_b8._4_4_;
  local_e0 = lVar4;
  local_d8 = lVar5;
  local_d0 = lVar9;
  local_c8 = lVar14;
  local_c0 = lVar11;
  local_b8 = lVar15;
  FUN_0122c6f4(&local_e0);
  local_70 = "Record-Route-List";
  local_68 = 0x11;
  lVar4 = FUN_0121b4a8(&local_70);
  lVar5 = *plVar7;
  *plVar7 = lVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar12 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar2 == 1) {
      operator_delete__(pvVar12);
    }
  }
  iVar2 = (int)plVar7[3];
  if (iVar2 != 0) {
    lVar4 = (long)iVar2 * 8;
    do {
      lVar4 = lVar4 + -8;
      plVar13 = *(long **)(plVar7[2] + lVar4);
      local_70 = "Record-Route";
      local_68 = 0xc;
      lVar5 = FUN_0121b4a8(&local_70);
      lVar9 = *plVar13;
      *plVar13 = lVar5;
      if (*(int *)(lVar9 + -4) != 0) {
        pvVar12 = (void *)(lVar9 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar3 == 1) {
          operator_delete__(pvVar12);
        }
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (*(long *)(param_2 + 0x138) == 0) {
    local_e8 = (void *)*param_4;
    *param_4 = 0;
                    /* try { // try from 00e1bb7c to 00e1bb8b has its CatchHandler @ 00e1bbcc */
    FUN_00e1cde8(param_1,param_3,&local_e8);
    pvVar12 = local_e8;
    if (local_e8 != (void *)0x0) {
      FUN_0122c6f4(local_e8);
      operator_delete(pvVar12);
    }
  }
  else {
    FUN_00e17020(param_1,*param_4,param_2);
    local_f0 = (void *)*param_4;
    *param_4 = 0;
                    /* try { // try from 00e1bb40 to 00e1bb4b has its CatchHandler @ 00e1bbd8 */
    FUN_01133c84(param_1 + 0x598,param_3,&local_f0);
    pvVar12 = local_f0;
    if (local_f0 != (void *)0x0) {
      FUN_0122c6f4(local_f0);
      operator_delete(pvVar12);
    }
  }
  return;
}

