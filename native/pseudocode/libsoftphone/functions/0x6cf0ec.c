// rea decompile_all
// name: FUN_006cf0ec
// address: 0x6cf0ec
// body: available
// range: 0x6cf0ec-0x6cf1eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006cf0ec(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  pvVar3 = (void *)FUN_012a18cc();
  if (pvVar3 != (void *)0x0) {
    *(int *)((long)pvVar3 + 0x68) = *(int *)((long)pvVar3 + 0x68) + 1;
  }
                    /* try { // try from 006cf120 to 006cf12b has its CatchHandler @ 006cf200 */
  FUN_006e79ec(auStack_f0,param_2);
                    /* try { // try from 006cf12c to 006cf13b has its CatchHandler @ 006cf1f0 */
  FUN_0096cf28(pvVar3,auStack_f0);
  FUN_006b7208(auStack_40);
  FUN_0121c4d4(auStack_50);
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  if (*(int *)((long)pvVar3 + 100) == 2) {
                    /* try { // try from 006cf1b0 to 006cf1b7 has its CatchHandler @ 006cf1ec */
    FUN_0096bf10(pvVar3);
  }
  iVar1 = *(int *)((long)pvVar3 + 0x68);
  iVar2 = iVar1 + -1;
  *(int *)((long)pvVar3 + 0x68) = iVar2;
  if (iVar2 == 0 || iVar1 < 1) {
    FUN_0096cc04(pvVar3);
    operator_delete(pvVar3);
  }
  return;
}

