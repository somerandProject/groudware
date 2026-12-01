// rea decompile_all
// name: FUN_00fea52c
// address: 0xfea52c
// body: available
// range: 0xfea52c-0xfea68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fea52c(undefined4 *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  long *plVar5;
  
  plVar3 = *(long **)(param_1 + 2);
  lVar2 = *(long *)(param_1 + 4);
  *(undefined8 *)(param_1 + 2) = 0;
  if (lVar2 != 0) {
    if (DAT_0141bbd8 == 0) {
      pcVar4 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
      iVar1 = (*DAT_0141bc18)(lVar2);
      DAT_0146b520 = DAT_0146b520 - iVar1;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(lVar2);
      if (DAT_0146b5c8 == 0) goto LAB_00fea5e0;
      lVar2 = DAT_0146b5c8;
      pcVar4 = DAT_0141bc70;
    }
    (*pcVar4)(lVar2);
  }
LAB_00fea5e0:
  *(undefined8 *)(param_1 + 4) = 0;
  *param_1 = 0;
  pcVar4 = DAT_0141bc08;
joined_r0x00fea5e8:
  DAT_0141bc08 = pcVar4;
  if (plVar3 == (long *)0x0) {
    param_1[1] = 0;
    return;
  }
  plVar5 = (long *)*plVar3;
  if (DAT_0141bbd8 != 0) goto code_r0x00fea61c;
  goto LAB_00fea604;
code_r0x00fea61c:
  if (DAT_0146b5c8 != 0) {
    (*DAT_0141bc60)();
  }
  iVar1 = (*DAT_0141bc18)(plVar3);
  DAT_0146b520 = DAT_0146b520 - iVar1;
  DAT_0146b568 = DAT_0146b568 + -1;
  (*DAT_0141bc08)(plVar3);
  plVar3 = plVar5;
  pcVar4 = DAT_0141bc08;
  if (DAT_0146b5c8 != 0) {
    plVar3 = (long *)DAT_0146b5c8;
    pcVar4 = DAT_0141bc70;
LAB_00fea604:
    (*pcVar4)(plVar3);
    plVar3 = plVar5;
    pcVar4 = DAT_0141bc08;
  }
  goto joined_r0x00fea5e8;
}

