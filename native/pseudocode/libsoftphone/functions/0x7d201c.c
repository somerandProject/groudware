// rea decompile_all
// name: FUN_007d201c
// address: 0x7d201c
// body: available
// range: 0x7d201c-0x7d21d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7d21d4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d201c(long param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined4 *local_1b0;
  undefined4 local_1a8;
  undefined4 *local_1a0;
  undefined4 local_198;
  undefined4 *local_190;
  undefined4 local_188;
  undefined4 *local_180;
  undefined4 local_178;
  undefined4 *local_170;
  undefined4 local_168;
  undefined4 *local_160;
  undefined4 local_158 [2];
  undefined8 *apuStack_150 [5];
  undefined1 auStack_128 [232];
  
                    /* try { // try from 007d203c to 007d204f has its CatchHandler @ 007d2264 */
  FUN_007d2c98(&local_160,&DAT_014479e8,param_1);
                    /* try { // try from 007d2050 to 007d205b has its CatchHandler @ 007d2244 */
  lVar1 = FUN_012a15a4(&local_160);
  apuStack_150[3] = &DAT_013a97e0;
  FUN_0126cb58(auStack_128);
  if (*(char *)(lVar1 + 0xa10) != '\0') {
    uVar3 = __cxa_allocate_exception(0x120);
                    /* try { // try from 007d2154 to 007d215b has its CatchHandler @ 007d2210 */
    FUN_00674d90(&local_180,param_1 + 8);
    local_170 = &DAT_002bc31a;
    if (local_180 != (undefined4 *)0x0) {
      local_170 = local_180;
    }
    local_168 = local_178;
                    /* try { // try from 007d217c to 007d218b has its CatchHandler @ 007d21fc */
    FUN_007d5204(&local_160,&local_170);
    lVar1 = *(long *)(local_160 + -8);
    *(char **)((long)local_158 + lVar1) =
         "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Preferences.ROKey.cpp"
    ;
    *(undefined8 *)((long)apuStack_150 + lVar1) = 0x5e00000071;
                    /* try { // try from 007d21b0 to 007d21d7 has its CatchHandler @ 007d21dc */
    FUN_007d2338(uVar3,&local_160);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&PTR_PTR_013bea00,FUN_007d247c);
  }
  lVar1 = *(long *)(lVar1 + 0x128);
                    /* try { // try from 007d2084 to 007d208b has its CatchHandler @ 007d2240 */
  FUN_00674d90(&local_160,param_1 + 8);
  plVar2 = (long *)(lVar1 + 0x60);
  local_190 = &DAT_002bc31a;
  if (local_160 != (undefined4 *)0x0) {
    local_190 = local_160;
  }
  local_188 = local_158[0];
                    /* try { // try from 007d20b8 to 007d20bf has its CatchHandler @ 007d222c */
  plVar2 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_190);
  FUN_0121c4d4(&local_160);
  if (plVar2 != (long *)0x0) {
    local_1a8 = (undefined4)plVar2[2];
    local_1b0 = &DAT_002bc31a;
    if ((undefined4 *)plVar2[1] != (undefined4 *)0x0) {
      local_1b0 = (undefined4 *)plVar2[1];
    }
                    /* try { // try from 007d20e8 to 007d20f7 has its CatchHandler @ 007d2228 */
    FUN_007d24bc(&local_160,&local_1b0,param_2);
    local_1a0 = &DAT_002bc31a;
    if (local_160 != (undefined4 *)0x0) {
      local_1a0 = local_160;
    }
    local_198 = local_158[0];
                    /* try { // try from 007d2118 to 007d2123 has its CatchHandler @ 007d2224 */
    (**(code **)(*plVar2 + 0x28))(plVar2,&local_1a0);
    FUN_0121c4d4(&local_160);
  }
  return;
}

