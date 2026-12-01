// rea decompile_all
// name: FUN_006cf440
// address: 0x6cf440
// body: available
// range: 0x6cf440-0x6cf537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006cf440(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pvVar6 = (void *)FUN_012a18cc();
  if (pvVar6 != (void *)0x0) {
    *(int *)((long)pvVar6 + 0x68) = *(int *)((long)pvVar6 + 0x68) + 1;
  }
  uStack_48 = param_2[1];
  local_50 = *param_2;
  plVar1 = (long *)((long)pvVar6 + 0x28);
                    /* try { // try from 006cf484 to 006cf48f has its CatchHandler @ 006cf53c */
  iVar5 = FUN_006d0134(plVar1,&local_50);
  uVar4 = *(int *)((long)pvVar6 + 0x30) - iVar5;
  if (uVar4 != 0) {
    uVar2 = uVar4 - 1;
    if ((int)uVar4 <= (int)(uVar4 - 1)) {
      uVar2 = uVar4;
    }
    uVar9 = (ulong)uVar2;
    if (uVar2 != 0) {
      lVar7 = *plVar1 + (long)iVar5 * 0xc0;
      lVar8 = lVar7;
      do {
                    /* try { // try from 006cf4bc to 006cf4c7 has its CatchHandler @ 006cf540 */
        lVar8 = lVar8 + 0xc0;
        FUN_006cff5c(lVar7,lVar8);
        uVar9 = uVar9 - 1;
        lVar7 = lVar7 + 0xc0;
      } while (uVar9 != 0);
    }
    FUN_006d0078(plVar1,1);
  }
                    /* try { // try from 006cf4e4 to 006cf4eb has its CatchHandler @ 006cf53c */
  FUN_0096bd6c(pvVar6);
  if (*(int *)((long)pvVar6 + 100) == 2) {
                    /* try { // try from 006cf4f8 to 006cf4ff has its CatchHandler @ 006cf538 */
    FUN_0096bf10(pvVar6);
  }
  iVar5 = *(int *)((long)pvVar6 + 0x68);
  iVar3 = iVar5 + -1;
  *(int *)((long)pvVar6 + 0x68) = iVar3;
  if (iVar3 == 0 || iVar5 < 1) {
    FUN_0096cc04(pvVar6);
    operator_delete(pvVar6);
  }
  return;
}

