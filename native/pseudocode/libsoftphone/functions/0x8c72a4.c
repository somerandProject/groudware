// rea decompile_all
// name: Softphone::IPC::MessageBuilderV2_0::buildHelloResponse
// address: 0x8c72a4
// body: available
// range: 0x8c72a4-0x8c7497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderV2_0::buildHelloResponse(ali::json::dict const&) */

void __thiscall
Softphone::IPC::MessageBuilderV2_0::buildHelloResponse(MessageBuilderV2_0 *this,dict *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_x8;
  undefined *puVar4;
  undefined4 uVar5;
  undefined *local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  char *local_58;
  undefined4 local_50;
  undefined1 auStack_48 [8];
  undefined *local_40;
  undefined8 local_38;
  
  local_58 = "provCode";
  local_50 = 8;
  FUN_00c521a8(auStack_48,&local_58);
  MessageBuilderBase::buildBaseResponse((dict *)this);
  if (((MessageType::Hello()::val & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&MessageType::Hello()::val), iVar2 != 0)) {
    DAT_01459538 = 0;
    MessageType::Hello()::val = &PTR_LAB_013c94f0;
    __cxa_guard_release(&MessageType::Hello()::val);
  }
  if (DAT_01459538 < 0x14) {
    puVar4 = (&PTR_s_HELLO_013c9be0)[(int)DAT_01459538];
    uVar5 = (&DAT_002ce248)[(int)DAT_01459538];
  }
  else {
    uVar5 = 3;
    puVar4 = &DAT_002873af;
  }
                    /* try { // try from 008c7340 to 008c73fb has its CatchHandler @ 008c7498 */
  piVar3 = (int *)FUN_0073a84c(&local_68,&Property::TYPE);
  if (*piVar3 != 1) {
    if (*piVar3 - 1U < 3) {
      FUN_01096c14(piVar3);
    }
    *piVar3 = 1;
    *(int **)(piVar3 + 2) = piVar3 + 5;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  local_38 = CONCAT44(local_38._4_4_,uVar5);
  local_40 = puVar4;
  FUN_0121cc9c(piVar3 + 2,&local_40);
  FUN_00c521f0(&local_78,auStack_48);
  piVar3 = (int *)FUN_0073a84c(&local_68,&Property::CLOUD_ID);
  if (*piVar3 != 1) {
    if (*piVar3 - 1U < 3) {
      FUN_01096c14(piVar3);
    }
    *piVar3 = 1;
    *(int **)(piVar3 + 2) = piVar3 + 5;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  local_40 = local_78;
  local_38 = CONCAT44(local_38._4_4_,local_70);
  FUN_0121cc9c(piVar3 + 2,&local_40);
  uVar1 = local_68;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *in_x8 = 3;
  if (&local_68 != (undefined8 *)(in_x8 + 2)) {
    local_40 = (undefined *)0x0;
    local_68 = 0;
    *(undefined8 *)(in_x8 + 2) = uVar1;
    *(undefined8 *)(in_x8 + 4) = local_60;
    local_38 = 0;
    local_60 = 0;
    FUN_006772d4(&local_40);
  }
  FUN_006772d4(&local_68);
  return;
}

