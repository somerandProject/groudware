// rea decompile_all
// name: FUN_006812a0
// address: 0x6812a0
// body: available
// range: 0x6812a0-0x6813cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6813a0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006812a0(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined1 auStack_168 [16];
  char *local_158;
  undefined4 local_150;
  undefined4 *local_148;
  undefined4 local_140;
  undefined **local_138;
  char *pcStack_130;
  undefined8 local_128;
  undefined4 *local_40;
  undefined4 local_38;
  
  if (DAT_01427b88 != 0) {
    puVar2 = (undefined4 *)(DAT_01427b80 + 0x10);
    lVar3 = (long)DAT_01427b88 * 0x18;
    do {
      if (puVar2[-4] == param_2) {
        *(undefined4 *)(param_1 + 1) = *puVar2;
        *param_1 = &PTR_LAB_013ad4d0;
        return;
      }
      puVar2 = puVar2 + 6;
      lVar3 = lVar3 + -0x18;
    } while (lVar3 != 0);
  }
  uVar1 = __cxa_allocate_exception(0xf8);
  local_158 = "Unknown route type: %{}";
  local_150 = 0x17;
                    /* try { // try from 00681310 to 0068132b has its CatchHandler @ 006813f8 */
  FUN_00b67df0(auStack_168,param_2);
  FUN_006810dc(&local_148,&local_158,auStack_168);
  local_40 = &DAT_002bc31a;
  if (local_148 != (undefined4 *)0x0) {
    local_40 = local_148;
  }
  local_38 = local_140;
                    /* try { // try from 0068134c to 00681357 has its CatchHandler @ 006813e8 */
  FUN_0107f418(&local_138,&local_40);
  local_138 = &PTR_FUN_013ad028;
  pcStack_130 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/AudioRoute.cpp"
  ;
  local_128 = 0x290000006f;
                    /* try { // try from 0068137c to 006813a3 has its CatchHandler @ 006813cc */
  FUN_0068119c(uVar1,&local_138);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&PTR_PTR_013acbf0,FUN_0065e6a0);
}

