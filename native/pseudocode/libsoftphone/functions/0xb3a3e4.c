// rea decompile_all
// name: FUN_00b3a3e4
// address: 0xb3a3e4
// body: available
// range: 0xb3a3e4-0xb3a54b inclusive
// range: 0xb3a550-0xb3a59f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb3a548 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb3a59c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3a3e4(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 auStack_40 [16];
  char *local_30;
  undefined4 local_28;
  
  uVar2 = *(uint *)(param_1 + 1);
  if (uVar2 == 0) {
    uVar5 = __cxa_allocate_exception(0x110);
    local_30 = "There were no counts for a key!";
    local_28 = 0x1f;
                    /* try { // try from 00b3a51c to 00b3a527 has its CatchHandler @ 00b3a5d0 */
    FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 00b3a528 to 00b3a533 has its CatchHandler @ 00b3a5bc */
    FUN_00b3a6a8(uVar5,auStack_40);
                    /* try { // try from 00b3a534 to 00b3a54b has its CatchHandler @ 00b3a5a8 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar5,&PTR_PTR_013d9e10,&LAB_008b0b50);
  }
  if ((int)uVar2 < 1) {
    uVar7 = 0;
    if (uVar2 != 0) goto LAB_00b3a454;
  }
  else {
    uVar7 = 0;
    uVar8 = uVar2;
    do {
      uVar3 = uVar8 >> 1;
      uVar6 = (uint)uVar7;
      uVar1 = uVar3 + uVar6;
      bVar4 = *(uint *)(*param_1 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) < 5;
      if (bVar4) {
        uVar6 = uVar1 + 1;
      }
      uVar7 = (ulong)uVar6;
      uVar8 = uVar8 + ~uVar3;
      if (!bVar4) {
        uVar8 = uVar3;
      }
    } while (0 < (int)uVar8);
    if (uVar6 != uVar2) {
LAB_00b3a454:
      if (*(int *)(*param_1 + (-(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4)) == 5) {
        return;
      }
    }
  }
  if ((int)uVar2 < 1) {
    uVar7 = 0;
    if (uVar2 != 0) goto LAB_00b3a4c0;
  }
  else {
    uVar7 = 0;
    uVar8 = uVar2;
    do {
      uVar3 = uVar8 >> 1;
      uVar6 = (uint)uVar7;
      uVar1 = uVar3 + uVar6;
      bVar4 = *(uint *)(*param_1 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) < 6;
      if (bVar4) {
        uVar6 = uVar1 + 1;
      }
      uVar7 = (ulong)uVar6;
      uVar8 = uVar8 + ~uVar3;
      if (!bVar4) {
        uVar8 = uVar3;
      }
    } while (0 < (int)uVar8);
    if (uVar6 != uVar2) {
LAB_00b3a4c0:
      if (*(int *)(*param_1 + (-(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4)) == 6)
      goto LAB_00b3a4d8;
    }
  }
  uVar7 = (ulong)uVar2;
LAB_00b3a4d8:
  if (0 < (int)(uVar2 - ((uint)uVar7 != uVar2))) {
    uVar5 = __cxa_allocate_exception(0x110);
    local_30 = "The Other count was missing for plural value.";
    local_28 = 0x2d;
                    /* try { // try from 00b3a570 to 00b3a57b has its CatchHandler @ 00b3a5cc */
    FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 00b3a57c to 00b3a587 has its CatchHandler @ 00b3a5a4 */
    FUN_00b3a6a8(uVar5,auStack_40);
                    /* try { // try from 00b3a588 to 00b3a59f has its CatchHandler @ 00b3a5a0 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar5,&PTR_PTR_013d9e10,&LAB_008b0b50);
  }
  return;
}

