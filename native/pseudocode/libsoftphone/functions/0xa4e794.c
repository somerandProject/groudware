// rea decompile_all
// name: FUN_00a4e794
// address: 0xa4e794
// body: available
// range: 0xa4e794-0xa4e9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a4e794(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *__s2;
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
  uint uVar13;
  long lVar14;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar4 = *(uint *)(param_1 + 1);
  iVar5 = *(int *)(param_2 + 1);
  uVar12 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar4) {
    lVar14 = *param_1;
    uVar13 = uVar4;
    do {
      uVar8 = uVar13 >> 1;
      puVar2 = (undefined8 *)(lVar14 + (long)(int)(uVar8 + uVar12) * 0x20);
      iVar6 = *(int *)(puVar2 + 1);
      iVar10 = iVar5;
      if (iVar6 <= iVar5) {
        iVar10 = iVar6;
      }
      if (iVar10 == 0) {
LAB_00a4e7f4:
        bVar9 = iVar6 != iVar5 && iVar6 < iVar5;
      }
      else {
        puVar11 = (undefined4 *)*puVar2;
        puVar3 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          puVar3 = puVar11;
        }
        iVar10 = memcmp(puVar3,__s2,(long)iVar10);
        bVar9 = iVar10 < 0;
        if (iVar10 == 0) goto LAB_00a4e7f4;
      }
      uVar1 = uVar13 + ~uVar8;
      uVar13 = uVar8;
      if (bVar9) {
        uVar12 = uVar8 + uVar12 + 1;
        uVar13 = uVar1;
      }
    } while (0 < (int)uVar13);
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
      if (iVar6 == iVar5) goto LAB_00a4e958;
    }
    else {
      puVar11 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar11 != (undefined4 *)0x0) {
        puVar3 = puVar11;
      }
      iVar10 = memcmp(puVar3,__s2,(long)iVar10);
      if (iVar10 == 0 && iVar6 == iVar5) {
LAB_00a4e958:
        lVar14 = lVar14 + (long)(int)uVar12 * 0x20;
        puVar2 = (undefined8 *)(lVar14 + 0x10);
        if (puVar2 == param_3) {
          return param_1;
        }
        local_80 = *puVar2;
        *puVar2 = *param_3;
        uVar7 = *(undefined4 *)(lVar14 + 0x18);
        *(undefined4 *)(lVar14 + 0x18) = *(undefined4 *)(param_3 + 1);
        *(undefined4 *)(param_3 + 1) = uVar7;
        uStack_74 = *(undefined4 *)(lVar14 + 0x1c);
        *(undefined4 *)(lVar14 + 0x1c) = *(undefined4 *)((long)param_3 + 0xc);
        local_78 = *(undefined4 *)(param_3 + 1);
        *param_3 = 0;
        param_3[1] = 0;
        FUN_00a3d7d4(&local_80);
        return param_1;
      }
    }
  }
  FUN_0121c350(&local_80,param_2,0,0x7fffffff);
  local_70 = *param_3;
  local_68 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00a4e8ec to 00a4e917 has its CatchHandler @ 00a4e9b0 */
    FUN_00a4e9d0(param_1,uVar12,0,&local_80);
  }
  else {
    FUN_00a4ecec(param_1,uVar12,0,&local_80);
  }
  FUN_00a3d7d4(&local_70);
  FUN_0121c4d4(&local_80);
  return param_1;
}

