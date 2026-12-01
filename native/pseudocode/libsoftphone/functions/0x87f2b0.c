// rea decompile_all
// name: FUN_0087f2b0
// address: 0x87f2b0
// body: available
// range: 0x87f2b0-0x87f40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x87f408 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0087f2b0(long *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_150 [16];
  long local_140;
  undefined8 auStack_138 [33];
  
  uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                       (long)&cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type
                              ::Any +
                       *(long *)(cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::
                                 Type::Any + -0x18));
  if ((uVar1 & 1) == 0) {
    uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                         (long)&cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::
                                Type::Placed +
                         *(long *)(cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::
                                   Type::Placed + -0x18));
    if ((uVar1 & 1) == 0) {
      uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                           (long)&cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::
                                  Type::Received +
                           *(long *)(cz::acrobits::softphone::history::broadsoft::data::CallLogEntry
                                     ::Type::Received + -0x18));
      if ((uVar1 & 1) == 0) {
        uVar1 = FUN_0127a670((long)param_1 + *(long *)(*param_1 + -0x18),
                             (long)&cz::acrobits::softphone::history::broadsoft::data::CallLogEntry
                                    ::Type::Missed +
                             *(long *)(cz::acrobits::softphone::history::broadsoft::data::
                                       CallLogEntry::Type::Missed + -0x18));
        if ((uVar1 & 1) == 0) {
          uVar2 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0087f3a4 to 0087f3af has its CatchHandler @ 0087f438 */
          FUN_012c31a8(auStack_150,param_1);
                    /* try { // try from 0087f3b0 to 0087f3c7 has its CatchHandler @ 0087f428 */
          FUN_0065dff4(&local_140,
                       &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::
                        theClass,auStack_150);
          lVar3 = *(long *)(local_140 + -0x18);
          *(char **)((long)auStack_138 + lVar3) =
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/data/CallLogEntry.h"
          ;
          *(undefined8 *)((long)auStack_138 + lVar3 + 8) = 0x340000008a;
          FUN_0065e0ac(uVar2,&local_140);
                    /* try { // try from 0087f3f4 to 0087f40b has its CatchHandler @ 0087f40c */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar2,&PTR_PTR_013aa998,FUN_0065e1c0);
        }
        uVar2 = 2;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}

