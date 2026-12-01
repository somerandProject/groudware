// rea decompile_all
// name: FUN_011018c0
// address: 0x11018c0
// body: available
// range: 0x11018c0-0x11019cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011018c0(long *param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *local_28;
  
  lVar1 = *param_1;
  plVar2 = (long *)param_1[1];
  plVar5 = *(long **)(lVar1 + 0x30);
  if (plVar2 != (long *)0x0) {
    FUN_013a0a00(1,plVar2 + 1);
  }
                    /* try { // try from 011018ec to 011018f3 has its CatchHandler @ 011019f4 */
  plVar4 = operator_new(0x28);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  *plVar4 = (long)&PTR_LAB_013f4270;
  plVar4[3] = lVar1;
  plVar4[4] = (long)plVar2;
  if (plVar2 != (long *)0x0) {
    FUN_013a0a00(1,plVar2 + 1);
  }
  plVar4[1] = (long)"/builds/master/acrobits/ali/src/ali_net_low_latency_socket.cpp";
  plVar4[2] = 0x900000003e;
                    /* try { // try from 01101950 to 0110195b has its CatchHandler @ 011019d4 */
  local_28 = plVar4;
  (**(code **)(*plVar5 + 0x10))(plVar5,&local_28);
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  if ((plVar2 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar3 == 1)) {
                    /* try { // try from 01101994 to 0110199b has its CatchHandler @ 011019d0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  return;
}

