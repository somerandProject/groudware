// rea decompile_all
// name: FUN_00aa72e0
// address: 0xaa72e0
// body: available
// range: 0xaa72e0-0xaa75ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00aa72e0(long *param_1,undefined8 *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  void *pvVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  void *local_88;
  long local_80;
  long local_78;
  long lStack_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar12 = 0;
  pvVar13 = (void *)*param_2;
  if (0 < (int)uVar2) {
    lVar15 = *param_1;
    iVar7 = *(int *)((long)pvVar13 + -4);
    uVar16 = uVar2;
    do {
      uVar4 = uVar16 >> 1;
      pvVar8 = *(void **)(lVar15 + (long)(int)(uVar4 + uVar12) * 0x28);
      iVar3 = *(int *)((long)pvVar8 + -4);
      iVar6 = iVar7;
      if (iVar3 <= iVar7) {
        iVar6 = iVar3;
      }
      if (iVar6 == 0) {
LAB_00aa7330:
        bVar5 = iVar3 != iVar7 && iVar3 < iVar7;
      }
      else {
        iVar6 = memcmp(pvVar8,pvVar13,(long)iVar6);
        bVar5 = iVar6 < 0;
        if (iVar6 == 0) goto LAB_00aa7330;
      }
      uVar1 = uVar16 + ~uVar4;
      uVar16 = uVar4;
      if (bVar5) {
        uVar12 = uVar4 + uVar12 + 1;
        uVar16 = uVar1;
      }
    } while (0 < (int)uVar16);
  }
  if (uVar12 == uVar2) {
    iVar6 = *(int *)((long)pvVar13 + -4);
  }
  else {
    iVar6 = *(int *)((long)pvVar13 + -4);
    lVar15 = *param_1;
    pvVar8 = *(void **)(lVar15 + (long)(int)uVar12 * 0x28);
    iVar3 = *(int *)((long)pvVar8 + -4);
    iVar7 = iVar6;
    if (iVar3 <= iVar6) {
      iVar7 = iVar3;
    }
    if (iVar7 == 0) {
      if (iVar3 == iVar6) goto LAB_00aa750c;
    }
    else {
      iVar7 = memcmp(pvVar8,pvVar13,(long)iVar7);
      if (iVar7 == 0 && iVar3 == iVar6) {
LAB_00aa750c:
        lVar11 = *param_3;
        lVar14 = (long)(int)uVar12;
        if (*(int *)(lVar11 + -4) != 0) {
          FUN_013a0a00(1,lVar11 + -8);
        }
        lVar10 = lVar15 + lVar14 * 0x28;
        lVar9 = *(long *)(lVar10 + 8);
        *(long *)(lVar10 + 8) = lVar11;
        if (*(int *)(lVar9 + -4) != 0) {
          pvVar13 = (void *)(lVar9 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar13);
          if (iVar7 == 1) {
            operator_delete__(pvVar13);
          }
        }
        lVar11 = param_3[1];
        if (*(int *)(lVar11 + -4) != 0) {
          FUN_013a0a00(1,lVar11 + -8);
        }
        lVar10 = lVar15 + lVar14 * 0x28;
        lVar9 = *(long *)(lVar10 + 0x10);
        *(long *)(lVar10 + 0x10) = lVar11;
        if (*(int *)(lVar9 + -4) != 0) {
          pvVar13 = (void *)(lVar9 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar13);
          if (iVar7 == 1) {
            operator_delete__(pvVar13);
          }
        }
        lVar11 = param_3[2];
        lVar15 = lVar15 + lVar14 * 0x28;
        *(int *)(lVar15 + 0x20) = (int)param_3[3];
        *(long *)(lVar15 + 0x18) = lVar11;
        return param_1;
      }
    }
  }
  if (iVar6 != 0) {
    FUN_013a0a00(1,(long)pvVar13 + -8);
  }
  lVar15 = *param_3;
  local_88 = pvVar13;
  if (*(int *)(lVar15 + -4) != 0) {
    FUN_013a0a00(1,lVar15 + -8);
  }
  lVar11 = param_3[1];
  local_80 = lVar15;
  if (*(int *)(lVar11 + -4) != 0) {
    FUN_013a0a00(1,lVar11 + -8);
  }
  lStack_70 = param_3[2];
  local_68 = (undefined4)param_3[3];
  local_78 = lVar11;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00aa7450 to 00aa747b has its CatchHandler @ 00aa75f0 */
    FUN_00aa612c(param_1,uVar12,0,&local_88);
  }
  else {
    FUN_00aa6638(param_1,uVar12,0,&local_88);
  }
  if (*(int *)(local_78 + -4) != 0) {
    pvVar13 = (void *)(local_78 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar7 == 1) {
      operator_delete__(pvVar13);
    }
  }
  if (*(int *)(local_80 + -4) != 0) {
    pvVar13 = (void *)(local_80 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar7 == 1) {
      operator_delete__(pvVar13);
    }
  }
  if (*(int *)((long)local_88 + -4) != 0) {
    pvVar13 = (void *)((long)local_88 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar7 == 1) {
      operator_delete__(pvVar13);
    }
  }
  return param_1;
}

