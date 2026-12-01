// rea decompile_all
// name: FUN_010cd9b0
// address: 0x10cd9b0
// body: available
// range: 0x10cd9b0-0x10cda13 inclusive
// range: 0x10cda24-0x10cda33 inclusive
// range: 0x10cda90-0x10cdae3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10cdacc to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010cd9b0(undefined8 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  void *__dest;
  void *__s;
  
  __dest = operator_new__(-(ulong)(param_2 >> 0x1f) & 0xffffffe000000000 | (ulong)param_2 << 5);
  iVar1 = *(int *)(param_1 + 1);
  if ((iVar1 != 0) && ((void *)*param_1 != __dest)) {
    uVar3 = (long)iVar1 & 0x7ffffffffffffff;
    if (uVar3 * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010cda10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)*(int *)(&DAT_003195e0 + uVar3 * 8) + 0x10cda04))();
      return;
    }
    memmove(__dest,(void *)*param_1,(long)iVar1 << 5);
  }
  iVar2 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar1;
  *(uint *)((long)param_1 + 0xc) = param_2;
  __s = (void *)*param_1;
  *param_1 = __dest;
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 << 5);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

