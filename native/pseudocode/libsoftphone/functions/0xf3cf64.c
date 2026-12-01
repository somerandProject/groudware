// rea decompile_all
// name: FUN_00f3cf64
// address: 0xf3cf64
// body: available
// range: 0xf3cf64-0xf3d0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf3d0e8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f3cf64(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_28 [8];
  
  if (*(char *)(param_1 + 0x21) == '\0') {
    if (*(char *)(param_1 + 0x89) == '\0') {
      lVar1 = param_1 + 0xe8;
      FUN_00f7c49c(auStack_28,lVar1);
      if (*(char *)(param_1 + 0x22) == '\0') {
        *(undefined1 *)(param_1 + 0x22) = 1;
        FUN_00f7c4a8(auStack_28);
        FUN_00f3c6e8(param_1,0);
        (**(code **)(**(long **)(param_1 + 0x30) + 0x30))();
        (**(code **)(**(long **)(param_1 + 0x38) + 0x28))();
        FUN_00f7c49c(auStack_28,lVar1);
                    /* try { // try from 00f3d030 to 00f3d067 has its CatchHandler @ 00f3d104 */
        FUN_00f4e840(*(undefined8 *)(param_1 + 0xf8));
        FUN_00f4e8a4(*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0x78),0);
        FUN_00f25228(*(undefined8 *)(param_1 + 0x90),0);
        FUN_00f1f908(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xf8),0);
        FUN_00f20d54(*(undefined8 *)(param_1 + 0x98));
        FUN_00f7c4a8(auStack_28);
        *(undefined1 *)(param_1 + 0x70) = 0;
        FUN_00f3d11c(param_1,0);
      }
      else {
        FUN_00f7c4a8(auStack_28);
        FUN_00f7c49c(auStack_28,lVar1);
        while ((*(char *)(param_1 + 0x21) == '\0' && (*(char *)(param_1 + 0x22) != '\0'))) {
                    /* try { // try from 00f3cfc8 to 00f3cfd3 has its CatchHandler @ 00f3d108 */
          FUN_00f7c488(param_1 + 0xf0,lVar1);
        }
        FUN_00f7c4a8(auStack_28);
      }
      return;
    }
    uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f3d0c0 to 00f3d0d3 has its CatchHandler @ 00f3d0ec */
    FUN_00f1a31c(uVar2,0xd,
                 "abort() can only be called when IndexWriter was opened with autoCommit=false",0);
  }
  else {
    uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f3d09c to 00f3d0af has its CatchHandler @ 00f3d0f0 */
    FUN_00f1a31c(uVar2,0x12,"this IndexWriter is closed",0);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar2,&PTR_PTR_013deb18,FUN_00f1a418);
}

