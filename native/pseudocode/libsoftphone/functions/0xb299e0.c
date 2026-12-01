// rea decompile_all
// name: FUN_00b299e0
// address: 0xb299e0
// body: available
// range: 0xb299e0-0xb29a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb29a98 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b299e0(long param_1)

{
  int iVar1;
  void *__s;
  long *plVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    while( true ) {
      iVar3 = iVar3 + -1;
      *(int *)(param_1 + 0x18) = (int)((long)iVar1 + -1);
      plVar2 = *(long **)(*(long *)(param_1 + 0x10) + ((long)iVar1 + -1) * 0x10 + 8);
      if ((plVar2 != (long *)0x0) &&
         (iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc), iVar1 == 1)) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      if (iVar3 == 0) break;
      iVar1 = *(int *)(param_1 + 0x18);
    }
  }
  __s = *(void **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x1c) != 0) {
    memset(__s,0,(long)*(int *)(param_1 + 0x1c) << 4);
    __s = *(void **)(param_1 + 0x10);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18) = 0x3fffffff7fffffff;
  FUN_0121c4d4(param_1);
  return;
}

