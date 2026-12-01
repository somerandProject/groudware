// rea decompile_all
// name: FUN_00f44c8c
// address: 0xf44c8c
// body: available
// range: 0xf44c8c-0xf44d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf44d88 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f44c8c(long param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  byte local_80 [8];
  ulong local_78;
  ulong uStack_70;
  undefined1 auStack_68 [24];
  ulong local_50;
  ulong uStack_48;
  ulong local_40;
  undefined1 auStack_38 [8];
  
  FUN_00f7c49c(auStack_38,param_1 + 8);
  if (*(char *)(param_1 + 0x49) == '\0') {
    FUN_00f7c4a8(auStack_38);
    return;
  }
  uVar3 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f44ce4 to 00f44cf3 has its CatchHandler @ 00f44db4 */
  FUN_00f1c8c0(auStack_68,"merge is aborted: ");
                    /* try { // try from 00f44cf4 to 00f44d07 has its CatchHandler @ 00f44da0 */
  FUN_00f44e24(local_80,param_1,param_2);
  uVar1 = (ulong)(local_80[0] >> 1);
  uVar2 = (ulong)local_80 | 1;
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    uVar2 = uStack_70;
  }
                    /* try { // try from 00f44d24 to 00f44d2b has its CatchHandler @ 00f44d8c */
  puVar4 = (ulong *)FUN_00f1cf34(auStack_68,uVar2,uVar1);
  local_40 = puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  uVar1 = (ulong)&local_50 | 1;
  if ((local_50 & 1) != 0) {
    uVar1 = local_40;
  }
                    /* try { // try from 00f44d60 to 00f44d8b has its CatchHandler @ 00f44dbc */
  FUN_00f1a31c(uVar3,0x16,uVar1,0);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar3,&PTR_PTR_013deb18,FUN_00f1a418);
}

