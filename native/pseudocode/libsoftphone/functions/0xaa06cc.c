// rea decompile_all
// name: FUN_00aa06cc
// address: 0xaa06cc
// body: available
// range: 0xaa06cc-0xaa083f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa06cc(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *local_58;
  undefined1 auStack_50 [16];
  long *local_28;
  
  iVar1 = *(int *)(param_2 + 8);
  if ((iVar1 == 0) && (*(int *)(*(long *)(*(long *)(param_1 + 8) + 0x308) + 0xfe0) != 0)) {
    plVar2 = *(long **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00aa07cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 8))();
      return;
    }
  }
  else {
                    /* try { // try from 00aa06f4 to 00aa071f has its CatchHandler @ 00aa08bc */
    plVar2 = operator_new(0x10);
    *plVar2 = (long)&PTR_LAB_013d5e68;
    plVar2[1] = param_1;
    if (iVar1 == 0) {
                    /* try { // try from 00aa07d0 to 00aa07db has its CatchHandler @ 00aa08bc */
      plVar3 = operator_new(0x70);
                    /* try { // try from 00aa07e4 to 00aa07eb has its CatchHandler @ 00aa0840 */
      local_28 = plVar2;
      FUN_00aaaafc(plVar3,&local_28);
      plVar2 = *(long **)(param_1 + 0x98);
      *(long **)(param_1 + 0x98) = plVar3;
      if ((plVar2 != plVar3) && (plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 8))();
      }
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 8))();
      }
    }
    else {
      plVar3 = operator_new(0x98);
                    /* try { // try from 00aa0724 to 00aa0737 has its CatchHandler @ 00aa08a8 */
      FUN_0121c350(auStack_50,param_2,0,0x7fffffff);
                    /* try { // try from 00aa073c to 00aa074b has its CatchHandler @ 00aa0874 */
      local_58 = plVar2;
      FUN_00aa8484(plVar3,auStack_50,&local_58);
      plVar2 = *(long **)(param_1 + 0x98);
      *(long **)(param_1 + 0x98) = plVar3;
      if ((plVar2 != plVar3) && (plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 8))();
      }
      if (local_58 != (long *)0x0) {
        (**(code **)(*local_58 + 8))();
      }
      local_58 = (long *)0xffffffffffffffff;
      FUN_0121c4d4(auStack_50);
    }
  }
  return;
}

