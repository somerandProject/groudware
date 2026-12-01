// rea decompile_all
// name: FUN_00c6c054
// address: 0xc6c054
// body: available
// range: 0xc6c054-0xc6c127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6c054(void)

{
  undefined8 *puVar1;
  ulong uVar2;
  long *plVar3;
  long local_58;
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  long *local_18;
  
  FUN_006fe7a4(0);
  FUN_0071405c(&local_58);
                    /* try { // try from 00c6c07c to 00c6c083 has its CatchHandler @ 00c6c14c */
  FUN_00713f14(&local_58);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  uVar2 = thunk_FUN_01307b0c();
  if ((uVar2 & 1) == 0) {
    FUN_0109b820(&local_58);
    puVar1 = local_50;
    plVar3 = operator_new(0x20);
    *plVar3 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar3 + 1);
    *plVar3 = (long)&PTR_LAB_013e1e60;
    plVar3[1] = local_58;
    plVar3[2] = (long)puVar1;
    plVar3[3] = (long)thunk_FUN_01307b0c;
                    /* try { // try from 00c6c0e8 to 00c6c0ff has its CatchHandler @ 00c6c128 */
    local_18 = plVar3;
    FUN_0130ac14(&local_18,100,2,0,0);
    if (local_18 != (long *)0x0) {
      (**(code **)(*local_18 + 8))();
    }
  }
  return;
}

