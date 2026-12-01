// rea decompile_all
// name: FUN_00a01704
// address: 0xa01704
// body: available
// range: 0xa01704-0xa01873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa01870 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a01704(long param_1)

{
  int iVar1;
  long *plVar2;
  
  FUN_0121c4d4(param_1 + 0x280);
  FUN_0121c4d4(param_1 + 0x270);
  FUN_009feba4(param_1 + 0x248);
  FUN_009ff6b0(param_1 + 0x238);
  FUN_009ff6b0(param_1 + 0x228);
  FUN_00a01878(param_1 + 0x218);
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0x7fffffff;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0x7fffffff;
  FUN_0122c6f4(param_1 + 0x1a0);
  FUN_0121c4d4(param_1 + 400);
  FUN_0121c4d4(param_1 + 0x180);
  FUN_0121c4d4(param_1 + 0x170);
  FUN_0121c4d4(param_1 + 0x160);
  FUN_0121c4d4(param_1 + 0x150);
  FUN_0121c4d4(param_1 + 0x140);
  FUN_0121c4d4(param_1 + 0x130);
  FUN_0121c4d4(param_1 + 0x120);
  FUN_0121c4d4(param_1 + 0x110);
  FUN_0121c4d4(param_1 + 0x100);
  FUN_0121c4d4(param_1 + 0xf0);
  FUN_0121c4d4(param_1 + 0xe0);
  FUN_0121c4d4(param_1 + 0xd0);
  FUN_0121c4d4(param_1 + 0xc0);
  FUN_0121c4d4(param_1 + 0xb0);
  plVar2 = *(long **)(param_1 + 0xa0);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00a0180c to 00a01813 has its CatchHandler @ 00a01874 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0121c4d4(param_1 + 0x88);
  FUN_0121c4d4(param_1 + 0x60);
  FUN_0121c4d4(param_1 + 0x48);
  FUN_0121c4d4(param_1 + 0x20);
  FUN_0121c4d4(param_1 + 0x10);
  return;
}

