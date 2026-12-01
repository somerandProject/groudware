// rea decompile_all
// name: FUN_00c32460
// address: 0xc32460
// body: available
// range: 0xc32460-0xc326c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00c32460(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *__s2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  long *plVar14;
  uint uVar15;
  long lVar16;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  long *local_68;
  
  uVar6 = *(uint *)(param_1 + 1);
  iVar11 = *(int *)(param_2 + 1);
  uVar13 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar6) {
    lVar16 = *param_1;
    uVar15 = uVar6;
    do {
      uVar8 = uVar15 >> 1;
      puVar2 = (undefined8 *)(lVar16 + (long)(int)(uVar8 + uVar13) * 0x20);
      iVar7 = *(int *)(puVar2 + 1);
      iVar10 = iVar11;
      if (iVar7 <= iVar11) {
        iVar10 = iVar7;
      }
      if (iVar10 == 0) {
LAB_00c324c0:
        bVar9 = iVar7 != iVar11 && iVar7 < iVar11;
      }
      else {
        puVar12 = (undefined4 *)*puVar2;
        puVar3 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          puVar3 = puVar12;
        }
        iVar10 = memcmp(puVar3,__s2,(long)iVar10);
        bVar9 = iVar10 < 0;
        if (iVar10 == 0) goto LAB_00c324c0;
      }
      uVar1 = uVar15 + ~uVar8;
      uVar15 = uVar8;
      if (bVar9) {
        uVar13 = uVar8 + uVar13 + 1;
        uVar15 = uVar1;
      }
    } while (0 < (int)uVar15);
  }
  if (uVar13 != uVar6) {
    lVar16 = *param_1;
    puVar2 = (undefined8 *)(lVar16 + (long)(int)uVar13 * 0x20);
    iVar7 = *(int *)(puVar2 + 1);
    iVar10 = iVar11;
    if (iVar7 <= iVar11) {
      iVar10 = iVar7;
    }
    if (iVar10 == 0) {
      if (iVar7 == iVar11) goto LAB_00c32660;
    }
    else {
      puVar12 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar12 != (undefined4 *)0x0) {
        puVar3 = puVar12;
      }
      iVar10 = memcmp(puVar3,__s2,(long)iVar10);
      if (iVar10 == 0 && iVar7 == iVar11) {
LAB_00c32660:
        lVar16 = lVar16 + (long)(int)uVar13 * 0x20;
        uVar4 = *param_3;
        uVar5 = param_3[1];
        *param_3 = 0;
        param_3[1] = 0;
        plVar14 = *(long **)(lVar16 + 0x18);
        *(undefined8 *)(lVar16 + 0x10) = uVar4;
        *(undefined8 *)(lVar16 + 0x18) = uVar5;
        if (plVar14 == (long *)0x0) {
          return param_1;
        }
        iVar11 = FUN_013a0a00(0xffffffff,plVar14 + 1);
        if (iVar11 != 1) {
          return param_1;
        }
                    /* try { // try from 00c32698 to 00c3269f has its CatchHandler @ 00c326c8 */
        (**(code **)(*plVar14 + 0x10))(plVar14);
        iVar11 = FUN_013a0a00(0xffffffff,(long)plVar14 + 0xc);
        if (iVar11 == 1) {
          (**(code **)(*plVar14 + 8))(plVar14);
          return param_1;
        }
        return param_1;
      }
    }
  }
  FUN_0121c350(auStack_80,param_2,0,0x7fffffff);
  local_70 = *param_3;
  local_68 = (long *)param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00c325b0 to 00c325db has its CatchHandler @ 00c326d0 */
    FUN_00c31cd0(param_1,uVar13,0,auStack_80);
  }
  else {
    FUN_00c32064(param_1,uVar13,0,auStack_80);
  }
  plVar14 = local_68;
  if ((local_68 != (long *)0x0) && (iVar11 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar11 == 1)) {
                    /* try { // try from 00c32600 to 00c32607 has its CatchHandler @ 00c326cc */
    (**(code **)(*plVar14 + 0x10))(plVar14);
    iVar11 = FUN_013a0a00(0xffffffff,(long)plVar14 + 0xc);
    if (iVar11 == 1) {
      (**(code **)(*plVar14 + 8))(plVar14);
    }
  }
  FUN_0121c4d4(auStack_80);
  return param_1;
}

