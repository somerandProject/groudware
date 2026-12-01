// rea decompile_all
// name: FUN_0126f5d0
// address: 0x126f5d0
// body: available
// range: 0x126f5d0-0x126f6c7 inclusive
// range: 0x126f718-0x126f803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126f800 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126f5d0(void)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined *local_1a0;
  undefined4 local_198 [2];
  undefined8 auStack_190 [31];
  int local_94;
  char *local_90;
  undefined8 local_88;
  long *local_80;
  int local_78;
  int local_74;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  FUN_0126f938(&local_80,1);
                    /* try { // try from 0126f5f8 to 0126f5ff has its CatchHandler @ 0126f864 */
  lVar1 = FUN_012e19c8(1);
  uVar4 = *(undefined8 *)(lVar1 + 8);
  local_90 = "/builds/master/acrobits/ali/src/JNI/ali_jni_class.cpp";
  local_88 = 0x6b00000035;
  local_94 = local_78;
                    /* try { // try from 0126f624 to 0126f667 has its CatchHandler @ 0126f86c */
  uVar2 = FUN_013070a4(2);
  if ((uVar2 & 1) != 0) {
    local_1a0 = &DAT_0028392d;
    local_198[0] = 3;
    local_70 = "Loading %{} classes...";
    local_68 = 0x16;
    FUN_00652f40(&local_60,&local_70,&local_94);
                    /* try { // try from 0126f668 to 0126f67b has its CatchHandler @ 0126f854 */
    FUN_013070c4(&local_90,2,&local_1a0,&local_60);
    FUN_0121c4d4(&local_60);
  }
  local_60 = 0;
  local_58 = 0;
  if (local_78 != 0) {
    lVar1 = (long)local_78 << 3;
    plVar5 = local_80;
    do {
                    /* try { // try from 0126f6ac to 0126f6b7 has its CatchHandler @ 0126f6c8 */
      (**(code **)(*(long *)*plVar5 + 0x20))((long *)*plVar5,uVar4);
      plVar5 = plVar5 + 1;
      lVar1 = lVar1 + -8;
    } while (lVar1 != 0);
    if ((int)local_58 != 0) {
      uVar4 = __cxa_allocate_exception(0x108);
                    /* try { // try from 0126f7b8 to 0126f7c7 has its CatchHandler @ 0126f844 */
      FUN_0126fd88(&local_1a0,&local_60);
      lVar1 = *(long *)(local_1a0 + -0x18);
      *(char **)((long)local_198 + lVar1) = "/builds/master/acrobits/ali/src/JNI/ali_jni_class.cpp";
      *(undefined8 *)((long)auStack_190 + lVar1) = 0x7e00000035;
                    /* try { // try from 0126f7e0 to 0126f7eb has its CatchHandler @ 0126f834 */
      FUN_0126fec4(uVar4,&local_1a0);
                    /* try { // try from 0126f7ec to 0126f803 has its CatchHandler @ 0126f824 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar4,&PTR_PTR_013f7868,FUN_01270050);
    }
  }
  if (local_78 != 0) {
    lVar1 = (long)local_78 << 3;
    plVar5 = local_80;
    do {
      puVar3 = *(undefined8 **)(*plVar5 + 0x88);
      if (puVar3 != (undefined8 *)0x0) {
                    /* try { // try from 0126f754 to 0126f75b has its CatchHandler @ 0126f874 */
        (**(code **)*puVar3)(puVar3,*plVar5);
      }
      plVar5 = plVar5 + 1;
      lVar1 = lVar1 + -8;
    } while (lVar1 != 0);
  }
  FUN_008bf8bc(&local_60);
  local_78 = 0;
  if (local_74 != 0) {
    memset(local_80,0,(long)local_74 << 3);
  }
  if (local_80 != (long *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

