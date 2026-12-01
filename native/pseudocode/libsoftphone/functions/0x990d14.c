// rea decompile_all
// name: FUN_00990d14
// address: 0x990d14
// body: available
// range: 0x990d14-0x990e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00990d14(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  uVar4 = *(uint *)(param_1 + 1);
  if (uVar4 == param_2) {
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x10);
    *puVar1 = *param_4;
    *param_4 = 0;
    *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_4 + 1);
    *(uint *)(param_1 + 1) = param_2 + 1;
  }
  else {
    plVar6 = (long *)*param_4;
    *param_4 = 0;
    lVar10 = *param_1;
    uVar3 = *(undefined1 *)(param_4 + 1);
    puVar1 = (undefined8 *)(lVar10 + (long)(int)uVar4 * 0x10);
    uVar7 = puVar1[-2];
    puVar1[-2] = 0;
    *puVar1 = uVar7;
    iVar2 = uVar4 + 1;
    *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar1 + -1);
    *(int *)(param_1 + 1) = iVar2;
    if (2 < (int)(iVar2 - param_2)) {
      iVar2 = iVar2 - (int)((long)(int)param_2 + 1);
      iVar5 = uVar4 + ~param_2;
      if (iVar2 <= (int)(uVar4 + ~param_2)) {
        iVar5 = iVar2;
      }
                    /* try { // try from 00990dc8 to 00990dcb has its CatchHandler @ 00990ea4 */
      FUN_00990eb8(lVar10 + ((long)(int)param_2 + 1) * 0x10,lVar10 + (long)(int)param_2 * 0x10,iVar5
                  );
      lVar10 = *param_1;
    }
    if (plVar6 != (long *)0x0) {
      *(int *)((long)plVar6 + 0xa4) = *(int *)((long)plVar6 + 0xa4) + 1;
    }
    lVar8 = (long)(int)param_2 * 0x10;
    plVar9 = *(long **)(lVar10 + lVar8);
    *(long **)(lVar10 + lVar8) = plVar6;
    if (plVar9 != (long *)0x0) {
      if ((int)plVar9[0x14] - 1U < 2) {
                    /* try { // try from 00990e14 to 00990e1b has its CatchHandler @ 00990ea0 */
        FUN_0096ea60(plVar9);
      }
      iVar2 = *(int *)((long)plVar9 + 0xa4);
      iVar5 = iVar2 + -1;
      *(int *)((long)plVar9 + 0xa4) = iVar5;
      if (iVar5 == 0 || iVar2 < 1) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
    }
    *(undefined1 *)(lVar10 + (long)(int)param_2 * 0x10 + 8) = uVar3;
    if (plVar6 != (long *)0x0) {
      if ((int)plVar6[0x14] - 1U < 2) {
                    /* try { // try from 00990e60 to 00990e67 has its CatchHandler @ 00990e9c */
        FUN_0096ea60(plVar6);
      }
      iVar2 = *(int *)((long)plVar6 + 0xa4);
      iVar5 = iVar2 + -1;
      *(int *)((long)plVar6 + 0xa4) = iVar5;
      if (iVar5 == 0 || iVar2 < 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  return;
}

