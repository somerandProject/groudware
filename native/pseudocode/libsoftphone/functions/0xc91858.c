// rea decompile_all
// name: FUN_00c91858
// address: 0xc91858
// body: available
// range: 0xc91858-0xc91aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00c91858(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  void *pvVar13;
  long lVar14;
  uint uVar15;
  undefined1 auStack_90 [16];
  void *local_80;
  undefined8 local_78;
  void *local_70;
  int local_68;
  
  uVar4 = *(uint *)(param_1 + 1);
  uVar12 = 0;
  iVar5 = *(int *)(param_2 + 1);
  pvVar13 = (void *)*param_2;
  if (0 < (int)uVar4) {
    lVar14 = *param_1;
    uVar15 = uVar4;
    do {
      uVar8 = uVar15 >> 1;
      puVar2 = (undefined8 *)(lVar14 + (long)(int)(uVar8 + uVar12) * 0x20);
      iVar6 = *(int *)(puVar2 + 1);
      iVar10 = iVar5;
      if (iVar6 <= iVar5) {
        iVar10 = iVar6;
      }
      if (iVar10 == 0) {
LAB_00c918ac:
        bVar9 = iVar6 != iVar5 && iVar6 < iVar5;
      }
      else {
        puVar11 = (undefined4 *)*puVar2;
        puVar3 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          puVar3 = puVar11;
        }
        iVar10 = memcmp(puVar3,pvVar13,(long)iVar10);
        bVar9 = iVar10 < 0;
        if (iVar10 == 0) goto LAB_00c918ac;
      }
      uVar1 = uVar15 + ~uVar8;
      uVar15 = uVar8;
      if (bVar9) {
        uVar12 = uVar8 + uVar12 + 1;
        uVar15 = uVar1;
      }
    } while (0 < (int)uVar15);
  }
  if (uVar12 != uVar4) {
    lVar14 = *param_1;
    puVar2 = (undefined8 *)(lVar14 + (long)(int)uVar12 * 0x20);
    iVar6 = *(int *)(puVar2 + 1);
    iVar10 = iVar5;
    if (iVar6 <= iVar5) {
      iVar10 = iVar6;
    }
    if (iVar10 == 0) {
      if (iVar6 == iVar5) goto LAB_00c91a48;
    }
    else {
      puVar11 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar11 != (undefined4 *)0x0) {
        puVar3 = puVar11;
      }
      iVar10 = memcmp(puVar3,pvVar13,(long)iVar10);
      if (iVar10 == 0 && iVar6 == iVar5) {
LAB_00c91a48:
        lVar14 = lVar14 + (long)(int)uVar12 * 0x20;
        puVar2 = (undefined8 *)(lVar14 + 0x10);
        if (puVar2 == param_3) {
          return param_1;
        }
        pvVar13 = (void *)*puVar2;
        *puVar2 = *param_3;
        *param_3 = pvVar13;
        uVar7 = *(undefined4 *)(lVar14 + 0x18);
        *(undefined4 *)(lVar14 + 0x18) = *(undefined4 *)(param_3 + 1);
        *(undefined4 *)(param_3 + 1) = uVar7;
        iVar5 = *(int *)(lVar14 + 0x1c);
        *(undefined4 *)(lVar14 + 0x1c) = *(undefined4 *)((long)param_3 + 0xc);
        *param_3 = 0;
        param_3[1] = 0;
        if (iVar5 != 0) {
          memset(pvVar13,0,(long)iVar5 << 3);
        }
        if (pvVar13 == (void *)0x0) {
          return param_1;
        }
        operator_delete__(pvVar13);
        return param_1;
      }
    }
  }
  local_70 = pvVar13;
  local_68 = iVar5;
  FUN_0121c414(auStack_90,&local_70);
  local_80 = (void *)*param_3;
  local_78 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00c919ac to 00c919d7 has its CatchHandler @ 00c91ab0 */
    FUN_00c91b1c(param_1,uVar12,0,auStack_90);
  }
  else {
    FUN_00c91f08(param_1,uVar12,0,auStack_90);
  }
  uVar12 = local_78._4_4_;
  lVar14 = (long)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar12 != 0) {
    memset(local_80,0,lVar14 << 3);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  local_80 = (void *)0xffffffffffffffff;
  local_78 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_90);
  return param_1;
}

