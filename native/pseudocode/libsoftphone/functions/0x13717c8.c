// rea decompile_all
// name: FUN_013717c8
// address: 0x13717c8
// body: available
// range: 0x13717c8-0x13718ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13718a8 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013717c8(char *param_1,char *param_2,__locale_t param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  __locale_t __dataset;
  undefined8 uVar4;
  wint_t local_54;
  __locale_t local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*param_2 != '\0') {
    if (param_2[1] == '\0') {
      uVar4 = 1;
      *param_1 = *param_2;
      goto LAB_0137187c;
    }
    uVar3 = FUN_01371b98(&local_54);
    if ((uVar3 & 1) != 0) {
      __dataset = uselocale(param_3);
      local_50 = __dataset;
                    /* try { // try from 01371828 to 0137182f has its CatchHandler @ 013718b0 */
      iVar2 = wctob(local_54);
      if (__dataset != (__locale_t)0x0) {
                    /* try { // try from 01371838 to 0137183f has its CatchHandler @ 013718ac */
        uselocale(__dataset);
      }
      if (((iVar2 != -1) || (iVar2 = 0x20, local_54 == 0x202f)) || (local_54 == 0xa0)) {
        uVar4 = 1;
        *param_1 = (char)iVar2;
        goto LAB_0137187c;
      }
    }
  }
  uVar4 = 0;
LAB_0137187c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

