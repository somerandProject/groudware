// rea decompile_all
// name: FUN_00f35cb8
// address: 0xf35cb8
// body: available
// range: 0xf35cb8-0xf35e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf35e20 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f35cb8(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(*(long *)(param_1 + 8) + 0x5c);
  uVar2 = FUN_00f3cc8c(**(undefined8 **)(param_1 + 0x68));
  uVar1 = *(uint *)(param_1 + 0x10);
  if (0 < (int)uVar1) {
    uVar6 = 0;
    do {
      if (*(ulong *)(param_1 + 0x28) <= uVar6) {
        uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f35df8 to 00f35e0b has its CatchHandler @ 00f35e28 */
        FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
                    /* try { // try from 00f35e0c to 00f35e23 has its CatchHandler @ 00f35e24 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar6 * 8);
                    /* try { // try from 00f35d34 to 00f35d5b has its CatchHandler @ 00f35ed0 */
      uVar3 = FUN_00f1ae40(uVar5);
      if ((uVar3 & 1) != 0) {
        FUN_00f36a74(param_1,uVar5,param_2,uVar2);
      }
      uVar3 = FUN_00f1ae34(uVar5);
      if ((uVar3 & 1) != 0) {
        lVar4 = *(long *)(param_1 + 8);
        *(int *)(lVar4 + 0x58) = *(int *)(lVar4 + 0x58) + 1;
                    /* try { // try from 00f35d78 to 00f35d7f has its CatchHandler @ 00f35ea8 */
        FUN_00f2f5a4(*(undefined8 *)(lVar4 + 0x150),*(undefined8 *)(param_1 + 0x98),uVar5);
      }
      *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
  }
  if (*(int *)(param_1 + 100) < 1) {
    return;
  }
                    /* try { // try from 00f35d94 to 00f35d9b has its CatchHandler @ 00f35e3c */
  FUN_00f36e30(param_1,*(undefined8 *)(param_1 + 0x98));
  lVar4 = *(long *)(param_1 + 8);
  if (*(int *)(lVar4 + 200) < *(int *)(param_1 + 100)) {
    *(int *)(lVar4 + 200) = *(int *)(param_1 + 100);
  }
  *(undefined4 *)(param_1 + 100) = 0;
                    /* WARNING: Could not recover jumptable at 0x00f35dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(lVar4 + 0xe0) + 0x18))();
  return;
}

