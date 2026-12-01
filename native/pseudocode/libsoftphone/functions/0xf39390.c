// rea decompile_all
// name: FUN_00f39390
// address: 0xf39390
// body: available
// range: 0xf39390-0xf395cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf395cc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f39390(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  byte local_4040 [16];
  void *local_4030;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(char *)(puVar3 + 0xc) == '\0') {
    if (*(long *)(puVar3[0xb] + 0x18) != 0) {
      *(undefined1 *)(puVar3 + 0xc) = 1;
      if ((*(byte *)(puVar3 + 1) & 1) == 0) {
        lVar6 = (long)puVar3 + 9;
      }
      else {
        lVar6 = puVar3[3];
      }
                    /* try { // try from 00f393f0 to 00f3940f has its CatchHandler @ 00f395f4 */
      plVar1 = (long *)(**(code **)(*(long *)*puVar3 + 0x58))((long *)*puVar3,lVar6);
      FUN_00f75f88(plVar1,*(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x58) + 0x18));
      plVar4 = (long *)(*(long *)(param_1 + 8) + 0x58);
      lVar5 = *plVar4;
      lVar7 = *(long *)(lVar5 + 0x10);
      lVar6 = lVar5 + 8;
      if (lVar7 != lVar6) {
        do {
          lVar6 = *(long *)(lVar7 + 0x10);
                    /* try { // try from 00f39450 to 00f39467 has its CatchHandler @ 00f39628 */
          uVar2 = (**(code **)(*plVar1 + 0x28))(plVar1);
          *(undefined8 *)(lVar6 + 0x1008) = uVar2;
          FUN_00f75fec(plVar1,0);
                    /* try { // try from 00f3946c to 00f39473 has its CatchHandler @ 00f39604 */
          FUN_00f1c8c0(local_4040,lVar6 + 8);
                    /* try { // try from 00f39474 to 00f3947f has its CatchHandler @ 00f39608 */
          FUN_00f76108(plVar1,local_4040);
          if ((local_4040[0] & 1) != 0) {
            operator_delete(local_4030);
          }
          lVar7 = *(long *)(lVar7 + 8);
          plVar4 = (long *)(*(long *)(param_1 + 8) + 0x58);
          lVar5 = *plVar4;
          lVar6 = lVar5 + 8;
        } while (lVar7 != lVar6);
        lVar7 = *(long *)(lVar5 + 0x10);
      }
      for (; lVar7 != lVar6; lVar7 = *(long *)(lVar7 + 8)) {
        lVar6 = *(long *)(lVar7 + 0x10);
                    /* try { // try from 00f394a8 to 00f394cb has its CatchHandler @ 00f39624 */
        uVar2 = (**(code **)(*plVar1 + 0x28))(plVar1);
        *(undefined8 *)(lVar6 + 0x1010) = uVar2;
        FUN_00f39678(param_1,lVar6,plVar1,local_4040,0x4000);
        plVar4 = (long *)(*(long *)(param_1 + 8) + 0x58);
        lVar5 = *plVar4;
        lVar6 = lVar5 + 8;
      }
      lVar6 = *(long *)(lVar5 + 0x10);
      if (lVar6 == *plVar4 + 8) {
        if (plVar1 == (long *)0x0) {
          return;
        }
      }
      else {
        do {
          lVar5 = *(long *)(lVar6 + 0x10);
                    /* try { // try from 00f39508 to 00f3951b has its CatchHandler @ 00f39620 */
          (**(code **)(*plVar1 + 0x30))(plVar1,*(undefined8 *)(lVar5 + 0x1008));
          FUN_00f75fec(plVar1,*(undefined8 *)(lVar5 + 0x1010));
          lVar6 = *(long *)(lVar6 + 8);
        } while (lVar6 != *(long *)(*(long *)(param_1 + 8) + 0x58) + 8);
      }
                    /* try { // try from 00f39544 to 00f3954b has its CatchHandler @ 00f395e8 */
      (**(code **)(*plVar1 + 0x20))(plVar1);
      (**(code **)(*plVar1 + 8))(plVar1);
      return;
    }
    uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f395a4 to 00f395b7 has its CatchHandler @ 00f395d0 */
    FUN_00f1a31c(uVar2,1,"No entries to merge have been defined",0);
  }
  else {
    uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f39580 to 00f39593 has its CatchHandler @ 00f395d4 */
    FUN_00f1a31c(uVar2,1,"Merge already performed",0);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar2,&PTR_PTR_013deb18,FUN_00f1a418);
}

