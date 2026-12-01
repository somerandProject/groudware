// rea decompile_all
// name: cz::acrobits::softphone::ipc::MessageStreamTypeJNI::toJni
// address: 0x8890e0
// body: available
// range: 0x8890e0-0x88931f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x88931c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::ipc::MessageStreamTypeJNI::toJni(Softphone::IPC::MessageStreamType
   const&) */

void __thiscall
cz::acrobits::softphone::ipc::MessageStreamTypeJNI::toJni
          (MessageStreamTypeJNI *this,MessageStreamType *param_1)

{
  char cVar1;
  undefined8 *in_x8;
  long lVar2;
  undefined8 uVar3;
  undefined4 *local_170;
  undefined4 local_168;
  undefined1 auStack_160 [16];
  long local_150;
  undefined8 auStack_148 [33];
  undefined4 *local_40;
  undefined4 local_38;
  
  if (*(int *)(this + 8) == 1) {
    uVar3 = *(undefined8 *)(&DAT_01456778 + *(long *)(Direct + -0x18));
    lVar2 = *(long *)(&DAT_01456788 + *(long *)(Direct + -0x18));
    in_x8[4] = &DAT_013a97e0;
    in_x8[5] = uVar3;
    in_x8[7] = lVar2;
    if (lVar2 != 0) {
      *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
    }
    in_x8[2] = 0;
    *(undefined1 *)((long)in_x8 + 0x1f) = 1;
    *(undefined8 *)((long)in_x8 + 0x17) = 0;
    in_x8[1] = 0;
    in_x8[6] = &PTR_FUN_013a97c0;
    cVar1 = DAT_0145678f;
    *in_x8 = &PTR_FUN_013c6a18;
    in_x8[4] = &PTR_FUN_013c6a40;
    if (cVar1 != '\0') goto LAB_00889248;
                    /* try { // try from 00889234 to 00889243 has its CatchHandler @ 0088934c */
    FUN_0121c350(in_x8 + 1,&DAT_01456778,0,0x7fffffff);
  }
  else {
    if (*(int *)(this + 8) != 0) {
      uVar3 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0088928c to 008892c3 has its CatchHandler @ 00889370 */
      (**(code **)(*(long *)this + 0x10))(&local_170,this);
      local_38 = local_168;
      local_40 = local_170;
      local_168 = 0;
      local_170 = &DAT_002bc31a;
      FUN_0121c414(auStack_160,&local_40);
                    /* try { // try from 008892c4 to 008892db has its CatchHandler @ 0088933c */
      FUN_0065dff4(&local_150,theClass,auStack_160);
      lVar2 = *(long *)(local_150 + -0x18);
      *(char **)((long)auStack_148 + lVar2) =
           "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
      ;
      *(undefined8 *)((long)auStack_148 + lVar2 + 8) = 0x9000000086;
      FUN_0065e0ac(uVar3,&local_150);
                    /* try { // try from 00889308 to 0088931f has its CatchHandler @ 00889320 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar3,&PTR_PTR_013aa998,FUN_0065e1c0);
    }
    uVar3 = *(undefined8 *)(&DAT_01456738 + *(long *)(Group + -0x18));
    lVar2 = *(long *)(&DAT_01456748 + *(long *)(Group + -0x18));
    in_x8[4] = &DAT_013a97e0;
    in_x8[5] = uVar3;
    in_x8[7] = lVar2;
    if (lVar2 != 0) {
      *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
    }
    in_x8[2] = 0;
    *(undefined1 *)((long)in_x8 + 0x1f) = 1;
    *(undefined8 *)((long)in_x8 + 0x17) = 0;
    in_x8[1] = 0;
    in_x8[6] = &PTR_FUN_013a97c0;
    cVar1 = DAT_0145674f;
    *in_x8 = &PTR_FUN_013c6a18;
    in_x8[4] = &PTR_FUN_013c6a40;
    if (cVar1 != '\0') goto LAB_00889248;
                    /* try { // try from 00889194 to 008891a3 has its CatchHandler @ 00889350 */
    FUN_0121c350(in_x8 + 1,&DAT_01456738,0,0x7fffffff);
  }
  *(undefined1 *)((long)in_x8 + 0x1f) = 0;
LAB_00889248:
  *in_x8 = &PTR_LAB_013c6578;
  in_x8[4] = &PTR_LAB_013c65a0;
  return;
}

