// rea decompile_all
// name: FUN_00859cf0
// address: 0x859cf0
// body: available
// range: 0x859cf0-0x859df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00859cf0(long *param_1,uint param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_2 != 0) {
    lVar7 = 0;
    iVar4 = (int)param_1[1];
    do {
      lVar8 = *param_1;
      lVar9 = *param_3;
      puVar6 = (undefined8 *)(lVar8 + (long)iVar4 * 0x58);
      puVar1 = (undefined8 *)(lVar9 + lVar7);
      *puVar6 = *puVar1;
      FUN_0121c350(puVar6 + 1,puVar1 + 1,0,0x7fffffff);
                    /* try { // try from 00859d6c to 00859d7f has its CatchHandler @ 00859e08 */
      FUN_0121c350(puVar6 + 3,puVar1 + 3,0,0x7fffffff);
      lVar5 = (long)iVar4;
      uVar11 = puVar1[6];
      uVar10 = puVar1[5];
      lVar3 = lVar8 + lVar5 * 0x58;
      *(undefined8 *)(lVar3 + 0x38) = puVar1[7];
      *(undefined8 *)(lVar3 + 0x30) = uVar11;
      *(undefined8 *)(lVar3 + 0x28) = uVar10;
                    /* try { // try from 00859da0 to 00859dab has its CatchHandler @ 00859df8 */
      FUN_0121c350(lVar3 + 0x40,puVar1 + 8,0,0x7fffffff);
      lVar9 = lVar9 + lVar7;
      lVar7 = lVar7 + 0x58;
      iVar4 = (int)param_1[1] + 1;
      uVar2 = *(undefined4 *)(lVar9 + 0x50);
      *(int *)(param_1 + 1) = iVar4;
      *(undefined4 *)(lVar8 + lVar5 * 0x58 + 0x50) = uVar2;
    } while ((ulong)param_2 * 0x58 != lVar7);
  }
  return;
}

