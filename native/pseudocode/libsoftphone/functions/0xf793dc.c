// rea decompile_all
// name: FUN_00f793dc
// address: 0xf793dc
// body: available
// range: 0xf793dc-0xf794b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f793dc(undefined8 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  void *pvVar4;
  int iVar5;
  
  pvVar4 = (void *)param_1[2];
  __dest = (void *)*param_1;
  iVar5 = *(int *)(param_1 + 1);
  iVar2 = *(int *)(param_1 + 3);
  iVar3 = (iVar5 - (int)((ulong)((long)pvVar4 - (long)__dest) >> 2)) - iVar2;
  if (param_2 <= iVar3) {
    return iVar3;
  }
  if (iVar2 != 0) {
    if (pvVar4 == __dest) goto joined_r0x00f7949c;
    memmove(__dest,pvVar4,(long)iVar2 << 2);
    __dest = (void *)*param_1;
    iVar5 = iVar3 + (int)((ulong)(param_1[2] - (long)__dest) >> 2);
  }
  param_1[2] = __dest;
  pvVar4 = __dest;
  iVar3 = iVar5;
joined_r0x00f7949c:
  if (iVar3 < param_2) {
    uVar1 = (param_2 - iVar3) + *(int *)(param_1 + 1);
    pvVar4 = realloc(pvVar4,-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    *param_1 = pvVar4;
    *(uint *)(param_1 + 1) = uVar1;
    param_1[2] = pvVar4;
    return param_2;
  }
  return iVar3;
}

