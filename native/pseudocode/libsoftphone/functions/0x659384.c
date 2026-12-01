// rea decompile_all
// name: FUN_00659384
// address: 0x659384
// body: available
// range: 0x659384-0x6595a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6595a4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00659384(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  undefined4 *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined1 auStack_190 [8];
  void *local_188;
  int local_180;
  int local_17c;
  undefined4 *local_160;
  undefined4 local_158 [2];
  undefined8 uStack_150;
  int local_148;
  long *local_40;
  long *local_38;
  
  FUN_00659c6c(&local_40);
  if (local_40 != (long *)0x0) {
    pcVar3 = *(char **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 != '\0')) {
      uVar2 = __cxa_allocate_exception(0x120);
      local_1a0 = "address is null";
      local_198 = 0xf;
                    /* try { // try from 0065953c to 00659547 has its CatchHandler @ 00659628 */
      FUN_006590c0(auStack_190,&local_1a0);
                    /* try { // try from 00659548 to 0065955b has its CatchHandler @ 006595dc */
      FUN_012c5ad4(&local_160,auStack_190);
      lVar4 = *(long *)(local_160 + -8);
      *(char **)((long)local_158 + lVar4) =
           "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeManager.cpp"
      ;
      *(undefined8 *)((long)local_158 + lVar4 + 8) = 0x4000000078;
                    /* try { // try from 00659580 to 006595a7 has its CatchHandler @ 006595b0 */
      FUN_0065918c(uVar2,&local_160);
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar2,&PTR_PTR_013aa628,FUN_006592d0);
    }
                    /* try { // try from 006593c8 to 006593d7 has its CatchHandler @ 00659620 */
    FUN_00658404(&local_160,param_1);
    if (local_148 == 0) {
      local_1b0 = &DAT_002bc31a;
      if (local_160 != (undefined4 *)0x0) {
        local_1b0 = local_160;
      }
      local_1a8 = local_158[0];
                    /* try { // try from 006594a0 to 006594a7 has its CatchHandler @ 006595a8 */
      (**(code **)(*local_40 + 0x38))(local_40,&local_1b0);
    }
    else {
                    /* try { // try from 006593e4 to 006593ef has its CatchHandler @ 00659608 */
      FUN_008ff474(auStack_190,0);
                    /* try { // try from 006593fc to 0065940b has its CatchHandler @ 006595f8 */
      (**(code **)(*local_40 + 0x30))(local_40,&local_160,auStack_190);
      if (local_180 != 0) {
        iVar1 = local_180 + -1;
        local_180 = iVar1;
        FUN_0121c4d4((void *)((long)local_188 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar4 = (long)local_180;
          local_180 = (int)(lVar4 + -1);
          FUN_0121c4d4((void *)((long)local_188 + (lVar4 + -1) * 0x10));
        }
      }
      if (local_17c != 0) {
        memset(local_188,0,(long)local_17c << 4);
      }
      if (local_188 != (void *)0x0) {
        operator_delete__(local_188);
      }
    }
    FUN_0121c4d4(&uStack_150);
    FUN_0121c4d4(&local_160);
  }
  if ((local_38 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_38 + 1), iVar1 == 1)) {
                    /* try { // try from 006594dc to 006594e3 has its CatchHandler @ 006595ac */
    (**(code **)(*local_38 + 0x10))(local_38);
    iVar1 = FUN_013a0a00(0xffffffff,(long)local_38 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*local_38 + 8))(local_38);
    }
  }
  return;
}

