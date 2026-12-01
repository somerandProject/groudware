// rea decompile_all
// name: FUN_00b580fc
// address: 0xb580fc
// body: available
// range: 0xb580fc-0xb581cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b580fc(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  
                    /* try { // try from 00b5810c to 00b58137 has its CatchHandler @ 00b581d4 */
  FUN_0130ace0();
  FUN_00b564cc(*(undefined8 *)(param_1 + 0x50),param_1);
  uVar1 = *(undefined8 *)(param_1 + 0x50);
  uVar3 = (**(code **)(**(long **)(param_1 + 0x48) + 0x10))();
  FUN_00b5671c(uVar1,uVar3);
  plVar4 = *(long **)(param_1 + 0x58);
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00b5815c to 00b58163 has its CatchHandler @ 00b581cc */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (*(long **)(param_1 + 0x48) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x48) + 8))();
  }
  plVar4 = *(long **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00b581b8 to 00b581bb has its CatchHandler @ 00b581d0 */
    (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return;
}

