// rea decompile_all
// name: FUN_00b4ff30
// address: 0xb4ff30
// body: available
// range: 0xb4ff30-0xb50143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b4ff30(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  int iVar11;
  uint uVar12;
  void *pvVar13;
  uint uVar14;
  long lVar15;
  undefined1 auStack_88 [16];
  undefined8 local_78;
  void *local_70;
  int local_68;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar12 = 0;
  pvVar13 = (void *)*param_2;
  if (0 < (int)uVar3) {
    lVar15 = *param_1;
    iVar7 = *(int *)((long)pvVar13 + -4);
    uVar14 = uVar3;
    do {
      uVar4 = uVar14 >> 1;
      puVar8 = (undefined8 *)(lVar15 + (long)(int)(uVar4 + uVar12) * 0x18);
      iVar11 = *(int *)(puVar8 + 1);
      iVar6 = iVar7;
      if (iVar11 <= iVar7) {
        iVar6 = iVar11;
      }
      if (iVar6 == 0) {
LAB_00b4ff80:
        bVar5 = iVar11 != iVar7 && iVar11 < iVar7;
      }
      else {
        puVar9 = (undefined4 *)*puVar8;
        puVar2 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          puVar2 = puVar9;
        }
        iVar6 = memcmp(puVar2,pvVar13,(long)iVar6);
        bVar5 = iVar6 < 0;
        if (iVar6 == 0) goto LAB_00b4ff80;
      }
      uVar1 = uVar14 + ~uVar4;
      uVar14 = uVar4;
      if (bVar5) {
        uVar12 = uVar4 + uVar12 + 1;
        uVar14 = uVar1;
      }
    } while (0 < (int)uVar14);
  }
  if (uVar12 == uVar3) {
    iVar11 = *(int *)((long)pvVar13 + -4);
  }
  else {
    iVar11 = *(int *)((long)pvVar13 + -4);
    lVar15 = *param_1;
    puVar8 = (undefined8 *)(lVar15 + (long)(int)uVar12 * 0x18);
    iVar6 = *(int *)(puVar8 + 1);
    iVar7 = iVar11;
    if (iVar6 <= iVar11) {
      iVar7 = iVar6;
    }
    if (iVar7 == 0) {
      if (iVar6 == iVar11) goto LAB_00b500f0;
    }
    else {
      puVar9 = (undefined4 *)*puVar8;
      puVar2 = &DAT_002bc31a;
      if (puVar9 != (undefined4 *)0x0) {
        puVar2 = puVar9;
      }
      iVar7 = memcmp(puVar2,pvVar13,(long)iVar7);
      if (iVar7 == 0 && iVar6 == iVar11) {
LAB_00b500f0:
        lVar15 = lVar15 + (long)(int)uVar12 * 0x18;
        uVar10 = *param_3;
        pvVar13 = *(void **)(lVar15 + 0x10);
        *param_3 = 0;
        *(undefined8 *)(lVar15 + 0x10) = uVar10;
        if (pvVar13 == (void *)0x0) {
          return param_1;
        }
        FUN_0121c4d4((long)pvVar13 + 0x30);
        FUN_0121c4d4((long)pvVar13 + 0x20);
        FUN_0121c4d4((long)pvVar13 + 0x10);
        FUN_0065a1a8(pvVar13);
        operator_delete(pvVar13);
        return param_1;
      }
    }
  }
  uVar10 = *param_3;
  local_70 = pvVar13;
  local_68 = iVar11;
  FUN_0121c414(auStack_88,&local_70);
  local_78 = uVar10;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b5008c to 00b500b7 has its CatchHandler @ 00b50144 */
    FUN_00b50d60(param_1,uVar12,0,auStack_88);
  }
  else {
    FUN_00b50f10(param_1,uVar12,0,auStack_88);
  }
  FUN_0121c4d4(auStack_88);
  *param_3 = 0;
  return param_1;
}

