// rea decompile_all
// name: Softphone::IPC::MessageBuilderV2_0::buildSelectContactsResponse
// address: 0x8c900c
// body: available
// range: 0x8c900c-0x8c922b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderV2_0::buildSelectContactsResponse(ali::json::dict const&,
   ali::json::array) */

void Softphone::IPC::MessageBuilderV2_0::buildSelectContactsResponse
               (undefined4 *param_1_00,dict *param_1,MessageBuilderBase *param_3,string *param_4)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  string *psVar4;
  char *pcVar5;
  undefined4 uVar6;
  dict adStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  
  psVar4 = param_4;
  MessageBuilderBase::buildBaseResponse(param_1);
  if (((MessageType::SelectContacts()::val & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&MessageType::SelectContacts()::val), iVar1 != 0)) {
    DAT_014593b8 = 9;
    MessageType::SelectContacts()::val = &PTR_LAB_013c94f0;
    __cxa_guard_release(&MessageType::SelectContacts()::val);
  }
  if (DAT_014593b8 < 0x14) {
    pcVar5 = (&PTR_s_HELLO_013c9be0)[(int)DAT_014593b8];
    uVar6 = (&DAT_002ce248)[(int)DAT_014593b8];
  }
  else {
    uVar6 = 3;
    pcVar5 = "!!!";
  }
                    /* try { // try from 008c9084 to 008c90ef has its CatchHandler @ 008c9250 */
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
  local_50 = pcVar5;
  local_48._0_4_ = uVar6;
  FUN_0121cc9c(piVar2 + 2,&local_50);
  uVar3 = FUN_0073a84c(&local_60,&Property::CONTACTS);
  FUN_008c9264(uVar3,param_4);
  local_50 = "streamId";
  local_48 = CONCAT44(local_48._4_4_,8);
                    /* try { // try from 008c9108 to 008c9113 has its CatchHandler @ 008c9234 */
  FUN_0121c414(adStack_80,&local_50);
                    /* try { // try from 008c9114 to 008c9123 has its CatchHandler @ 008c922c */
  MessageBuilderBase::getStringFromMessage(param_3,adStack_80,psVar4);
                    /* try { // try from 008c9124 to 008c9153 has its CatchHandler @ 008c9238 */
  piVar2 = (int *)FUN_0073a84c(&local_60,&Property::STREAM_ID);
  if (*piVar2 != 1) {
    if (*piVar2 - 1U < 3) {
      FUN_01096c14(piVar2);
    }
    *piVar2 = 1;
    *(int **)(piVar2 + 2) = piVar2 + 5;
    piVar2[4] = 0;
    piVar2[5] = 0;
  }
  FUN_0121cd54(piVar2 + 2,auStack_70,0,0x7fffffff);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(adStack_80);
  uVar3 = local_60;
  *(undefined8 *)(param_1_00 + 4) = 0;
  *(undefined8 *)(param_1_00 + 2) = 0;
  *param_1_00 = 3;
  if (&local_60 != (undefined8 *)(param_1_00 + 2)) {
    local_50 = (char *)0x0;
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

