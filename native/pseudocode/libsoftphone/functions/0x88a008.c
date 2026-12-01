// rea decompile_all
// name: cz::acrobits::softphone::ipc::ContactLabelJNI::fromJni
// address: 0x88a008
// body: available
// range: 0x88a008-0x88a2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x88a27c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::ipc::ContactLabelJNI::fromJni(cz::acrobits::softphone::ipc::ContactLabelJNI
   const&) */

void __thiscall
cz::acrobits::softphone::ipc::ContactLabelJNI::fromJni
          (ContactLabelJNI *this,ContactLabelJNI *param_1)

{
  int iVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 *in_x8;
  long lVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined1 auStack_160 [16];
  long local_150;
  undefined8 auStack_148 [33];
  char *local_40;
  undefined4 local_38;
  
  uVar2 = FUN_0127a670(this + *(long *)(*(long *)this + -0x18),(long)&Home + *(long *)(Home + -0x18)
                      );
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_0127a670(this + *(long *)(*(long *)this + -0x18),
                         (long)&Work + *(long *)(Work + -0x18));
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_0127a670(this + *(long *)(*(long *)this + -0x18),
                           (long)&Mobile + *(long *)(Mobile + -0x18));
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_0127a670(this + *(long *)(*(long *)this + -0x18),
                             (long)&Other + *(long *)(Other + -0x18));
        if ((uVar2 & 1) == 0) {
          uVar4 = __cxa_allocate_exception(0x110);
          local_40 = "<unknown>";
          local_38 = 9;
                    /* try { // try from 0088a218 to 0088a223 has its CatchHandler @ 0088a2ec */
          FUN_0121c414(auStack_160,&local_40);
                    /* try { // try from 0088a224 to 0088a23b has its CatchHandler @ 0088a2dc */
          FUN_0065dff4(&local_150,theClass,auStack_160);
          lVar5 = *(long *)(local_150 + -0x18);
          *(char **)((long)auStack_148 + lVar5) =
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/browser/ipc/NativeIPCMediator.cpp"
          ;
          *(undefined8 *)((long)auStack_148 + lVar5 + 8) = 0x9400000086;
          FUN_0065e0ac(uVar4,&local_150);
                    /* try { // try from 0088a268 to 0088a27f has its CatchHandler @ 0088a2c0 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar4,&PTR_PTR_013aa998,FUN_0065e1c0);
        }
        puVar7 = (undefined8 *)&DAT_01456db8;
        if (((Softphone::IPC::ContactLabel::Other()::val & 1) != 0) ||
           (iVar1 = __cxa_guard_acquire(&Softphone::IPC::ContactLabel::Other()::val), iVar1 == 0))
        goto LAB_0088a1cc;
        uVar6 = 3;
        puVar3 = &Softphone::IPC::ContactLabel::Other()::val;
        puVar7 = &Softphone::IPC::ContactLabel::Other()::val;
      }
      else {
        puVar7 = (undefined8 *)&DAT_01456da0;
        if (((Softphone::IPC::ContactLabel::Mobile()::val & 1) != 0) ||
           (iVar1 = __cxa_guard_acquire(&Softphone::IPC::ContactLabel::Mobile()::val), iVar1 == 0))
        goto LAB_0088a1cc;
        uVar6 = 2;
        puVar3 = &Softphone::IPC::ContactLabel::Mobile()::val;
        puVar7 = &Softphone::IPC::ContactLabel::Mobile()::val;
      }
    }
    else {
      puVar7 = (undefined8 *)&DAT_01456d88;
      if (((Softphone::IPC::ContactLabel::Work()::val & 1) != 0) ||
         (iVar1 = __cxa_guard_acquire(&Softphone::IPC::ContactLabel::Work()::val), iVar1 == 0))
      goto LAB_0088a1cc;
      uVar6 = 1;
      puVar3 = &Softphone::IPC::ContactLabel::Work()::val;
      puVar7 = &Softphone::IPC::ContactLabel::Work()::val;
    }
    *puVar7 = &PTR_LAB_013c6d80;
    puVar7 = puVar7 + 1;
    *(undefined4 *)puVar7 = uVar6;
  }
  else {
    puVar7 = (undefined8 *)&DAT_01456d70;
    if (((Softphone::IPC::ContactLabel::Home()::val & 1) != 0) ||
       (iVar1 = __cxa_guard_acquire(&Softphone::IPC::ContactLabel::Home()::val), iVar1 == 0))
    goto LAB_0088a1cc;
    puVar3 = &Softphone::IPC::ContactLabel::Home()::val;
    Softphone::IPC::ContactLabel::Home()::val = &PTR_LAB_013c6d80;
    puVar7 = (undefined8 *)&DAT_01456d70;
    DAT_01456d70 = 0;
  }
  __cxa_guard_release(puVar3);
LAB_0088a1cc:
  *(undefined4 *)(in_x8 + 1) = *(undefined4 *)puVar7;
  *in_x8 = &PTR_LAB_013c6d80;
  return;
}

