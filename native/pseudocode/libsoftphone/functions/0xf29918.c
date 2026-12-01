// rea decompile_all
// name: FUN_00f29918
// address: 0xf29918
// body: available
// range: 0xf29918-0xf29ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf29ac0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f29918(long *param_1)

{
  ulong uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  uint *puVar6;
  
  uVar1 = (long)*(int *)((long)param_1 + 0x24) + 1;
  *(int *)((long)param_1 + 0x24) = (int)uVar1;
  if ((int)uVar1 == *(int *)(*param_1 + 0x90)) {
    return 0;
  }
  if (uVar1 < *(ulong *)(param_1[1] + 0x10)) {
    puVar6 = *(uint **)(*(long *)(param_1[1] + 8) + uVar1 * 8);
    *(undefined4 *)(param_1 + 0x17) = 0;
    param_1[2] = (long)puVar6;
    lVar5 = *(long *)(*param_1 + 8);
    uVar2 = *puVar6;
    uVar1 = (long)((ulong)uVar2 << 0x20) >> 0x2e;
    if (uVar1 < *(ulong *)(*(long *)(lVar5 + 0xe8) + 0x30)) {
      param_1[3] = *(long *)(*(long *)(*(long *)(lVar5 + 0xe8) + 0x28) + uVar1 * 8);
      *(uint *)(param_1 + 4) = DAT_0146af68 & uVar2;
      if ((int)puVar6[2] < (int)puVar6[3]) {
        FUN_00f2b310(param_1 + 5,*(undefined8 *)(lVar5 + 0xd8));
        puVar6 = (uint *)param_1[2];
        lVar5 = *(long *)(*param_1 + 8);
      }
      else {
        *(undefined4 *)(param_1 + 0xd) = 0;
        param_1[0xc] = 0;
      }
      FUN_00f2b310(param_1 + 0xe,*(undefined8 *)(lVar5 + 0xd8),puVar6[4],puVar6[5]);
      if ((int)param_1[0xc] + *(int *)((long)param_1 + 100) == (int)param_1[0xd]) {
        lVar5 = param_1[2];
        if (*(int *)(lVar5 + 0x1c) != -1) {
          *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(lVar5 + 0x18);
          *(undefined4 *)((long)param_1 + 0xbc) = *(undefined4 *)(lVar5 + 4);
          *(undefined4 *)(lVar5 + 0x1c) = 0xffffffff;
        }
      }
      else {
        uVar2 = FUN_00f74e98(param_1 + 5);
        *(uint *)(param_1 + 0x17) = (int)param_1[0x17] + (uVar2 >> 1);
        if ((uVar2 & 1) != 0) {
          *(undefined4 *)((long)param_1 + 0xbc) = 1;
          return 1;
        }
        uVar3 = FUN_00f74e98(param_1 + 5);
        *(undefined4 *)((long)param_1 + 0xbc) = uVar3;
      }
      return 1;
    }
    uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f29a98 to 00f29aab has its CatchHandler @ 00f29ac4 */
    FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
  }
  else {
    uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f29a74 to 00f29a87 has its CatchHandler @ 00f29ac8 */
    FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar4,&PTR_PTR_013deb18,FUN_00f1a418);
}

