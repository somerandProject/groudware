// rea decompile_all
// name: FUN_00b84380
// address: 0xb84380
// body: available
// range: 0xb84380-0xb8464f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b845fc) */
/* WARNING: Removing unreachable block (ram,0x00b845ac) */
/* WARNING: Removing unreachable block (ram,0x00b845b4) */
/* WARNING: Removing unreachable block (ram,0x00b845d0) */
/* WARNING: Removing unreachable block (ram,0x00b845dc) */
/* WARNING: Removing unreachable block (ram,0x00b845e4) */
/* WARNING: Removing unreachable block (ram,0x00b84618) */

long FUN_00b84380(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *__s2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  long *plVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  undefined1 auStack_80 [16];
  void *local_70;
  undefined8 local_68;
  
  uVar4 = *(uint *)(param_1 + 1);
  iVar11 = *(int *)(param_2 + 1);
  uVar12 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar4) {
    lVar14 = *param_1;
    uVar15 = uVar4;
    do {
      uVar6 = uVar15 >> 1;
      puVar2 = (undefined8 *)(lVar14 + (long)(int)(uVar6 + uVar12) * 0x20);
      iVar5 = *(int *)(puVar2 + 1);
      iVar8 = iVar11;
      if (iVar5 <= iVar11) {
        iVar8 = iVar5;
      }
      if (iVar8 == 0) {
LAB_00b843e0:
        bVar7 = iVar5 != iVar11 && iVar5 < iVar11;
      }
      else {
        puVar10 = (undefined4 *)*puVar2;
        puVar3 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          puVar3 = puVar10;
        }
        iVar8 = memcmp(puVar3,__s2,(long)iVar8);
        bVar7 = iVar8 < 0;
        if (iVar8 == 0) goto LAB_00b843e0;
      }
      uVar1 = uVar15 + ~uVar6;
      uVar15 = uVar6;
      if (bVar7) {
        uVar12 = uVar6 + uVar12 + 1;
        uVar15 = uVar1;
      }
    } while (0 < (int)uVar15);
  }
  if (uVar12 != uVar4) {
    lVar14 = *param_1;
    puVar2 = (undefined8 *)(lVar14 + (long)(int)uVar12 * 0x20);
    iVar5 = *(int *)(puVar2 + 1);
    iVar8 = iVar11;
    if (iVar5 <= iVar11) {
      iVar8 = iVar5;
    }
    if (iVar8 == 0) {
      if (iVar5 == iVar11) goto LAB_00b84628;
    }
    else {
      puVar10 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar10 != (undefined4 *)0x0) {
        puVar3 = puVar10;
      }
      iVar8 = memcmp(puVar3,__s2,(long)iVar8);
      if (iVar8 == 0 && iVar5 == iVar11) goto LAB_00b84628;
    }
  }
                    /* try { // try from 00b844b0 to 00b844c3 has its CatchHandler @ 00b84660 */
  FUN_0121c350(auStack_80,param_2,0,0x7fffffff);
  local_70 = (void *)0x0;
  local_68 = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b844e4 to 00b8450f has its CatchHandler @ 00b84650 */
    FUN_00b847d8(param_1,uVar12,0,auStack_80);
  }
  else {
    FUN_00b84c38(param_1,uVar12,0,auStack_80);
  }
  if ((int)local_68 != 0) {
    iVar11 = (int)local_68;
    while( true ) {
      iVar11 = iVar11 + -1;
      lVar14 = (long)(int)local_68;
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar14 + -1));
      plVar13 = (long *)((long)local_70 + (lVar14 + -1) * 0x18 + 0x10);
      plVar9 = (long *)*plVar13;
      if (plVar9 != (long *)0x0) {
        (**(code **)(*plVar9 + 8))();
      }
      *plVar13 = -1;
      if (iVar11 == 0) break;
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ * 0x18);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_80);
  lVar14 = *param_1;
LAB_00b84628:
  return lVar14 + (long)(int)uVar12 * 0x20 + 0x10;
}

