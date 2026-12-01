// rea decompile_all
// name: FUN_00c00c3c
// address: 0xc00c3c
// body: available
// range: 0xc00c3c-0xc00f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00c00c3c(long *param_1,undefined8 *param_2,long *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *__s2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  void *pvVar10;
  void *pvVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined1 auStack_a0 [16];
  void *local_90;
  undefined1 *puStack_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [4];
  long local_68;
  
  uVar4 = *(uint *)(param_1 + 1);
  iVar5 = *(int *)(param_2 + 1);
  uVar13 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar4) {
    lVar15 = *param_1;
    uVar14 = uVar4;
    do {
      uVar7 = uVar14 >> 1;
      puVar2 = (undefined8 *)(lVar15 + (long)(int)(uVar7 + uVar13) * 0x40);
      iVar6 = *(int *)(puVar2 + 1);
      iVar9 = iVar5;
      if (iVar6 <= iVar5) {
        iVar9 = iVar6;
      }
      if (iVar9 == 0) {
LAB_00c00c9c:
        bVar8 = iVar6 != iVar5 && iVar6 < iVar5;
      }
      else {
        puVar12 = (undefined4 *)*puVar2;
        puVar3 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          puVar3 = puVar12;
        }
        iVar9 = memcmp(puVar3,__s2,(long)iVar9);
        bVar8 = iVar9 < 0;
        if (iVar9 == 0) goto LAB_00c00c9c;
      }
      uVar1 = uVar14 + ~uVar7;
      uVar14 = uVar7;
      if (bVar8) {
        uVar13 = uVar7 + uVar13 + 1;
        uVar14 = uVar1;
      }
    } while (0 < (int)uVar14);
  }
  if (uVar13 != uVar4) {
    lVar15 = *param_1;
    puVar2 = (undefined8 *)(lVar15 + (long)(int)uVar13 * 0x40);
    iVar6 = *(int *)(puVar2 + 1);
    iVar9 = iVar5;
    if (iVar6 <= iVar5) {
      iVar9 = iVar6;
    }
    if (iVar9 == 0) {
      if (iVar6 == iVar5) goto LAB_00c00e64;
    }
    else {
      puVar12 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar12 != (undefined4 *)0x0) {
        puVar3 = puVar12;
      }
      iVar9 = memcmp(puVar3,__s2,(long)iVar9);
      if (iVar9 == 0 && iVar6 == iVar5) {
LAB_00c00e64:
        lVar15 = lVar15 + (long)(int)uVar13 * 0x40;
        pvVar11 = (void *)*param_3;
        *param_3 = 0;
        pvVar10 = *(void **)(lVar15 + 0x10);
        *(void **)(lVar15 + 0x10) = pvVar11;
        if ((pvVar10 != pvVar11) && (pvVar10 != (void *)0x0)) {
          FUN_0121c4d4((long)pvVar10 + 0x18);
          *(undefined4 *)((long)pvVar10 + 0x10) = 0;
          pvVar11 = *(void **)((long)pvVar10 + 8);
          if (*(int *)((long)pvVar10 + 0x14) != 0) {
            memset(pvVar11,0,(long)*(int *)((long)pvVar10 + 0x14));
            pvVar11 = *(void **)((long)pvVar10 + 8);
          }
          if (pvVar11 != (void *)0x0) {
            operator_delete__(pvVar11);
          }
          operator_delete(pvVar10);
        }
        FUN_0121cd54(lVar15 + 0x18,param_3 + 1,0,0x7fffffff);
        FUN_0121cd54(lVar15 + 0x28,param_3 + 3,0,0x7fffffff);
        *(long *)(lVar15 + 0x38) = param_3[5];
        return param_1;
      }
    }
  }
  FUN_0121c350(auStack_a0,param_2,0,0x7fffffff);
  puStack_88 = local_7c;
  local_80 = 0;
  local_7c[0] = 0;
  local_90 = (void *)*param_3;
  *param_3 = 0;
  FUN_0121c688(&puStack_88,param_3 + 1);
  local_78 = local_6c;
  local_70 = 0;
  local_6c[0] = 0;
  FUN_0121c688(&local_78,param_3 + 3);
  local_68 = param_3[5];
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00c00dcc to 00c00df7 has its CatchHandler @ 00c00f10 */
    FUN_00c00f24(param_1,uVar13,0,auStack_a0);
  }
  else {
    FUN_00c01274(param_1,uVar13,0,auStack_a0);
  }
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&puStack_88);
  pvVar11 = local_90;
  if (local_90 != (void *)0x0) {
    FUN_0121c4d4((long)local_90 + 0x18);
    *(undefined4 *)((long)pvVar11 + 0x10) = 0;
    pvVar10 = *(void **)((long)pvVar11 + 8);
    if (*(int *)((long)pvVar11 + 0x14) != 0) {
      memset(pvVar10,0,(long)*(int *)((long)pvVar11 + 0x14));
      pvVar10 = *(void **)((long)pvVar11 + 8);
    }
    if (pvVar10 != (void *)0x0) {
      operator_delete__(pvVar10);
    }
    operator_delete(pvVar11);
  }
  local_90 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_a0);
  return param_1;
}

