// rea decompile_all
// name: FUN_009b56e4
// address: 0x9b56e4
// body: available
// range: 0x9b56e4-0x9b580f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b56e4(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  int *piVar6;
  int *piVar7;
  undefined8 local_68;
  
  iVar4 = *(int *)(param_2 + 1);
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar4 != 0) {
    piVar6 = (int *)*param_2;
    piVar7 = piVar6 + (long)iVar4 * 6;
    do {
      plVar1 = (long *)(piVar6 + 2);
      if (*piVar6 != 3) {
        plVar1 = &DAT_0148bc00;
      }
                    /* try { // try from 009b5758 to 009b57e3 has its CatchHandler @ 009b5810 */
      iVar4 = FUN_0070c664(plVar1,&PTR_s_blockId_013cef18);
      piVar3 = &DAT_0148bbe8;
      if (iVar4 != (int)plVar1[1]) {
        piVar3 = (int *)(*plVar1 + (long)iVar4 * 0x28 + 0x10);
      }
      piVar2 = piVar3 + 2;
      if (*piVar3 != 1) {
        piVar2 = (int *)&DAT_0148bc10;
      }
      local_68 = FUN_009b4db4(piVar2);
      iVar4 = FUN_0070c664(plVar1,&PTR_s_checksum_013cef28);
      piVar3 = &DAT_0148bbe8;
      if (iVar4 != (int)plVar1[1]) {
        piVar3 = (int *)(*plVar1 + (long)iVar4 * 0x28 + 0x10);
      }
      iVar4 = *piVar3;
      uVar5 = FUN_009acf04(param_1,&local_68);
      piVar3 = piVar3 + 2;
      if (iVar4 != 1) {
        piVar3 = (int *)&DAT_0148bc10;
      }
      FUN_0121cbc8(uVar5,piVar3,0,0x7fffffff);
      piVar6 = piVar6 + 6;
    } while (piVar6 != piVar7);
  }
  return;
}

