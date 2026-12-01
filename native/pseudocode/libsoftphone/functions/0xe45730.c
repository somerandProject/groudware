// rea decompile_all
// name: FUN_00e45730
// address: 0xe45730
// body: available
// range: 0xe45730-0xe45913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e45730(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *__s2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  undefined8 uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  long local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  int local_68;
  
  uVar3 = *(uint *)(param_1 + 1);
  iVar8 = *(int *)(param_2 + 1);
  uVar12 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar3) {
    lVar13 = *param_1;
    uVar14 = uVar3;
    do {
      uVar5 = uVar14 >> 1;
      uVar11 = (uint)uVar12;
      uVar2 = uVar5 + uVar11;
      pvVar9 = *(void **)(lVar13 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4
                                   ));
      iVar4 = *(int *)((long)pvVar9 + -4);
      iVar7 = iVar8;
      if (iVar4 <= iVar8) {
        iVar7 = iVar4;
      }
      if (iVar7 == 0) {
LAB_00e4578c:
        bVar6 = iVar4 != iVar8 && iVar4 < iVar8;
      }
      else {
        iVar7 = memcmp(pvVar9,__s2,(long)iVar7);
        bVar6 = iVar7 < 0;
        if (iVar7 == 0) goto LAB_00e4578c;
      }
      uVar1 = uVar14 + ~uVar5;
      if (bVar6) {
        uVar11 = uVar2 + 1;
      }
      uVar12 = (ulong)uVar11;
      uVar14 = uVar5;
      if (bVar6) {
        uVar14 = uVar1;
      }
    } while (0 < (int)uVar14);
  }
  if ((uint)uVar12 != uVar3) {
    lVar13 = *param_1;
    pvVar9 = *(void **)(lVar13 + (-(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4));
    iVar4 = *(int *)((long)pvVar9 + -4);
    iVar7 = iVar8;
    if (iVar4 <= iVar8) {
      iVar7 = iVar4;
    }
    if (iVar7 == 0) {
      if (iVar4 == iVar8) goto LAB_00e458e0;
    }
    else {
      iVar7 = memcmp(pvVar9,__s2,(long)iVar7);
      if (iVar7 == 0 && iVar4 == iVar8) {
LAB_00e458e0:
        lVar13 = lVar13 + (long)(int)(uint)uVar12 * 0x10;
        uVar10 = *param_3;
        pvVar9 = *(void **)(lVar13 + 8);
        *param_3 = 0;
        *(undefined8 *)(lVar13 + 8) = uVar10;
        if (pvVar9 == (void *)0x0) {
          return param_1;
        }
        FUN_00e494d4(pvVar9);
        operator_delete(pvVar9);
        return param_1;
      }
    }
  }
  uVar10 = *param_3;
  local_70 = __s2;
  local_68 = iVar8;
  local_80 = FUN_0121b4a8(&local_70);
  uStack_78 = uVar10;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00e45858 to 00e45883 has its CatchHandler @ 00e45914 */
    FUN_00e495c0(param_1,uVar12,0,&local_80);
  }
  else {
    FUN_00e49838(param_1,uVar12,0,&local_80);
  }
  if (*(int *)(local_80 + -4) != 0) {
    pvVar9 = (void *)(local_80 + -8);
    iVar8 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar8 == 1) {
      operator_delete__(pvVar9);
    }
  }
  *param_3 = 0;
  return param_1;
}

