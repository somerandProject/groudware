// rea decompile_all
// name: FUN_006cf33c
// address: 0x6cf33c
// body: available
// range: 0x6cf33c-0x6cf423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6cf420 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006cf33c(undefined8 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  pvVar5 = (void *)FUN_012a18cc();
  if (pvVar5 != (void *)0x0) {
    *(int *)((long)pvVar5 + 0x68) = *(int *)((long)pvVar5 + 0x68) + 1;
  }
  uVar3 = *(int *)((long)pvVar5 + 0x30) - param_2;
  uVar1 = uVar3 - 1;
  if ((int)uVar3 <= (int)(uVar3 - 1)) {
    uVar1 = uVar3;
  }
  uVar8 = (ulong)uVar1;
  if (uVar1 != 0) {
    lVar6 = *(long *)((long)pvVar5 + 0x28) + (long)param_2 * 0xc0;
    lVar7 = lVar6;
    do {
                    /* try { // try from 006cf39c to 006cf3a7 has its CatchHandler @ 006cf42c */
      lVar7 = lVar7 + 0xc0;
      FUN_006cff5c(lVar6,lVar7);
      uVar8 = uVar8 - 1;
      lVar6 = lVar6 + 0xc0;
    } while (uVar8 != 0);
  }
  FUN_006d0078((long *)((long)pvVar5 + 0x28),1);
                    /* try { // try from 006cf3c4 to 006cf3cb has its CatchHandler @ 006cf428 */
  FUN_0096bd6c(pvVar5);
  if (*(int *)((long)pvVar5 + 100) == 2) {
                    /* try { // try from 006cf3d8 to 006cf3df has its CatchHandler @ 006cf424 */
    FUN_0096bf10(pvVar5);
  }
  iVar2 = *(int *)((long)pvVar5 + 0x68);
  iVar4 = iVar2 + -1;
  *(int *)((long)pvVar5 + 0x68) = iVar4;
  if (iVar4 == 0 || iVar2 < 1) {
    FUN_0096cc04(pvVar5);
    operator_delete(pvVar5);
    return;
  }
  return;
}

