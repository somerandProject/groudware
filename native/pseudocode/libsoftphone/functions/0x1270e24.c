// rea decompile_all
// name: FUN_01270e24
// address: 0x1270e24
// body: available
// range: 0x1270e24-0x1270f07 inclusive
// range: 0x1270f0c-0x1270f9b inclusive
// range: 0x1270fac-0x1270fbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1270fb8 to 0x13a0cc0 FUN_013a0cc0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01270e24(long param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auVar5 [12];
  char *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  if (*(long *)(param_1 + 0x58) != 0) {
                    /* try { // try from 01270e58 to 01270e63 has its CatchHandler @ 01270f04 */
    if ((*(int *)(param_1 + 0xe8) != 0) &&
       (iVar1 = (**(code **)(*param_2 + 0x6c0))
                          (param_2,*(undefined8 *)(*(long *)(param_1 + 0x58) + 8)), iVar1 != 0)) {
      auVar5 = FUN_0127a730("/builds/master/acrobits/ali/src/JNI/ali_jni_class.cpp",0x14d00000035);
      uVar2 = auVar5._0_8_;
                    /* catch(type#1 @ 013a9a10) { ... } // from try @ 01270e58 with catch @ 01270f04
                       catch(type#1 @ 013a9a10) { ... } // from try @ 01270ecc with catch @ 01270f04
                        */
                    /* catch(type#1 @ 013a9a10) { ... } // from try @ 01270e84 with catch @ 01270f0c
                        */
      if (auVar5._8_4_ == 1) {
        lVar4 = __cxa_begin_catch(uVar2);
        local_70 = "unloading class %{}";
        local_68 = 0x13;
                    /* try { // try from 01270f38 to 01270f4f has its CatchHandler @ 01270fac */
        uVar2 = FUN_0064d36c(param_1);
        FUN_00652d10(&local_60,&local_70,uVar2);
        local_50 = &DAT_002bc31a;
        if (local_60 != (undefined4 *)0x0) {
          local_50 = local_60;
        }
        local_48 = local_58;
                    /* try { // try from 01270f74 to 01270f8b has its CatchHandler @ 01270f9c */
        FUN_0107ed00(lVar4 + 0x18,"/builds/master/acrobits/ali/src/JNI/ali_jni_class.cpp",
                     0x15800000035,&local_50);
        FUN_0121c4d4(&local_60);
                    /* try { // try from 01270f94 to 01270f97 has its CatchHandler @ 01270f98 */
        uVar2 = __cxa_rethrow();
                    /* catch() { ... } // from try @ 01270f94 with catch @ 01270f98 */
                    /* catch() { ... } // from try @ 01270f38 with catch @ 01270fac */
                    /* try { // try from 01270fb0 to 01270fb3 has its CatchHandler @ 01270fbc */
        __cxa_end_catch();
      }
                    /* WARNING: Subroutine does not return */
      FUN_013a0cc0(uVar2);
    }
    if (*(int *)(param_1 + 200) != 0) {
      puVar3 = *(undefined8 **)(param_1 + 0xc0);
      lVar4 = (long)*(int *)(param_1 + 200) << 3;
      do {
                    /* try { // try from 01270e84 to 01270e87 has its CatchHandler @ 01270f0c */
        (**(code **)(*(long *)*puVar3 + 0x28))();
        puVar3 = puVar3 + 1;
        lVar4 = lVar4 + -8;
      } while (lVar4 != 0);
    }
    if (*(int *)(param_1 + 0xd8) != 0) {
      puVar3 = *(undefined8 **)(param_1 + 0xd0);
      lVar4 = (long)*(int *)(param_1 + 0xd8) << 3;
      do {
                    /* try { // try from 01270eb0 to 01270eb3 has its CatchHandler @ 01270f08 */
        (**(code **)(*(long *)*puVar3 + 0x28))();
        puVar3 = puVar3 + 1;
        lVar4 = lVar4 + -8;
      } while (lVar4 != 0);
    }
    local_40 = 0;
    local_38 = 0;
                    /* try { // try from 01270ecc to 01270f03 has its CatchHandler @ 01270f04 */
    FUN_0126c7c8(param_1 + 0x50,0,&local_40,3);
  }
  return;
}

