// rea decompile_all
// name: FUN_00f5c578
// address: 0xf5c578
// body: available
// range: 0xf5c578-0xf5c633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5c630 to 0xf5c734 FUN_00f5c734 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5c578(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  ulong __n;
  wchar_t *__src;
  undefined8 uVar2;
  wchar_t *__dest;
  undefined8 uVar3;
  
  __n = FUN_00f5b634(param_2);
  __dest = *(wchar_t **)(param_1 + 0x60);
  if ((__dest == (wchar_t *)0x0) || (*(ulong *)(param_1 + 0x68) < __n)) {
    FUN_00f5c634(param_1 + 0x58,(long)(int)((double)__n * 1.25),0);
    __dest = *(wchar_t **)(param_1 + 0x60);
  }
  __src = (wchar_t *)FUN_00f5b564(param_2);
  wcsncpy(__dest,__src,__n);
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = FUN_00f5b55c(param_2);
  uVar1 = FUN_00f2e99c(uVar3,uVar2);
  FUN_00f5c734(param_1,uVar1,*(undefined8 *)(param_1 + 0x60),__n & 0xffffffff,param_3);
  return;
}

