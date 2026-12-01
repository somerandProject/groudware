// rea decompile_all
// name: FUN_00f39678
// address: 0xf39678
// body: available
// range: 0xf39678-0xf39823 inclusive
// range: 0xf39828-0xf39873 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf39820 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf39870 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f39678(long param_1,long param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 auStack_41f8 [16792];
  
                    /* try { // try from 00f396b8 to 00f396db has its CatchHandler @ 00f3989c */
  lVar2 = (**(code **)(*param_3 + 0x28))(param_3);
  plVar3 = (long *)FUN_00f72830(**(undefined8 **)(param_1 + 8),param_2 + 8,0xffffffff);
                    /* try { // try from 00f396ec to 00f396ef has its CatchHandler @ 00f39898 */
  uVar4 = (**(code **)(*plVar3 + 0x50))();
  uVar7 = uVar4;
  if (0 < (long)uVar4) {
    do {
      uVar1 = uVar7;
      if ((long)(int)param_5 <= (long)uVar7) {
        uVar1 = (long)(int)param_5;
      }
                    /* try { // try from 00f39730 to 00f3976b has its CatchHandler @ 00f398a4 */
      (**(code **)(*plVar3 + 0x20))(plVar3,param_4,uVar1 & 0xffffffff);
      (**(code **)(*param_3 + 0x18))(param_3,param_4,uVar1 & 0xffffffff);
      if (*(long *)(*(long *)(param_1 + 8) + 0x68) != 0) {
        FUN_00f52d98(0x42a00000);
      }
      uVar7 = uVar7 - (long)(int)uVar1;
    } while (0 < (long)uVar7);
  }
  if (uVar7 != 0) {
                    /* try { // try from 00f397d0 to 00f397ef has its CatchHandler @ 00f39890 */
    FUN_00f7c230(auStack_41f8,0x1064,
                 L"Non-zero remainder length after copying: %d (id: %s, length: %d, buffer size: %d)"
                 ,uVar7 & 0xffffffff,param_2 + 8,uVar4 & 0xffffffff,param_5);
    uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f397fc to 00f3980b has its CatchHandler @ 00f3987c */
    FUN_00f1a370(uVar6,1,auStack_41f8,0);
                    /* try { // try from 00f3980c to 00f39823 has its CatchHandler @ 00f39890 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
  }
                    /* try { // try from 00f3977c to 00f39783 has its CatchHandler @ 00f39894 */
  lVar5 = (**(code **)(*param_3 + 0x28))(param_3);
  if (lVar5 - lVar2 != uVar4) {
                    /* try { // try from 00f39828 to 00f3983f has its CatchHandler @ 00f3988c */
    FUN_00f7c230(auStack_41f8,100,
                 L"Difference in the output file offsets %d does not match the original file length %d"
                 ,lVar5 - lVar2,uVar4 & 0xffffffff);
    uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f3984c to 00f3985b has its CatchHandler @ 00f39878 */
    FUN_00f1a370(uVar6,1,auStack_41f8,0);
                    /* try { // try from 00f3985c to 00f39873 has its CatchHandler @ 00f3988c */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  (**(code **)(*plVar3 + 0x38))(plVar3);
                    /* WARNING: Could not recover jumptable at 0x00f397cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 8))(plVar3);
  return;
}

