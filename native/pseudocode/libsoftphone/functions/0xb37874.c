// rea decompile_all
// name: FUN_00b37874
// address: 0xb37874
// body: available
// range: 0xb37874-0xb37ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b37a5c) */
/* WARNING: Removing unreachable block (ram,0x00b37a70) */
/* WARNING: Removing unreachable block (ram,0x00b37a94) */

long FUN_00b37874(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *__s2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  long *local_68;
  
  uVar4 = *(uint *)(param_1 + 1);
  iVar10 = *(int *)(param_2 + 1);
  uVar12 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar4) {
    lVar13 = *param_1;
    uVar14 = uVar4;
    do {
      uVar6 = uVar14 >> 1;
      puVar2 = (undefined8 *)(lVar13 + (long)(int)(uVar6 + uVar12) * 0x20);
      iVar5 = *(int *)(puVar2 + 1);
      iVar9 = iVar10;
      if (iVar5 <= iVar10) {
        iVar9 = iVar5;
      }
      if (iVar9 == 0) {
LAB_00b378d4:
        bVar8 = iVar5 != iVar10 && iVar5 < iVar10;
      }
      else {
        puVar11 = (undefined4 *)*puVar2;
        puVar3 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          puVar3 = puVar11;
        }
        iVar9 = memcmp(puVar3,__s2,(long)iVar9);
        bVar8 = iVar9 < 0;
        if (iVar9 == 0) goto LAB_00b378d4;
      }
      uVar1 = uVar14 + ~uVar6;
      uVar14 = uVar6;
      if (bVar8) {
        uVar12 = uVar6 + uVar12 + 1;
        uVar14 = uVar1;
      }
    } while (0 < (int)uVar14);
  }
  if (uVar12 != uVar4) {
    lVar13 = *param_1;
    puVar2 = (undefined8 *)(lVar13 + (long)(int)uVar12 * 0x20);
    iVar5 = *(int *)(puVar2 + 1);
    iVar9 = iVar10;
    if (iVar5 <= iVar10) {
      iVar9 = iVar5;
    }
    if (iVar9 == 0) {
      if (iVar5 == iVar10) goto LAB_00b37aac;
    }
    else {
      puVar11 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar11 != (undefined4 *)0x0) {
        puVar3 = puVar11;
      }
      iVar9 = memcmp(puVar3,__s2,(long)iVar9);
      if (iVar9 == 0 && iVar5 == iVar10) goto LAB_00b37aac;
    }
  }
                    /* try { // try from 00b379a8 to 00b379bb has its CatchHandler @ 00b37aec */
  FUN_0121c350(auStack_80,param_2,0,0x7fffffff);
  local_70 = 0;
  local_68 = (long *)0x0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b379d0 to 00b379fb has its CatchHandler @ 00b37adc */
    FUN_00b3d890(param_1,uVar12,0,auStack_80);
  }
  else {
    FUN_00b3dc24(param_1,uVar12,0,auStack_80);
  }
  plVar7 = local_68;
  if ((local_68 != (long *)0x0) && (iVar10 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar10 == 1)) {
                    /* try { // try from 00b37a20 to 00b37a27 has its CatchHandler @ 00b37ad8 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    iVar10 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if (iVar10 == 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  FUN_0121c4d4(auStack_80);
  lVar13 = *param_1;
LAB_00b37aac:
  return lVar13 + (long)(int)uVar12 * 0x20 + 0x10;
}

