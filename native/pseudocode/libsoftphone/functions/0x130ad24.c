// rea decompile_all
// name: FUN_0130ad24
// address: 0x130ad24
// body: available
// range: 0x130ad24-0x130ae1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0130ad24(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  
  plVar3 = DAT_014abb90;
  if (DAT_014abb88 == (long *)0x0) {
    plVar3 = operator_new(0x78);
    plVar3[1] = 0x100000001;
    *plVar3 = (long)&PTR_LAB_013fef48;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar4 = plVar3 + 2;
    plVar3[3] = 0;
    *plVar4 = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    *(undefined8 *)((long)plVar3 + 0x6f) = 0;
                    /* try { // try from 0130ad84 to 0130ad8b has its CatchHandler @ 0130ae20 */
    FUN_0130b9e0(plVar4);
    plVar1 = DAT_014abb90;
    DAT_014abb88 = plVar4;
    if ((DAT_014abb90 != (long *)0x0) &&
       (plVar4 = DAT_014abb90 + 1, DAT_014abb90 = plVar3, iVar2 = FUN_013a0a00(0xffffffff,plVar4),
       plVar3 = DAT_014abb90, iVar2 == 1)) {
                    /* try { // try from 0130adbc to 0130adc3 has its CatchHandler @ 0130ae1c */
      (**(code **)(*plVar1 + 0x10))(plVar1);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
      plVar3 = DAT_014abb90;
      if (iVar2 == 1) {
        (**(code **)(*plVar1 + 8))(plVar1);
        plVar3 = DAT_014abb90;
      }
    }
  }
  DAT_014abb90 = plVar3;
  plVar3 = DAT_014abb90;
  *param_1 = DAT_014abb88;
  param_1[1] = plVar3;
  if (plVar3 != (long *)0x0) {
    FUN_013a0a00(1,plVar3 + 1);
  }
  return;
}

