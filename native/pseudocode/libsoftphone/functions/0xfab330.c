// rea decompile_all
// name: WebRtc_SoftResetBinaryDelayEstimatorFarend
// address: 0xfab330
// body: available
// range: 0xfab330-0xfab3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfab3e0 to 0x13a49a0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WebRtc_SoftResetBinaryDelayEstimatorFarend(BinaryDelayEstimatorFarend*, int) */

void WebRtc_SoftResetBinaryDelayEstimatorFarend(BinaryDelayEstimatorFarend *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  size_t __n;
  ulong __n_00;
  
  uVar1 = -param_2;
  if (-1 < param_2) {
    uVar1 = param_2;
  }
  if (param_2 == 0) {
    return;
  }
  lVar5 = (long)(int)uVar1;
  lVar2 = lVar5;
  if (param_2 < 1) {
    lVar2 = 0;
  }
  lVar3 = 0;
  if (param_2 < 1) {
    lVar3 = lVar5;
  }
  __n = (*(int *)(param_1 + 0x10) - lVar5) * 4;
  lVar4 = 0;
  if (param_2 < 1) {
    lVar4 = *(int *)(param_1 + 0x10) - lVar5;
  }
  memmove((void *)(*(long *)(param_1 + 8) + lVar2 * 4),(void *)(*(long *)(param_1 + 8) + lVar3 * 4),
          __n);
  __n_00 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  memset((void *)(*(long *)(param_1 + 8) + lVar4 * 4),0,__n_00);
  memmove((void *)(*(long *)param_1 + lVar2 * 4),(void *)(*(long *)param_1 + lVar3 * 4),__n);
  memset((void *)(*(long *)param_1 + lVar4 * 4),0,__n_00);
  return;
}

