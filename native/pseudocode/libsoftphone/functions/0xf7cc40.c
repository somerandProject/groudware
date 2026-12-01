// rea decompile_all
// name: FUN_00f7cc40
// address: 0xf7cc40
// body: available
// range: 0xf7cc40-0xf7cdb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


wchar_t * FUN_00f7cc40(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,wchar_t *param_4,
                      wchar_t *param_5,wchar_t *param_6)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  wchar_t *__dest;
  long local_68;
  
  if (param_1 == (wchar_t *)0x0) {
    local_68 = 4;
  }
  else {
    sVar1 = wcslen(param_1);
    local_68 = sVar1 + 4;
  }
  if (param_2 == (wchar_t *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = wcslen(param_2);
  }
  if (param_3 == (wchar_t *)0x0) {
    sVar2 = 0;
  }
  else {
    sVar2 = wcslen(param_3);
  }
  if (param_4 == (wchar_t *)0x0) {
    sVar3 = 0;
  }
  else {
    sVar3 = wcslen(param_4);
  }
  if (param_5 == (wchar_t *)0x0) {
    sVar4 = 0;
  }
  else {
    sVar4 = wcslen(param_5);
  }
  if (param_6 == (wchar_t *)0x0) {
    sVar5 = 0;
  }
  else {
    sVar5 = wcslen(param_6);
  }
  __dest = calloc(local_68 + sVar1 + sVar2 + sVar3 + sVar4 + sVar5,4);
  if (param_1 != (wchar_t *)0x0) {
    wcscat(__dest,param_1);
  }
  if (param_2 != (wchar_t *)0x0) {
    wcscat(__dest,param_2);
  }
  if (param_3 != (wchar_t *)0x0) {
    wcscat(__dest,param_3);
  }
  if (param_4 != (wchar_t *)0x0) {
    wcscat(__dest,param_4);
  }
  if (param_5 != (wchar_t *)0x0) {
    wcscat(__dest,param_5);
  }
  if (param_6 != (wchar_t *)0x0) {
    wcscat(__dest,param_6);
  }
  return __dest;
}

