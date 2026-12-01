// rea decompile_all
// name: FUN_009110f8
// address: 0x9110f8
// body: available
// range: 0x9110f8-0x91132f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009110f8(long *param_1,undefined8 *param_2,long *param_3)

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
  long *plVar10;
  long lVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined1 auStack_80 [16];
  long *local_70;
  undefined4 local_68;
  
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
      puVar2 = (undefined8 *)(lVar15 + (long)(int)(uVar7 + uVar13) * 0x20);
      iVar6 = *(int *)(puVar2 + 1);
      iVar9 = iVar5;
      if (iVar6 <= iVar5) {
        iVar9 = iVar6;
      }
      if (iVar9 == 0) {
LAB_00911158:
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
        if (iVar9 == 0) goto LAB_00911158;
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
    puVar2 = (undefined8 *)(lVar15 + (long)(int)uVar13 * 0x20);
    iVar6 = *(int *)(puVar2 + 1);
    iVar9 = iVar5;
    if (iVar6 <= iVar5) {
      iVar9 = iVar6;
    }
    if (iVar9 == 0) {
      if (iVar6 == iVar5) goto LAB_009112c0;
    }
    else {
      puVar12 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar12 != (undefined4 *)0x0) {
        puVar3 = puVar12;
      }
      iVar9 = memcmp(puVar3,__s2,(long)iVar9);
      if (iVar9 == 0 && iVar6 == iVar5) {
LAB_009112c0:
        lVar11 = *param_3;
        if (lVar11 != 0) {
          *(int *)(lVar11 + 0x18) = *(int *)(lVar11 + 0x18) + 1;
        }
        lVar15 = lVar15 + (long)(int)uVar13 * 0x20;
        plVar10 = *(long **)(lVar15 + 0x10);
        *(long *)(lVar15 + 0x10) = lVar11;
        if ((plVar10 != (long *)0x0) &&
           (iVar5 = (int)plVar10[3] + -1, *(int *)(plVar10 + 3) = iVar5, iVar5 == 0)) {
          (**(code **)(*plVar10 + 8))();
        }
        *(int *)(lVar15 + 0x18) = (int)param_3[1];
        return param_1;
      }
    }
  }
  FUN_0121c350(auStack_80,param_2,0,0x7fffffff);
  local_70 = (long *)*param_3;
  if (local_70 != (long *)0x0) {
    *(int *)(local_70 + 3) = (int)local_70[3] + 1;
  }
  local_68 = (undefined4)param_3[1];
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0091125c to 00911287 has its CatchHandler @ 00911330 */
    FUN_00910788(param_1,uVar13,0,auStack_80);
  }
  else {
    FUN_00910a84(param_1,uVar13,0,auStack_80);
  }
  if ((local_70 != (long *)0x0) &&
     (iVar5 = (int)local_70[3] + -1, *(int *)(local_70 + 3) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_70 + 8))();
  }
  FUN_0121c4d4(auStack_80);
  return param_1;
}

