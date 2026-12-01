// rea decompile_all
// name: FUN_00f1b958
// address: 0xf1b958
// body: available
// range: 0xf1b958-0xf1ba3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f1b958(long *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  undefined1 auStack_28 [8];
  
  FUN_00f7c49c(auStack_28,param_1 + 3);
  if ((char)param_1[1] == '\0') {
    lVar1 = param_1[2];
    plVar3 = *(long **)(lVar1 + 0x18);
    while ((long *)(lVar1 + 0x20) != plVar3) {
                    /* try { // try from 00f1b9a0 to 00f1b9a7 has its CatchHandler @ 00f1ba40 */
      (*(code *)plVar3[4])(param_1,plVar3[5]);
      plVar2 = (long *)plVar3[1];
      if ((long *)plVar3[1] == (long *)0x0) {
        plVar2 = plVar3 + 2;
        if (*(long **)*plVar2 != plVar3) {
          do {
            lVar1 = *plVar2;
            plVar2 = (long *)(lVar1 + 0x10);
            plVar3 = (long *)*plVar2;
          } while (*plVar3 != lVar1);
          goto LAB_00f1b98c;
        }
        lVar1 = param_1[2];
        plVar3 = (long *)*plVar2;
      }
      else {
        do {
          plVar3 = plVar2;
          plVar2 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
LAB_00f1b98c:
        lVar1 = param_1[2];
      }
    }
                    /* try { // try from 00f1ba04 to 00f1ba1b has its CatchHandler @ 00f1ba3c */
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x20))(param_1);
  }
  *(undefined1 *)(param_1 + 1) = 1;
  FUN_00f7c4a8(auStack_28);
  return;
}

