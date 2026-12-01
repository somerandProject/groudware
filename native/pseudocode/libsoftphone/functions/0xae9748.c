// rea decompile_all
// name: FUN_00ae9748
// address: 0xae9748
// body: available
// range: 0xae9748-0xae98db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ae9894) */
/* WARNING: Removing unreachable block (ram,0x00ae98a0) */
/* WARNING: Removing unreachable block (ram,0x00ae98a8) */
/* WARNING: Removing unreachable block (ram,0x00ae98b8) */

void FUN_00ae9748(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 uStack_38;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 == param_2) {
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x18);
    *puVar5 = *param_4;
    uVar6 = param_4[1];
    *param_4 = 0;
    puVar5[2] = param_4[2];
    puVar5[1] = uVar6;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar6 = *param_4;
    *param_4 = 0;
    uVar11 = param_4[2];
    uVar10 = param_4[1];
    puVar5 = (undefined8 *)(*param_1 + (long)(int)uVar3 * 0x18);
    uVar7 = puVar5[-3];
    puVar5[-3] = 0;
    *puVar5 = uVar7;
    puVar5[2] = puVar5[-1];
    puVar5[1] = puVar5[-2];
    lVar4 = param_1[1];
    iVar1 = (int)lVar4 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar4 + ~param_2;
      lVar4 = *param_1 + (long)(int)param_2 * 0x18;
      iVar1 = ~param_2 + iVar1;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 00ae9810 to 00ae9813 has its CatchHandler @ 00ae98e4 */
      FUN_00ae98f8(lVar4 + 0x18,lVar4,iVar2);
    }
    lVar9 = *param_1;
    lVar4 = (long)(int)param_2 * 0x18;
    pvVar8 = *(void **)(lVar9 + lVar4);
    *(undefined8 *)(lVar9 + lVar4) = uVar6;
    if (pvVar8 != (void *)0x0) {
      if (*(int *)((long)pvVar8 + 100) == 2) {
                    /* try { // try from 00ae9844 to 00ae984b has its CatchHandler @ 00ae98e0 */
        FUN_0096bf10(pvVar8);
      }
      iVar1 = *(int *)((long)pvVar8 + 0x68);
      iVar2 = iVar1 + -1;
      *(int *)((long)pvVar8 + 0x68) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        FUN_0096cc04(pvVar8);
        operator_delete(pvVar8);
      }
    }
    lVar9 = lVar9 + (long)(int)param_2 * 0x18;
    uStack_38 = (undefined1)uVar11;
    *(undefined1 *)(lVar9 + 0x10) = uStack_38;
    *(undefined8 *)(lVar9 + 8) = uVar10;
  }
  return;
}

