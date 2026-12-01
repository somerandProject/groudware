// rea decompile_all
// name: FUN_006cec9c
// address: 0x6cec9c
// body: available
// range: 0x6cec9c-0x6ced8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006cec9c(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  void *local_28;
  
  FUN_006e79ec(auStack_e8);
                    /* try { // try from 006cecbc to 006ceccb has its CatchHandler @ 006ceda4 */
  FUN_0096c414(&local_28,auStack_e8,param_3);
                    /* try { // try from 006ceccc to 006cecd7 has its CatchHandler @ 006ced94 */
  FUN_006ce8b8(param_1,&local_28);
  if (local_28 != (void *)0x0) {
    if (*(int *)((long)local_28 + 100) == 2) {
                    /* try { // try from 006cecec to 006cecf3 has its CatchHandler @ 006ced90 */
      FUN_0096bf10(local_28);
    }
    iVar1 = *(int *)((long)local_28 + 0x68);
    iVar2 = iVar1 + -1;
    *(int *)((long)local_28 + 0x68) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      FUN_0096cc04(local_28);
      operator_delete(local_28);
    }
  }
  FUN_006b7208(auStack_38);
  FUN_0121c4d4(auStack_48);
  FUN_0121c4d4(auStack_58);
  FUN_0121c4d4(auStack_68);
  FUN_0121c4d4(auStack_78);
  FUN_0121c4d4(auStack_88);
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_a8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_d8);
  FUN_0121c4d4(auStack_e8);
  return;
}

