// rea decompile_all
// name: FUN_00bf4290
// address: 0xbf4290
// body: available
// range: 0xbf4290-0xbf434f inclusive
// range: 0xbf4354-0xbf43ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf4290(long *param_1,long *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long *plVar9;
  long *plVar10;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar7 = (ulong)param_3;
      plVar9 = param_2 + 1;
      do {
        lVar4 = plVar9[-1];
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0x68) = *(int *)(lVar4 + 0x68) + 1;
        }
        pvVar6 = (void *)*param_1;
        *param_1 = lVar4;
        if (pvVar6 != (void *)0x0) {
          if (*(int *)((long)pvVar6 + 100) == 2) {
                    /* try { // try from 00bf42fc to 00bf4303 has its CatchHandler @ 00bf4350 */
            FUN_0096bf10(pvVar6);
          }
          iVar1 = *(int *)((long)pvVar6 + 0x68);
          iVar3 = iVar1 + -1;
          *(int *)((long)pvVar6 + 0x68) = iVar3;
          if (iVar3 == 0 || iVar1 < 1) {
            FUN_0096cc04(pvVar6);
            operator_delete(pvVar6);
          }
        }
        uVar7 = uVar7 - 1;
        *(char *)(param_1 + 1) = (char)*plVar9;
        param_1 = param_1 + 2;
        plVar9 = plVar9 + 2;
      } while (uVar7 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      uVar5 = (ulong)param_3;
      uVar7 = -(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4;
      puVar8 = (undefined1 *)((long)param_2 + (uVar7 - 8));
      plVar9 = (long *)(uVar7 + (long)param_1);
      do {
        plVar10 = plVar9 + -2;
        lVar4 = *(long *)(puVar8 + -8);
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0x68) = *(int *)(lVar4 + 0x68) + 1;
        }
        pvVar6 = (void *)*plVar10;
        *plVar10 = lVar4;
        if (pvVar6 != (void *)0x0) {
          if (*(int *)((long)pvVar6 + 100) == 2) {
                    /* try { // try from 00bf43c4 to 00bf43cb has its CatchHandler @ 00bf4400 */
            FUN_0096bf10(pvVar6);
          }
          iVar1 = *(int *)((long)pvVar6 + 0x68);
          iVar3 = iVar1 + -1;
          *(int *)((long)pvVar6 + 0x68) = iVar3;
          if (iVar3 == 0 || iVar1 < 1) {
            FUN_0096cc04(pvVar6);
            operator_delete(pvVar6);
          }
        }
        uVar2 = (int)uVar5 - 1;
        uVar5 = (ulong)uVar2;
        *(undefined1 *)(plVar9 + -1) = *puVar8;
        puVar8 = puVar8 + -0x10;
        plVar9 = plVar10;
      } while (uVar2 != 0);
    }
    return;
  }
  return;
}

