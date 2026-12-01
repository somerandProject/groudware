// rea decompile_all
// name: FUN_00f1c678
// address: 0xf1c678
// body: available
// range: 0xf1c678-0xf1c85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf1c7f8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf1c85c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f1c678(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  char *__s;
  size_t sVar5;
  ulong *puVar6;
  undefined8 uVar7;
  byte local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  ulong local_40;
  
  if (param_1[5] != 0) {
    (**(code **)(*param_1 + 0x40))();
    if ((char)param_1[7] != '\0') {
      uVar7 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f1c72c to 00f1c73f has its CatchHandler @ 00f1c8ac */
      FUN_00f1a31c(uVar7,0x13,
                   "IndexReader out of date and no longer valid for delete, undelete, or setNorm operations"
                   ,0);
LAB_00f1c848:
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar7,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    if (param_1[6] == 0) {
      plVar1 = (long *)(**(code **)(*(long *)param_1[9] + 0x60))
                                 ((long *)param_1[9],PTR_s_write_lock_0141bb10);
      uVar2 = FUN_00f764d8(plVar1,DAT_0141bb08);
      if ((uVar2 & 1) == 0) {
        FUN_00f1c8c0(local_68,"Index locked for write: ");
                    /* try { // try from 00f1c75c to 00f1c77b has its CatchHandler @ 00f1c890 */
        __s = (char *)(**(code **)(*plVar1 + 0x10))(plVar1);
        sVar5 = strlen(__s);
        puVar6 = (ulong *)FUN_00f1cf34(local_68,__s,sVar5);
        local_40 = puVar6[2];
        uStack_48 = puVar6[1];
        local_50 = *puVar6;
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
        if ((local_68[0] & 1) != 0) {
          operator_delete(local_58);
        }
        (**(code **)(*plVar1 + 8))(plVar1);
        uVar7 = __cxa_allocate_exception(0x18);
        uVar2 = (ulong)&local_50 | 1;
        if ((local_50 & 1) != 0) {
          uVar2 = local_40;
        }
                    /* try { // try from 00f1c7d8 to 00f1c7e3 has its CatchHandler @ 00f1c874 */
        FUN_00f1a31c(uVar7,0x14,uVar2,0);
                    /* try { // try from 00f1c7e4 to 00f1c7fb has its CatchHandler @ 00f1c864 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar7,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      param_1[6] = (long)plVar1;
      lVar3 = FUN_00f4f4b0(param_1[9]);
      lVar4 = FUN_00f4f498(param_1[5]);
      if (lVar4 < lVar3) {
        *(undefined1 *)(param_1 + 7) = 1;
        (**(code **)(*(long *)param_1[6] + 0x28))();
        if (plVar1 != (long *)0x0) {
          (**(code **)(*plVar1 + 8))(plVar1);
        }
        uVar7 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f1c834 to 00f1c847 has its CatchHandler @ 00f1c860 */
        FUN_00f1a31c(uVar7,0x13,
                     "IndexReader out of date and no longer valid for delete, undelete, or setNorm operations"
                     ,0);
        goto LAB_00f1c848;
      }
    }
  }
  return;
}

