// rea decompile_all
// name: FUN_0066bcc8
// address: 0x66bcc8
// body: available
// range: 0x66bcc8-0x66bf7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x66bf38 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0066bcc8(undefined8 *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined1 auStack_150 [16];
  long local_140;
  undefined8 auStack_138 [33];
  
  uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                       (long)&DAT_014245f8 + *(long *)(DAT_014245f8 + -0x18));
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                         (long)&DAT_01424638 + *(long *)(DAT_01424638 + -0x18));
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                           (long)&DAT_01424678 + *(long *)(DAT_01424678 + -0x18));
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                             (long)&DAT_014246b8 + *(long *)(DAT_014246b8 + -0x18));
        if ((uVar2 & 1) == 0) {
          uVar4 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0066bed8 to 0066bedf has its CatchHandler @ 0066bfa8 */
          FUN_012cac24(auStack_150,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 0066bee0 to 0066bef7 has its CatchHandler @ 0066bf98 */
          FUN_0065dff4(&local_140,&DAT_014244e8,auStack_150);
          lVar5 = *(long *)(local_140 + -0x18);
          *(char **)((long)auStack_138 + lVar5) =
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/RedirectType.cpp"
          ;
          *(undefined8 *)((long)auStack_138 + lVar5 + 8) = 0x3100000071;
          FUN_0065e0ac(uVar4,&local_140);
                    /* try { // try from 0066bf24 to 0066bf3b has its CatchHandler @ 0066bf7c */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar4,&PTR_PTR_013aa998,FUN_0065e1c0);
        }
        if (((DAT_014247b0 & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_014247b0), iVar1 == 0)) {
          puVar7 = (undefined8 *)&DAT_014247a8;
          goto LAB_0066bdf0;
        }
        uVar6 = 3;
        puVar7 = &DAT_014247a0;
        DAT_014247a0 = &PTR_LAB_013ab5f0;
        puVar3 = &DAT_014247b0;
      }
      else {
        if (((DAT_01424798 & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_01424798), iVar1 == 0)) {
          puVar7 = (undefined8 *)&DAT_01424790;
          goto LAB_0066bdf0;
        }
        uVar6 = 2;
        puVar7 = &DAT_01424788;
        DAT_01424788 = &PTR_LAB_013ab5f0;
        puVar3 = &DAT_01424798;
      }
    }
    else {
      if (((DAT_01424780 & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_01424780), iVar1 == 0)) {
        puVar7 = (undefined8 *)&DAT_01424778;
        goto LAB_0066bdf0;
      }
      uVar6 = 1;
      puVar7 = &DAT_01424770;
      DAT_01424770 = &PTR_LAB_013ab5f0;
      puVar3 = &DAT_01424780;
    }
    puVar7 = puVar7 + 1;
    *(undefined4 *)puVar7 = uVar6;
  }
  else {
    if (((DAT_01424768 & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_01424768), iVar1 == 0)) {
      puVar7 = (undefined8 *)&DAT_01424760;
      goto LAB_0066bdf0;
    }
    puVar3 = &DAT_01424768;
    puVar7 = (undefined8 *)&DAT_01424760;
    DAT_01424760 = 0;
    DAT_01424758 = &PTR_LAB_013ab5f0;
  }
  __cxa_guard_release(puVar3);
LAB_0066bdf0:
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)puVar7;
  *param_1 = &PTR_LAB_013ab5f0;
  return;
}

