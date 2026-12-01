// rea decompile_all
// name: FUN_00669a28
// address: 0x669a28
// body: available
// range: 0x669a28-0x669dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x669dfc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00669a28(undefined8 *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_150 [16];
  long local_140;
  undefined8 auStack_138 [33];
  
  uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                       (long)&DAT_014241c8 + *(long *)(DAT_014241c8 + -0x18));
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                         (long)&DAT_01424208 + *(long *)(DAT_01424208 + -0x18));
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                           (long)&DAT_01424248 + *(long *)(DAT_01424248 + -0x18));
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                             (long)&DAT_01424288 + *(long *)(DAT_01424288 + -0x18));
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                               (long)&DAT_014242c8 + *(long *)(DAT_014242c8 + -0x18));
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                                 (long)&DAT_01424308 + *(long *)(DAT_01424308 + -0x18));
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                                   (long)&DAT_01424348 + *(long *)(DAT_01424348 + -0x18));
              if ((uVar2 & 1) == 0) {
                uVar4 = __cxa_allocate_exception(0x110);
                    /* try { // try from 00669d9c to 00669da3 has its CatchHandler @ 00669e2c */
                FUN_012cac24(auStack_150,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 00669da4 to 00669dbb has its CatchHandler @ 00669e1c */
                FUN_0065dff4(&local_140,&DAT_014240b8,auStack_150);
                lVar3 = *(long *)(local_140 + -0x18);
                *(char **)((long)auStack_138 + lVar3) =
                     "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/RedirectState.cpp"
                ;
                *(undefined8 *)((long)auStack_138 + lVar3 + 8) = 0x4100000072;
                FUN_0065e0ac(uVar4,&local_140);
                    /* try { // try from 00669de8 to 00669dff has its CatchHandler @ 00669e00 */
                    /* WARNING: Subroutine does not return */
                __cxa_throw(uVar4,&PTR_PTR_013aa998,FUN_0065e1c0);
              }
              lVar3 = FUN_00669ea4();
            }
            else {
              lVar3 = FUN_00669e40();
            }
            puVar5 = (undefined4 *)(lVar3 + 8);
            *param_1 = &PTR_LAB_013ab530;
          }
          else {
            if (((DAT_014244a0 & 1) == 0) &&
               (iVar1 = __cxa_guard_acquire(&DAT_014244a0), iVar1 != 0)) {
              DAT_01424490 = &PTR_LAB_013ab530;
              DAT_01424498 = 4;
              __cxa_guard_release(&DAT_014244a0);
            }
            *param_1 = &PTR_LAB_013ab530;
            puVar5 = &DAT_01424498;
          }
        }
        else {
          if (((DAT_01424488 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01424488), iVar1 != 0))
          {
            DAT_01424478 = &PTR_LAB_013ab530;
            DAT_01424480 = 3;
            __cxa_guard_release(&DAT_01424488);
          }
          *param_1 = &PTR_LAB_013ab530;
          puVar5 = &DAT_01424480;
        }
      }
      else {
        if (((DAT_01424470 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01424470), iVar1 != 0)) {
          DAT_01424460 = &PTR_LAB_013ab530;
          DAT_01424468 = 2;
          __cxa_guard_release(&DAT_01424470);
        }
        *param_1 = &PTR_LAB_013ab530;
        puVar5 = &DAT_01424468;
      }
    }
    else {
      if (((DAT_01424458 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01424458), iVar1 != 0)) {
        DAT_01424448 = &PTR_LAB_013ab530;
        DAT_01424450 = 1;
        __cxa_guard_release(&DAT_01424458);
      }
      *param_1 = &PTR_LAB_013ab530;
      puVar5 = &DAT_01424450;
    }
  }
  else {
    if (((DAT_01424440 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01424440), iVar1 != 0)) {
      DAT_01424438 = 0;
      DAT_01424430 = &PTR_LAB_013ab530;
      __cxa_guard_release(&DAT_01424440);
    }
    *param_1 = &PTR_LAB_013ab530;
    puVar5 = &DAT_01424438;
  }
  *(undefined4 *)(param_1 + 1) = *puVar5;
  return;
}

