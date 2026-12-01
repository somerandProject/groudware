// rea decompile_all
// name: FUN_00a25f34
// address: 0xa25f34
// body: available
// range: 0xa25f34-0xa261b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a25f34(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined4 *__s2;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  uint uVar12;
  long *plVar13;
  uint uVar14;
  long lVar15;
  undefined1 auStack_78 [16];
  long *local_68;
  
  uVar3 = *(uint *)(param_1 + 1);
  iVar8 = *(int *)(param_2 + 1);
  uVar12 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar3) {
    lVar15 = *param_1;
    uVar14 = uVar3;
    do {
      uVar5 = uVar14 >> 1;
      puVar9 = (undefined8 *)(lVar15 + (long)(int)(uVar5 + uVar12) * 0x18);
      iVar4 = *(int *)(puVar9 + 1);
      iVar7 = iVar8;
      if (iVar4 <= iVar8) {
        iVar7 = iVar4;
      }
      if (iVar7 == 0) {
LAB_00a25f98:
        bVar6 = iVar4 != iVar8 && iVar4 < iVar8;
      }
      else {
        puVar10 = (undefined4 *)*puVar9;
        puVar2 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          puVar2 = puVar10;
        }
        iVar7 = memcmp(puVar2,__s2,(long)iVar7);
        bVar6 = iVar7 < 0;
        if (iVar7 == 0) goto LAB_00a25f98;
      }
      uVar1 = uVar14 + ~uVar5;
      uVar14 = uVar5;
      if (bVar6) {
        uVar12 = uVar5 + uVar12 + 1;
        uVar14 = uVar1;
      }
    } while (0 < (int)uVar14);
  }
  if (uVar12 != uVar3) {
    lVar15 = *param_1;
    puVar9 = (undefined8 *)(lVar15 + (long)(int)uVar12 * 0x18);
    iVar4 = *(int *)(puVar9 + 1);
    iVar7 = iVar8;
    if (iVar4 <= iVar8) {
      iVar7 = iVar4;
    }
    if (iVar7 == 0) {
      if (iVar4 == iVar8) goto LAB_00a26144;
    }
    else {
      puVar10 = (undefined4 *)*puVar9;
      puVar2 = &DAT_002bc31a;
      if (puVar10 != (undefined4 *)0x0) {
        puVar2 = puVar10;
      }
      iVar7 = memcmp(puVar2,__s2,(long)iVar7);
      if (iVar7 == 0 && iVar4 == iVar8) {
LAB_00a26144:
        lVar15 = lVar15 + (long)(int)uVar12 * 0x18;
        uVar11 = *param_3;
        *param_3 = 0;
        plVar13 = *(long **)(lVar15 + 0x10);
        *(undefined8 *)(lVar15 + 0x10) = uVar11;
        if (plVar13 == (long *)0x0) {
          return param_1;
        }
        iVar8 = FUN_013a0a00(0xffffffff,plVar13 + 1);
        if (iVar8 != 1) {
          return param_1;
        }
                    /* try { // try from 00a26188 to 00a2618f has its CatchHandler @ 00a261b8 */
        (**(code **)(*plVar13 + 0x10))(plVar13);
        iVar8 = FUN_013a0a00(0xffffffff,(long)plVar13 + 0xc);
        if (iVar8 == 1) {
          (**(code **)(*plVar13 + 8))(plVar13);
          return param_1;
        }
        return param_1;
      }
    }
  }
  FUN_0121c350(auStack_78,param_2,0,0x7fffffff);
  local_68 = (long *)*param_3;
  *param_3 = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00a26094 to 00a260bf has its CatchHandler @ 00a261c0 */
    FUN_00a261d4(param_1,uVar12,0,auStack_78);
  }
  else {
    FUN_00a26560(param_1,uVar12,0,auStack_78);
  }
  plVar13 = local_68;
  if ((local_68 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar8 == 1)) {
                    /* try { // try from 00a260e4 to 00a260eb has its CatchHandler @ 00a261bc */
    (**(code **)(*plVar13 + 0x10))(plVar13);
    iVar8 = FUN_013a0a00(0xffffffff,(long)plVar13 + 0xc);
    if (iVar8 == 1) {
      (**(code **)(*plVar13 + 8))(plVar13);
    }
  }
  FUN_0121c4d4(auStack_78);
  return param_1;
}

