// rea decompile_all
// name: cz::acrobits::softphone::ipc::ManagerUsecaseJNI::toJni
// address: 0x8861f8
// body: available
// range: 0x8861f8-0x8864df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8864dc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::ipc::ManagerUsecaseJNI::toJni(Softphone::IPC::ManagerUsecase const&) */

void __thiscall
cz::acrobits::softphone::ipc::ManagerUsecaseJNI::toJni
          (ManagerUsecaseJNI *this,ManagerUsecase *param_1)

{
  int iVar1;
  char cVar2;
  undefined8 *in_x8;
  long lVar3;
  undefined8 uVar4;
  undefined4 *local_170;
  undefined4 local_168;
  undefined1 auStack_160 [16];
  long local_150;
  undefined8 auStack_148 [33];
  undefined4 *local_40;
  undefined4 local_38;
  
  iVar1 = *(int *)(this + 8);
  if (iVar1 == 2) {
    uVar4 = *(undefined8 *)(&DAT_014560f8 + *(long *)(Messaging + -0x18));
    lVar3 = *(long *)(&DAT_01456108 + *(long *)(Messaging + -0x18));
    in_x8[4] = &DAT_013a97e0;
    in_x8[5] = uVar4;
    in_x8[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    in_x8[2] = 0;
    *(undefined1 *)((long)in_x8 + 0x1f) = 1;
    *(undefined8 *)((long)in_x8 + 0x17) = 0;
    in_x8[1] = 0;
    in_x8[6] = &PTR_FUN_013a97c0;
    cVar2 = DAT_0145610f;
    *in_x8 = &PTR_FUN_013c6798;
    in_x8[4] = &PTR_FUN_013c67c0;
    if (cVar2 != '\0') goto LAB_00886408;
                    /* try { // try from 008863f4 to 00886403 has its CatchHandler @ 00886510 */
    FUN_0121c350(in_x8 + 1,&DAT_014560f8,0,0x7fffffff);
  }
  else if (iVar1 == 1) {
    uVar4 = *(undefined8 *)(&DAT_014560b8 + *(long *)(Conferencing + -0x18));
    lVar3 = *(long *)(&DAT_014560c8 + *(long *)(Conferencing + -0x18));
    in_x8[4] = &DAT_013a97e0;
    in_x8[5] = uVar4;
    in_x8[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    in_x8[2] = 0;
    *(undefined1 *)((long)in_x8 + 0x1f) = 1;
    *(undefined8 *)((long)in_x8 + 0x17) = 0;
    in_x8[1] = 0;
    in_x8[6] = &PTR_FUN_013a97c0;
    cVar2 = DAT_014560cf;
    *in_x8 = &PTR_FUN_013c6798;
    in_x8[4] = &PTR_FUN_013c67c0;
    if (cVar2 != '\0') goto LAB_00886408;
                    /* try { // try from 00886354 to 00886363 has its CatchHandler @ 00886514 */
    FUN_0121c350(in_x8 + 1,&DAT_014560b8,0,0x7fffffff);
  }
  else {
    if (iVar1 != 0) {
      uVar4 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0088644c to 00886483 has its CatchHandler @ 00886530 */
      (**(code **)(*(long *)this + 0x10))(&local_170,this);
      local_38 = local_168;
      local_40 = local_170;
      local_168 = 0;
      local_170 = &DAT_002bc31a;
      FUN_0121c414(auStack_160,&local_40);
                    /* try { // try from 00886484 to 0088649b has its CatchHandler @ 008864fc */
      FUN_0065dff4(&local_150,&theClass,auStack_160);
      lVar3 = *(long *)(local_150 + -0x18);
      *(char **)((long)auStack_148 + lVar3) =
           "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
      ;
      *(undefined8 *)((long)auStack_148 + lVar3 + 8) = 0x8000000086;
      FUN_0065e0ac(uVar4,&local_150);
                    /* try { // try from 008864c8 to 008864df has its CatchHandler @ 008864e0 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar4,&PTR_PTR_013aa998,FUN_0065e1c0);
    }
    uVar4 = *(undefined8 *)(&DAT_01456078 + *(long *)(General + -0x18));
    lVar3 = *(long *)(&DAT_01456088 + *(long *)(General + -0x18));
    in_x8[4] = &DAT_013a97e0;
    in_x8[5] = uVar4;
    in_x8[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    in_x8[2] = 0;
    *(undefined1 *)((long)in_x8 + 0x1f) = 1;
    *(undefined8 *)((long)in_x8 + 0x17) = 0;
    in_x8[1] = 0;
    in_x8[6] = &PTR_FUN_013a97c0;
    cVar2 = DAT_0145608f;
    *in_x8 = &PTR_FUN_013c6798;
    in_x8[4] = &PTR_FUN_013c67c0;
    if (cVar2 != '\0') goto LAB_00886408;
                    /* try { // try from 008862b4 to 008862c3 has its CatchHandler @ 0088650c */
    FUN_0121c350(in_x8 + 1,&DAT_01456078,0,0x7fffffff);
  }
  *(undefined1 *)((long)in_x8 + 0x1f) = 0;
LAB_00886408:
  *in_x8 = &PTR_FUN_013c6378;
  in_x8[4] = &PTR_LAB_013c63a0;
  return;
}

