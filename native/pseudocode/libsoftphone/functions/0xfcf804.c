// rea decompile_all
// name: FUN_00fcf804
// address: 0xfcf804
// body: available
// range: 0xfcf804-0xfcf99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fcf804(undefined8 *param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 != (undefined8 *)0x0) {
    if ((param_1 < DAT_0146b9a0) || (DAT_0146b9a8 <= param_1)) {
      iVar4 = (*DAT_0141bc18)(param_1);
      if (DAT_0146b9b0 == (undefined8 *)0x0) {
        DAT_0146b530 = DAT_0146b530 - iVar4;
      }
      else {
        (*DAT_0141bc60)();
        DAT_0146b530 = DAT_0146b530 - iVar4;
        if (DAT_0146b9b0 != (undefined8 *)0x0) {
          (*DAT_0141bc70)();
        }
      }
      if (DAT_0141bbd8 == 0) {
        UNRECOVERED_JUMPTABLE = DAT_0141bc08;
        goto LAB_00fcf98c;
      }
      if (DAT_0146b5c8 != (undefined8 *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar4 = (*DAT_0141bc18)(param_1);
      DAT_0146b520 = DAT_0146b520 - iVar4;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(param_1);
      param_1 = DAT_0146b5c8;
    }
    else {
      if (DAT_0146b9b0 != (undefined8 *)0x0) {
        (*DAT_0141bc60)();
      }
      puVar2 = DAT_0146b9b0;
      DAT_0146b528 = DAT_0146b528 + -1;
      DAT_0146b9c0 = DAT_0146b9c0 + 1;
      bVar1 = DAT_0146b9c0 < DAT_0146b99c;
      puVar3 = param_1;
      *param_1 = DAT_0146b9b8;
      DAT_0146b9b8 = puVar3;
      DAT_0146b9c4 = (uint)bVar1;
      param_1 = puVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      UNRECOVERED_JUMPTABLE = DAT_0141bc70;
LAB_00fcf98c:
                    /* WARNING: Could not recover jumptable at 0x00fcf998. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1);
      return;
    }
  }
  return;
}

