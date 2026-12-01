// rea decompile_all
// name: FUN_0116238c
// address: 0x116238c
// body: available
// range: 0x116238c-0x116252b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0116238c(long param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  undefined8 uVar4;
  long *plVar5;
  long *local_58;
  long *local_50;
  undefined4 local_44;
  long *local_40;
  long *local_38;
  
  if (*(int *)(param_1 + 0x40) == param_2) {
    bVar3 = true;
  }
  else if (*(int *)(param_1 + 0x40) == 7) {
    bVar3 = false;
  }
  else {
    lVar1 = param_1 + 0x100;
    FUN_0109ef70(lVar1);
    if ((*(int *)(param_1 + 0x40) == 0) || (param_2 == 7)) {
      local_38 = *(long **)(param_1 + 0xf8);
      *(int *)(param_1 + 0x40) = param_2;
      if (local_38 != (long *)0x0) {
        *(undefined8 *)(param_1 + 0xf8) = 0;
                    /* try { // try from 01162490 to 0116249b has its CatchHandler @ 01162554 */
        FUN_0109ecb0(lVar1,&local_38);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
    else {
      uVar4 = (**(code **)(**(long **)(param_1 + 0x78) + 0x68))();
      local_44 = (undefined4)uVar4;
      FUN_010b4d0c(&local_40,uVar4,param_1 + 200,&local_44);
      if (local_40 == (long *)0x0) {
        local_58 = *(long **)(param_1 + 0xf8);
        *(undefined8 *)(param_1 + 0xf8) = 0;
        *(undefined4 *)(param_1 + 0x40) = 7;
                    /* try { // try from 011624d0 to 011624db has its CatchHandler @ 0116252c */
        FUN_0109ecb0(lVar1,&local_58);
        if (local_58 != (long *)0x0) {
          (**(code **)(*local_58 + 8))();
        }
        local_58 = (long *)0xffffffffffffffff;
      }
      else {
        local_50 = *(long **)(param_1 + 0xf8);
        *(int *)(param_1 + 0x40) = param_2;
        *(undefined8 *)(param_1 + 0xf8) = 0;
                    /* try { // try from 01162428 to 01162433 has its CatchHandler @ 01162580 */
        FUN_0109ecb0(lVar1,&local_50);
        if (local_50 != (long *)0x0) {
          (**(code **)(*local_50 + 8))();
        }
        plVar2 = local_40;
        plVar5 = *(long **)(param_1 + 0xf8);
        local_40 = (long *)0x0;
        local_50 = (long *)0xffffffffffffffff;
        *(long **)(param_1 + 0xf8) = plVar2;
        if ((plVar5 != plVar2) && (plVar5 != (long *)0x0)) {
          (**(code **)(*plVar5 + 8))();
        }
      }
      if (local_40 != (long *)0x0) {
        (**(code **)(*local_40 + 8))();
      }
    }
    bVar3 = *(int *)(param_1 + 0x40) == param_2;
  }
  return bVar3;
}

