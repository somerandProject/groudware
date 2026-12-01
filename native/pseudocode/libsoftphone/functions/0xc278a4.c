// rea decompile_all
// name: FUN_00c278a4
// address: 0xc278a4
// body: available
// range: 0xc278a4-0xc27b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c27b04) */
/* WARNING: Removing unreachable block (ram,0x00c27ac8) */
/* WARNING: Removing unreachable block (ram,0x00c27ae0) */
/* WARNING: Removing unreachable block (ram,0x00c27ae8) */
/* WARNING: Removing unreachable block (ram,0x00c27afc) */
/* WARNING: Removing unreachable block (ram,0x00c27b20) */

long FUN_00c278a4(long *param_1,undefined8 *param_2)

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
  undefined4 *puVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  undefined1 auStack_80 [16];
  void *local_70;
  undefined8 local_68;
  
  uVar4 = *(uint *)(param_1 + 1);
  iVar5 = *(int *)(param_2 + 1);
  uVar11 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar4) {
    lVar12 = *param_1;
    uVar13 = uVar4;
    do {
      uVar7 = uVar13 >> 1;
      puVar2 = (undefined8 *)(lVar12 + (long)(int)(uVar7 + uVar11) * 0x20);
      iVar6 = *(int *)(puVar2 + 1);
      iVar9 = iVar5;
      if (iVar6 <= iVar5) {
        iVar9 = iVar6;
      }
      if (iVar9 == 0) {
LAB_00c27904:
        bVar8 = iVar6 != iVar5 && iVar6 < iVar5;
      }
      else {
        puVar10 = (undefined4 *)*puVar2;
        puVar3 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          puVar3 = puVar10;
        }
        iVar9 = memcmp(puVar3,__s2,(long)iVar9);
        bVar8 = iVar9 < 0;
        if (iVar9 == 0) goto LAB_00c27904;
      }
      uVar1 = uVar13 + ~uVar7;
      uVar13 = uVar7;
      if (bVar8) {
        uVar11 = uVar7 + uVar11 + 1;
        uVar13 = uVar1;
      }
    } while (0 < (int)uVar13);
  }
  if (uVar11 != uVar4) {
    lVar12 = *param_1;
    puVar2 = (undefined8 *)(lVar12 + (long)(int)uVar11 * 0x20);
    iVar6 = *(int *)(puVar2 + 1);
    iVar9 = iVar5;
    if (iVar6 <= iVar5) {
      iVar9 = iVar6;
    }
    if (iVar9 == 0) {
      if (iVar6 == iVar5) goto LAB_00c27b30;
    }
    else {
      puVar10 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar10 != (undefined4 *)0x0) {
        puVar3 = puVar10;
      }
      iVar9 = memcmp(puVar3,__s2,(long)iVar9);
      if (iVar9 == 0 && iVar6 == iVar5) goto LAB_00c27b30;
    }
  }
                    /* try { // try from 00c279d4 to 00c279e7 has its CatchHandler @ 00c27b84 */
  FUN_0121c350(auStack_80,param_2,0,0x7fffffff);
  local_70 = (void *)0x0;
  local_68 = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00c27a08 to 00c27a33 has its CatchHandler @ 00c27b68 */
    FUN_00c2a204(param_1,uVar11,0,auStack_80);
  }
  else {
    FUN_00c2a5c4(param_1,uVar11,0,auStack_80);
  }
  if ((int)local_68 != 0) {
    iVar5 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar5);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar5 * 0x18));
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar12 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar12 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar12 + -1) * 0x18));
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
  lVar12 = *param_1;
LAB_00c27b30:
  return lVar12 + (long)(int)uVar11 * 0x20 + 0x10;
}

