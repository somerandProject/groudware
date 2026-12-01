// rea decompile_all
// name: Softphone::IPC::MessageBuilderV2_0::buildFileSelectionResponse
// address: 0x8c98a0
// body: available
// range: 0x8c98a0-0x8c9a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderV2_0::buildFileSelectionResponse(ali::json::dict const&,
   ali::json::array) */

void Softphone::IPC::MessageBuilderV2_0::buildFileSelectionResponse
               (undefined4 *param_1_00,dict *param_1,undefined8 param_3,long param_4)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined8 local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined8 local_48;
  
  MessageBuilderBase::buildBaseResponse(param_1);
  if (((MessageType::FileSelection()::val & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&MessageType::FileSelection()::val), iVar1 != 0)) {
    DAT_01459430 = 0x12;
    MessageType::FileSelection()::val = &PTR_LAB_013c94f0;
    __cxa_guard_release(&MessageType::FileSelection()::val);
  }
  if (DAT_01459430 < 0x14) {
    puVar4 = (&PTR_s_HELLO_013c9be0)[(int)DAT_01459430];
    uVar5 = (&DAT_002ce248)[(int)DAT_01459430];
  }
  else {
    uVar5 = 3;
    puVar4 = &DAT_002873af;
  }
                    /* try { // try from 008c9914 to 008c99c3 has its CatchHandler @ 008c9a68 */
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
  local_48 = CONCAT44(local_48._4_4_,uVar5);
  local_50 = puVar4;
  FUN_0121cc9c(piVar2 + 2,&local_50);
  iVar1 = *(int *)(param_4 + 8);
  piVar2 = (int *)FUN_0073a84c(&local_60,&Property::COUNT);
  if (*piVar2 != 5) {
    if (*piVar2 - 1U < 3) {
      FUN_01096c14(piVar2);
    }
    *piVar2 = 5;
  }
  *(long *)(piVar2 + 2) = (long)iVar1;
  uVar3 = FUN_0073a84c(&local_60,&Property::FILE_IDS);
  FUN_008c9264(uVar3,param_4);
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

