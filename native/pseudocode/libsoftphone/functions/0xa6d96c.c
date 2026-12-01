// rea decompile_all
// name: FUN_00a6d96c
// address: 0xa6d96c
// body: available
// range: 0xa6d96c-0xa6db87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a6d96c(long *param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  undefined4 *__s2;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [96];
  undefined1 auStack_98 [56];
  
  uVar3 = *(uint *)(param_1 + 1);
  iVar4 = *(int *)(param_2 + 1);
  uVar11 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar3) {
    lVar13 = *param_1;
    uVar12 = uVar3;
    do {
      uVar6 = uVar12 >> 1;
      puVar9 = (undefined8 *)(lVar13 + (long)(int)(uVar6 + uVar11) * 0xa0);
      iVar5 = *(int *)(puVar9 + 1);
      iVar8 = iVar4;
      if (iVar5 <= iVar4) {
        iVar8 = iVar5;
      }
      if (iVar8 == 0) {
LAB_00a6d9d0:
        bVar7 = iVar5 != iVar4 && iVar5 < iVar4;
      }
      else {
        puVar10 = (undefined4 *)*puVar9;
        puVar2 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          puVar2 = puVar10;
        }
        iVar8 = memcmp(puVar2,__s2,(long)iVar8);
        bVar7 = iVar8 < 0;
        if (iVar8 == 0) goto LAB_00a6d9d0;
      }
      uVar1 = uVar12 + ~uVar6;
      uVar12 = uVar6;
      if (bVar7) {
        uVar11 = uVar6 + uVar11 + 1;
        uVar12 = uVar1;
      }
    } while (0 < (int)uVar12);
  }
  if (uVar11 != uVar3) {
    lVar13 = *param_1;
    puVar9 = (undefined8 *)(lVar13 + (long)(int)uVar11 * 0xa0);
    iVar5 = *(int *)(puVar9 + 1);
    iVar8 = iVar4;
    if (iVar5 <= iVar4) {
      iVar8 = iVar5;
    }
    if (iVar8 == 0) {
      if (iVar5 == iVar4) goto LAB_00a6db10;
    }
    else {
      puVar10 = (undefined4 *)*puVar9;
      puVar2 = &DAT_002bc31a;
      if (puVar10 != (undefined4 *)0x0) {
        puVar2 = puVar10;
      }
      iVar8 = memcmp(puVar2,__s2,(long)iVar8);
      if (iVar8 == 0 && iVar5 == iVar4) {
LAB_00a6db10:
        lVar13 = lVar13 + (long)(int)uVar11 * 0xa0;
        FUN_00a6dca8(lVar13 + 0x10,param_3);
        *(undefined4 *)(lVar13 + 0x68) = *(undefined4 *)(param_3 + 0x58);
        FUN_0121cbc8(lVar13 + 0x70,param_3 + 0x60,0,0x7fffffff);
        *(undefined1 *)(lVar13 + 0x80) = *(undefined1 *)(param_3 + 0x70);
        uVar15 = *(undefined8 *)(param_3 + 0x80);
        uVar14 = *(undefined8 *)(param_3 + 0x78);
        *(undefined8 *)(lVar13 + 0x98) = *(undefined8 *)(param_3 + 0x88);
        *(undefined8 *)(lVar13 + 0x90) = uVar15;
        *(undefined8 *)(lVar13 + 0x88) = uVar14;
        return param_1;
      }
    }
  }
  FUN_00a6db9c(auStack_108,param_2,param_3);
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00a6dab8 to 00a6dae3 has its CatchHandler @ 00a6db88 */
    FUN_00a6dd8c(param_1,uVar11,0,auStack_108);
  }
  else {
    FUN_00a6e1a8(param_1,uVar11,0,auStack_108);
  }
  FUN_0121c4d4(auStack_98);
  FUN_006ba13c(auStack_f8);
  FUN_0121c4d4(auStack_108);
  return param_1;
}

