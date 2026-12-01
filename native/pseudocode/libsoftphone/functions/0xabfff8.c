// rea decompile_all
// name: FUN_00abfff8
// address: 0xabfff8
// body: available
// range: 0xabfff8-0xac00ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00abfff8(long *param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  
  *(undefined4 *)(param_1 + 5) = 0;
  if (param_1[0x11] != 0) {
    local_48 = 0x2b;
    local_50 = (long *)0x27f072;
    FUN_00c30fe4(&local_50);
    FUN_0130aca0(param_1[0x11]);
    param_1[0x11] = 0;
  }
  lVar3 = (**(code **)(*(long *)param_1[1] + 0xf0))();
  if (lVar3 != 0) {
    FUN_00ad0974();
  }
  uVar2 = (**(code **)(*param_1 + 0x18))(param_1);
  if ((uVar2 & 1) == 0) {
    FUN_0109b820(&local_50);
    plVar1 = local_50;
    lVar3 = CONCAT44(uStack_44,local_48);
    plVar4 = operator_new(0x20);
    *plVar4 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar4 + 1);
    plVar4[2] = lVar3;
    plVar4[3] = (long)param_1;
    *plVar4 = (long)&PTR_LAB_013d6b30;
    plVar4[1] = (long)plVar1;
    local_50 = plVar4;
                    /* try { // try from 00ac00b8 to 00ac00cf has its CatchHandler @ 00ac0100 */
    FUN_0130ac14(&local_50,0,0,param_1,0);
    if (local_50 != (long *)0x0) {
      (**(code **)(*local_50 + 8))();
    }
  }
  return uVar2 & 1;
}

