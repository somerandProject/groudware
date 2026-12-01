// rea decompile_all
// name: FUN_00e32750
// address: 0xe32750
// body: available
// range: 0xe32750-0xe32873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e32750(long param_1,long param_2,long param_3,long param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *local_68;
  
  lVar3 = param_1;
  do {
    lVar4 = lVar3;
    lVar3 = *(long *)(lVar4 + 200);
  } while (*(long *)(lVar4 + 200) != 0);
  do {
    if (*(long *)(lVar4 + param_4 + 0x28) != 0) {
      plVar1 = operator_new(0x58);
      *plVar1 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar1 + 1);
      plVar1[8] = 0;
      *plVar1 = (long)&PTR_FUN_013e8718;
      plVar1[6] = 0;
      plVar1[5] = 0;
      *(undefined8 *)((long)plVar1 + 0x37) = 0;
      plVar1[4] = 0;
      plVar1[3] = 0;
      plVar2 = *(long **)(lVar4 + param_4 + 0x28);
      if (plVar2 != (long *)0x0) {
                    /* try { // try from 00e32808 to 00e3280b has its CatchHandler @ 00e32874 */
        lVar3 = (**(code **)(*plVar2 + 8))();
        plVar1[8] = lVar3;
      }
      lVar3 = param_5[1];
      plVar1[9] = *param_5;
      plVar1[10] = lVar3;
      if (lVar3 != 0) {
        FUN_013a0a00(1,lVar3 + 8);
      }
      plVar1[1] = param_2;
      plVar1[2] = param_3;
                    /* try { // try from 00e32830 to 00e3283b has its CatchHandler @ 00e32888 */
      local_68 = plVar1;
      FUN_0109ecb0(param_1 + 0xd8,&local_68);
      if (local_68 != (long *)0x0) {
        (**(code **)(*local_68 + 8))();
      }
      local_68 = (long *)0xffffffffffffffff;
    }
    lVar4 = *(long *)(lVar4 + 0xd0);
  } while (lVar4 != 0);
  return;
}

