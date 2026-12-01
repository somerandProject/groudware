// rea decompile_all
// name: FUN_00aa5e24
// address: 0xaa5e24
// body: available
// range: 0xaa5e24-0xaa6117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00aa5e24(long *param_1,undefined8 *param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  void *local_88;
  long local_80;
  long lStack_78;
  long local_70;
  undefined4 local_68;
  
  uVar15 = *(uint *)(param_1 + 1);
  uVar11 = 0;
  pvVar12 = (void *)*param_2;
  if (0 < (int)uVar15) {
    lVar14 = *param_1;
    iVar6 = *(int *)((long)pvVar12 + -4);
    uVar16 = uVar15;
    do {
      uVar3 = uVar16 >> 1;
      pvVar7 = *(void **)(lVar14 + (long)(int)(uVar3 + uVar11) * 0x28);
      iVar2 = *(int *)((long)pvVar7 + -4);
      iVar5 = iVar6;
      if (iVar2 <= iVar6) {
        iVar5 = iVar2;
      }
      if (iVar5 == 0) {
LAB_00aa5e74:
        bVar4 = iVar2 != iVar6 && iVar2 < iVar6;
      }
      else {
        iVar5 = memcmp(pvVar7,pvVar12,(long)iVar5);
        bVar4 = iVar5 < 0;
        if (iVar5 == 0) goto LAB_00aa5e74;
      }
      uVar1 = uVar16 + ~uVar3;
      uVar16 = uVar3;
      if (bVar4) {
        uVar11 = uVar3 + uVar11 + 1;
        uVar16 = uVar1;
      }
    } while (0 < (int)uVar16);
  }
  if (uVar11 == uVar15) {
    iVar5 = *(int *)((long)pvVar12 + -4);
  }
  else {
    iVar5 = *(int *)((long)pvVar12 + -4);
    lVar14 = *param_1;
    pvVar7 = *(void **)(lVar14 + (long)(int)uVar11 * 0x28);
    iVar2 = *(int *)((long)pvVar7 + -4);
    iVar6 = iVar5;
    if (iVar2 <= iVar5) {
      iVar6 = iVar2;
    }
    if (iVar6 == 0) {
      if (iVar2 == iVar5) goto LAB_00aa603c;
    }
    else {
      iVar6 = memcmp(pvVar7,pvVar12,(long)iVar6);
      if (iVar6 == 0 && iVar2 == iVar5) {
LAB_00aa603c:
        lVar13 = (long)(int)uVar11;
        lVar9 = lVar14 + lVar13 * 0x28;
        lVar10 = *param_3;
        *param_3 = (long)&DAT_003217e4;
        lVar8 = *(long *)(lVar9 + 8);
        *(long *)(lVar9 + 8) = lVar10;
        if (*(int *)(lVar8 + -4) != 0) {
          pvVar12 = (void *)(lVar8 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar6 == 1) {
            operator_delete__(pvVar12);
          }
        }
        lVar10 = param_3[1];
        param_3[1] = (long)&DAT_003217e4;
        lVar9 = lVar14 + lVar13 * 0x28;
        lVar8 = *(long *)(lVar9 + 0x10);
        *(long *)(lVar9 + 0x10) = lVar10;
        if (*(int *)(lVar8 + -4) != 0) {
          pvVar12 = (void *)(lVar8 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar6 == 1) {
            operator_delete__(pvVar12);
          }
        }
        lVar8 = param_3[2];
        lVar14 = lVar14 + lVar13 * 0x28;
        *(int *)(lVar14 + 0x20) = (int)param_3[3];
        *(long *)(lVar14 + 0x18) = lVar8;
        return param_1;
      }
    }
  }
  if (iVar5 != 0) {
    FUN_013a0a00(1,(long)pvVar12 + -8);
    uVar15 = *(uint *)(param_1 + 1);
  }
  lStack_78 = param_3[1];
  local_80 = *param_3;
  local_68 = (undefined4)param_3[3];
  *param_3 = (long)&DAT_003217e4;
  param_3[1] = (long)&DAT_003217e4;
  local_70 = param_3[2];
  local_88 = pvVar12;
  if ((int)uVar15 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00aa5f80 to 00aa5fab has its CatchHandler @ 00aa6118 */
    FUN_00aa612c(param_1,uVar11,0,&local_88);
  }
  else {
    FUN_00aa6638(param_1,uVar11,0,&local_88);
  }
  if (*(int *)(lStack_78 + -4) != 0) {
    pvVar12 = (void *)(lStack_78 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar6 == 1) {
      operator_delete__(pvVar12);
    }
  }
  if (*(int *)(local_80 + -4) != 0) {
    pvVar12 = (void *)(local_80 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar6 == 1) {
      operator_delete__(pvVar12);
    }
  }
  if (*(int *)((long)local_88 + -4) != 0) {
    pvVar12 = (void *)((long)local_88 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar6 == 1) {
      operator_delete__(pvVar12);
    }
  }
  return param_1;
}

