// rea decompile_all
// name: FUN_01044850
// address: 0x1044850
// body: available
// range: 0x1044850-0x10449b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01044850(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  long *plVar5;
  long *plVar6;
  
  if ((param_2 == (long *)0x0) ||
     (iVar2 = (int)param_2[2] + -1, *(int *)(param_2 + 2) = iVar2, iVar2 != 0)) {
    iVar2 = 0;
  }
  else {
    if (param_2[1] == 1) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    if ((*param_2 == 0) || (iVar2 = FUN_01044850(param_1), iVar2 == 0)) {
      iVar2 = FUN_010449b4(param_1,param_2);
    }
    if (param_2[1] != 0) {
      plVar1 = (long *)(param_1 + (param_2[1] % 0x61) * 8 + 0xa8);
      do {
        plVar5 = plVar1;
        plVar6 = (long *)*plVar5;
        plVar1 = plVar6 + 4;
      } while (plVar6 != param_2);
      *plVar5 = param_2[4];
      param_2[4] = 0;
    }
    if (DAT_0141bbd8 == 0) {
      pcVar4 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar3 = (*DAT_0141bc18)(param_2);
      DAT_0146b520 = DAT_0146b520 - iVar3;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(param_2);
      if (DAT_0146b5c8 == (long *)0x0) {
        return iVar2;
      }
      param_2 = DAT_0146b5c8;
      pcVar4 = DAT_0141bc70;
    }
    (*pcVar4)(param_2);
  }
  return iVar2;
}

