// rea decompile_all
// name: FUN_01315620
// address: 0x1315620
// body: available
// range: 0x1315620-0x1315843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1315840 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01315620(long *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_150 [16];
  long local_140;
  undefined8 auStack_138 [33];
  
  uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                       (long)&DAT_014ac410 + *(long *)(DAT_014ac410 + -0x18));
  if ((uVar1 & 1) == 0) {
    uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                         (long)&DAT_014ac450 + *(long *)(DAT_014ac450 + -0x18));
    if ((uVar1 & 1) == 0) {
      uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                           (long)&DAT_014ac490 + *(long *)(DAT_014ac490 + -0x18));
      if ((uVar1 & 1) == 0) {
        uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                             (long)&DAT_014ac4d0 + *(long *)(DAT_014ac4d0 + -0x18));
        if ((uVar1 & 1) == 0) {
          uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                               (long)&DAT_014ac510 + *(long *)(DAT_014ac510 + -0x18));
          if ((uVar1 & 1) == 0) {
            uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                                 (long)&DAT_014ac550 + *(long *)(DAT_014ac550 + -0x18));
            if ((uVar1 & 1) == 0) {
              uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                                   (long)&DAT_014ac590 + *(long *)(DAT_014ac590 + -0x18));
              if ((uVar1 & 1) == 0) {
                uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                                     (long)&DAT_014ac5d0 + *(long *)(DAT_014ac5d0 + -0x18));
                if ((uVar1 & 1) == 0) {
                  uVar2 = __cxa_allocate_exception(0x110);
                    /* try { // try from 013157e0 to 013157e7 has its CatchHandler @ 01315870 */
                  FUN_012cac24(auStack_150,(long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 013157e8 to 013157ff has its CatchHandler @ 01315860 */
                  FUN_0065dff4(&local_140,&DAT_014ac300,auStack_150);
                  lVar3 = *(long *)(local_140 + -0x18);
                  *(char **)((long)auStack_138 + lVar3) =
                       "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/net/NativeTransport.cpp"
                  ;
                  *(undefined8 *)((long)auStack_138 + lVar3 + 8) = 0x4f00000058;
                  FUN_0065e0ac(uVar2,&local_140);
                    /* try { // try from 0131582c to 01315843 has its CatchHandler @ 01315844 */
                    /* WARNING: Subroutine does not return */
                  __cxa_throw(uVar2,&PTR_PTR_013aa998,FUN_0065e1c0);
                }
                uVar2 = 7;
              }
              else {
                uVar2 = 6;
              }
            }
            else {
              uVar2 = 5;
            }
          }
          else {
            uVar2 = 4;
          }
        }
        else {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

