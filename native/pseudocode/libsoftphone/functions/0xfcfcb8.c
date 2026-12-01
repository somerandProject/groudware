// rea decompile_all
// name: FUN_00fcfcb8
// address: 0xfcfcb8
// body: available
// range: 0xfcfcb8-0xfcfe43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00fcfcb8(int param_1)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
  if (param_1 <= DAT_0146b994) {
    if (DAT_0146b9b0 != 0) {
      (*DAT_0141bc60)();
    }
    plVar3 = DAT_0146b9b8;
    if (DAT_0146b9b8 != (long *)0x0) {
      DAT_0146b9b8 = (long *)*DAT_0146b9b8;
      iVar2 = DAT_0146b9c0 + -1;
      DAT_0146b558 = (long)param_1;
      DAT_0146b9c4 = (uint)(DAT_0146b9c0 <= DAT_0146b99c);
      if (DAT_0146b5a8 < DAT_0146b558) {
        DAT_0146b5a8 = DAT_0146b558;
      }
      lVar4 = DAT_0146b528 + 1;
      bVar1 = DAT_0146b578 <= DAT_0146b528;
      DAT_0146b528 = lVar4;
      DAT_0146b9c0 = iVar2;
      if (bVar1) {
        DAT_0146b578 = lVar4;
      }
    }
    if (DAT_0146b9b0 != 0) {
      (*DAT_0141bc70)();
    }
    if (plVar3 != (long *)0x0) {
      return plVar3;
    }
  }
  lVar4 = (long)param_1;
  plVar3 = (long *)FUN_00fafe64(lVar4);
  if (plVar3 != (long *)0x0) {
    iVar2 = (*DAT_0141bc18)(plVar3);
    if (DAT_0146b9b0 != 0) {
      (*DAT_0141bc60)(DAT_0146b9b0);
    }
    if (DAT_0146b5a8 < lVar4) {
      DAT_0146b5a8 = lVar4;
    }
    DAT_0146b530 = DAT_0146b530 + iVar2;
    if (DAT_0146b580 < DAT_0146b530) {
      DAT_0146b580 = DAT_0146b530;
    }
    DAT_0146b558 = lVar4;
    if (DAT_0146b9b0 != 0) {
      (*DAT_0141bc70)();
    }
  }
  return plVar3;
}

