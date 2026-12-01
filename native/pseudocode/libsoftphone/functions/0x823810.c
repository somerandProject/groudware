// rea decompile_all
// name: cz::acrobits::softphone::chime::data::PasswordRequiredType::displayName
// address: 0x823810
// body: available
// range: 0x823810-0x8239ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8239a8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::data::PasswordRequiredType::displayName() const */

void cz::acrobits::softphone::chime::data::PasswordRequiredType::displayName(void)

{
  long *in_x0;
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 *local_150;
  undefined4 local_148 [2];
  undefined8 auStack_140 [32];
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 local_18 [2];
  
  uVar1 = FUN_0127a670((long)in_x0 + *(long *)(*in_x0 + -0x18),
                       (long)&Unknown + *(long *)(Unknown + -0x18));
  if ((uVar1 & 1) == 0) {
    uVar1 = FUN_0127a670((long)in_x0 + *(long *)(*in_x0 + -0x18),(long)&All + *(long *)(All + -0x18)
                        );
    if ((uVar1 & 1) == 0) {
      uVar1 = FUN_0127a670((long)in_x0 + *(long *)(*in_x0 + -0x18),
                           (long)&Guests + *(long *)(Guests + -0x18));
      if ((uVar1 & 1) == 0) {
        uVar1 = FUN_0127a670((long)in_x0 + *(long *)(*in_x0 + -0x18),
                             (long)&NotRequired + *(long *)(NotRequired + -0x18));
        if ((uVar1 & 1) == 0) {
          uVar2 = __cxa_allocate_exception(0x110);
                    /* try { // try from 00823944 to 0082394f has its CatchHandler @ 008239d8 */
          FUN_012c31a8(&local_40);
                    /* try { // try from 00823950 to 00823967 has its CatchHandler @ 008239c8 */
          FUN_0065dff4(&local_150,theClass,&local_40);
          lVar3 = *(long *)(local_150 + -6);
          *(char **)((long)local_148 + lVar3) =
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/PasswordRequiredType.cpp"
          ;
          *(undefined8 *)((long)auStack_140 + lVar3) = 0x4700000088;
          FUN_0065e0ac(uVar2,&local_150);
                    /* try { // try from 00823994 to 008239ab has its CatchHandler @ 008239ac */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar2,&PTR_PTR_013aa998,FUN_0065e1c0);
        }
        local_18[0] = 3;
      }
      else {
        local_18[0] = 2;
      }
    }
    else {
      local_18[0] = 1;
    }
  }
  else {
    local_18[0] = 0;
  }
  FUN_00938ff0(&local_40,local_18);
  local_148[0] = local_38;
  local_150 = local_40;
  local_38 = 0;
  local_40 = &DAT_002bc31a;
  FUN_0121c414();
  return;
}

