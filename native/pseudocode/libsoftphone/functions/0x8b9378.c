// rea decompile_all
// name: Softphone::IPC::Manager::getContactPickerUsecase
// address: 0x8b9378
// body: available
// range: 0x8b9378-0x8b95ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::getContactPickerUsecase(Softphone::IPC::MessageStreamType) */

void Softphone::IPC::Manager::getContactPickerUsecase
               (undefined8 *param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined8 *local_28;
  
  if (*(int *)(param_2 + 0x1b0) - 1U < 2) {
    if (((MessageStreamType::Direct()::val & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&MessageStreamType::Direct()::val), iVar2 != 0)) {
      DAT_01456d40 = 1;
      MessageStreamType::Direct()::val = &PTR_LAB_013c6d30;
      __cxa_guard_release(&MessageStreamType::Direct()::val);
    }
    cVar1 = FUN_00682260(param_3,&MessageStreamType::Direct()::val);
    if (cVar1 != '\0') {
      local_28 = (undefined8 *)&DAT_014593e8;
      if ((Contacts::ContactPicker::Usecase::AcrobitsMessagingGroupPicker()::val & 1) != 0)
      goto LAB_008b9514;
      local_28 = (undefined8 *)&DAT_014593e8;
      iVar2 = __cxa_guard_acquire(&Contacts::ContactPicker::Usecase::AcrobitsMessagingGroupPicker()
                                   ::val);
      if (iVar2 == 0) goto LAB_008b9514;
      uVar4 = 1;
      puVar3 = &Contacts::ContactPicker::Usecase::AcrobitsMessagingGroupPicker()::val;
      local_28 = &Contacts::ContactPicker::Usecase::AcrobitsMessagingGroupPicker()::val;
      goto LAB_008b94e0;
    }
    local_28 = (undefined8 *)&DAT_014593d0;
    if ((Contacts::ContactPicker::Usecase::AcrobitsMessagingDirectPicker()::val & 1) != 0)
    goto LAB_008b9514;
    local_28 = (undefined8 *)&DAT_014593d0;
    iVar2 = __cxa_guard_acquire(&Contacts::ContactPicker::Usecase::AcrobitsMessagingDirectPicker()::
                                 val);
    if (iVar2 == 0) goto LAB_008b9514;
    puVar3 = &Contacts::ContactPicker::Usecase::AcrobitsMessagingDirectPicker()::val;
    Contacts::ContactPicker::Usecase::AcrobitsMessagingDirectPicker()::val = &PTR_LAB_013c71d8;
    local_28 = (undefined8 *)&DAT_014593d0;
    DAT_014593d0 = 0;
  }
  else {
    if (*(int *)(param_2 + 0x1b0) == 0) {
      if (((MessageStreamType::Direct()::val & 1) == 0) &&
         (iVar2 = __cxa_guard_acquire(&MessageStreamType::Direct()::val), iVar2 != 0)) {
        DAT_01456d40 = 1;
        MessageStreamType::Direct()::val = &PTR_LAB_013c6d30;
        __cxa_guard_release(&MessageStreamType::Direct()::val);
      }
      cVar1 = FUN_00682260(param_3,&MessageStreamType::Direct()::val);
      if (cVar1 != '\0') {
        local_28 = (undefined8 *)&DAT_01459418;
        if ((Contacts::ContactPicker::Usecase::IPCGroupPicker()::val & 1) != 0) goto LAB_008b9514;
        local_28 = (undefined8 *)&DAT_01459418;
        iVar2 = __cxa_guard_acquire(&Contacts::ContactPicker::Usecase::IPCGroupPicker()::val);
        if (iVar2 == 0) goto LAB_008b9514;
        uVar4 = 5;
        puVar3 = &Contacts::ContactPicker::Usecase::IPCGroupPicker()::val;
        local_28 = &Contacts::ContactPicker::Usecase::IPCGroupPicker()::val;
        goto LAB_008b94e0;
      }
    }
    local_28 = (undefined8 *)&DAT_01459400;
    if ((Contacts::ContactPicker::Usecase::IPCDirectPicker()::val & 1) != 0) goto LAB_008b9514;
    local_28 = (undefined8 *)&DAT_01459400;
    iVar2 = __cxa_guard_acquire(&Contacts::ContactPicker::Usecase::IPCDirectPicker()::val);
    if (iVar2 == 0) goto LAB_008b9514;
    uVar4 = 4;
    puVar3 = &Contacts::ContactPicker::Usecase::IPCDirectPicker()::val;
    local_28 = &Contacts::ContactPicker::Usecase::IPCDirectPicker()::val;
LAB_008b94e0:
    *local_28 = &PTR_LAB_013c71d8;
    local_28 = local_28 + 1;
    *(undefined4 *)local_28 = uVar4;
  }
  __cxa_guard_release(puVar3);
LAB_008b9514:
  uVar4 = *(undefined4 *)local_28;
  *param_1 = &PTR_LAB_013c71d8;
  *(undefined4 *)(param_1 + 1) = uVar4;
  return;
}

