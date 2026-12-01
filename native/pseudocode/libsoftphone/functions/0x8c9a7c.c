// rea decompile_all
// name: Softphone::IPC::MessageBuilderV2_0::buildFileTransferResponse
// address: 0x8c9a7c
// body: available
// range: 0x8c9a7c-0x8c9d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderV2_0::buildFileTransferResponse(ali::json::dict const&,
   ali::json::dict) */

void Softphone::IPC::MessageBuilderV2_0::buildFileTransferResponse
               (undefined4 *param_1_00,dict *param_1,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined8 local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined8 local_48;
  
  MessageBuilderBase::buildBaseResponse(param_1);
  if (((MessageType::FileTransfer()::val & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&MessageType::FileTransfer()::val), iVar1 != 0)) {
    DAT_014595f8 = 0x13;
    MessageType::FileTransfer()::val = &PTR_LAB_013c94f0;
    __cxa_guard_release(&MessageType::FileTransfer()::val);
  }
  if (DAT_014595f8 < 0x14) {
    puVar5 = (&PTR_s_HELLO_013c9be0)[(int)DAT_014595f8];
    uVar6 = (&DAT_002ce248)[(int)DAT_014595f8];
  }
  else {
    uVar6 = 3;
    puVar5 = &DAT_002873af;
  }
                    /* try { // try from 008c9af0 to 008c9c77 has its CatchHandler @ 008c9d1c */
  piVar2 = (int *)FUN_0073a84c(&local_60,&Property::TYPE);
  if (*piVar2 != 1) {
    if (*piVar2 - 1U < 3) {
      FUN_01096c14(piVar2);
    }
    *piVar2 = 1;
    *(int **)(piVar2 + 2) = piVar2 + 5;
    piVar2[4] = 0;
    piVar2[5] = 0;
  }
  local_48 = CONCAT44(local_48._4_4_,uVar6);
  local_50 = puVar5;
  FUN_0121cc9c(piVar2 + 2,&local_50);
  uVar3 = FUN_0073a84c(param_4,&Property::MIME_TYPE);
  uVar4 = FUN_0073a84c(&local_60,&Property::MIME_TYPE);
  FUN_01096b64(uVar4,uVar3);
  uVar3 = FUN_0073a84c(param_4,&Property::FILE_NAME);
  uVar4 = FUN_0073a84c(&local_60,&Property::FILE_NAME);
  FUN_01096b64(uVar4,uVar3);
  uVar3 = FUN_0073a84c(param_4,&Property::FILE_SIZE);
  uVar4 = FUN_0073a84c(&local_60,&Property::FILE_SIZE);
  FUN_01096b64(uVar4,uVar3);
  uVar3 = FUN_0073a84c(param_4,&Property::FILE_HASH);
  uVar4 = FUN_0073a84c(&local_60,&Property::FILE_HASH);
  FUN_01096b64(uVar4,uVar3);
  uVar3 = FUN_0073a84c(param_4,&Property::FILE_ID);
  uVar4 = FUN_0073a84c(&local_60,&Property::FILE_ID);
  FUN_01096b64(uVar4,uVar3);
  uVar3 = FUN_0073a84c(param_4,&Property::DATA_TYPE);
  uVar4 = FUN_0073a84c(&local_60,&Property::DATA_TYPE);
  FUN_01096b64(uVar4,uVar3);
  uVar3 = FUN_0073a84c(param_4,&Property::DATA);
  uVar4 = FUN_0073a84c(&local_60,&Property::DATA);
  FUN_01096b64(uVar4,uVar3);
  uVar3 = local_60;
  *(undefined8 *)(param_1_00 + 4) = 0;
  *(undefined8 *)(param_1_00 + 2) = 0;
  *param_1_00 = 3;
  if (&local_60 != (undefined8 *)(param_1_00 + 2)) {
    local_50 = (undefined *)0x0;
    local_60 = 0;
    *(undefined8 *)(param_1_00 + 2) = uVar3;
    *(undefined8 *)(param_1_00 + 4) = local_58;
    local_48 = 0;
    local_58 = 0;
    FUN_006772d4(&local_50);
  }
  FUN_006772d4(&local_60);
  return;
}

