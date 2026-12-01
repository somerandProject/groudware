// rea decompile_all
// name: Softphone::IPC::MessageBuilderV2_0::buildPushTokenResponse
// address: 0x8c80fc
// body: available
// range: 0x8c80fc-0x8c85cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderV2_0::buildPushTokenResponse(ali::json::dict const&,
   Softphone::PushToken::DataSet const&) */

void Softphone::IPC::MessageBuilderV2_0::buildPushTokenResponse(dict *param_1,DataSet *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  long in_x2;
  undefined4 *in_x8;
  char *pcVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 uVar9;
  char *local_110;
  undefined8 local_108;
  undefined1 auStack_e0 [16];
  undefined8 local_d0;
  undefined8 local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  MessageBuilderBase::buildBaseResponse(param_1);
                    /* try { // try from 008c813c to 008c816b has its CatchHandler @ 008c8624 */
  puVar4 = (undefined8 *)FUN_009ccf00(*(undefined8 *)(DAT_014693a0 + 0x128));
  pcVar6 = (char *)*puVar4;
  local_110 = "";
  if (pcVar6 != (char *)0x0) {
    local_110 = pcVar6;
  }
  local_108 = CONCAT44(local_108._4_4_,*(undefined4 *)(pcVar6 + -4));
  FUN_0121c414(auStack_e0,&local_110);
  lVar8 = *(long *)(DAT_014693a0 + 0x7e0);
  plVar1 = (long *)(lVar8 + 1000);
                    /* try { // try from 008c8178 to 008c8183 has its CatchHandler @ 008c862c */
  iVar3 = FUN_00805740(plVar1,auStack_e0);
  if ((iVar3 == *(int *)(lVar8 + 0x3f0)) ||
     (lVar8 = *(long *)(*plVar1 + (long)iVar3 * 0x18 + 0x10), lVar8 == 0)) {
    local_60 = (char *)((long)&uStack_58 + 4);
    uStack_58 = 0;
                    /* try { // try from 008c8250 to 008c827b has its CatchHandler @ 008c8604 */
    uVar9 = FUN_0108f990(0);
    FUN_01092c1c(&local_110,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/MessageBuilder/MessageBuilderV2_0.cpp"
                 ,0x7500000066,&local_60,0,uVar9);
    FUN_0121c4d4(&local_60);
    pcVar6 = local_110;
    if (local_110 != (char *)0x0) {
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = 0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 008c82b8 to 008c831b has its CatchHandler @ 008c8614 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      pcVar6 = pcVar6 + 0x40;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(pcVar6,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x61;
      local_a0 = 
      "MessageBuilderV0_10::buildPushTokenResponse unable to get account selector, default value is used"
      ;
      local_b0 = local_70;
      FUN_0117d7a0(pcVar6,&local_a0,&local_b0);
      FUN_0117dc58(pcVar6,&local_c0);
    }
    FUN_0109275c(&local_110);
                    /* try { // try from 008c8324 to 008c850b has its CatchHandler @ 008c862c */
    piVar5 = (int *)FUN_0073a84c(&local_d0,&Property::SELECTOR);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_110 = "acrobits-notification-service";
    local_108 = CONCAT44(local_108._4_4_,0x1d);
    FUN_0121cc9c(piVar5 + 2,&local_110);
  }
  else {
                    /* try { // try from 008c81a8 to 008c81af has its CatchHandler @ 008c85cc */
    FUN_009f4ea0(&local_60,*(undefined8 *)(lVar8 + 0x308));
    uVar7 = *(undefined4 *)(local_60 + -4);
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
                    /* try { // try from 008c81c0 to 008c8213 has its CatchHandler @ 008c85d0 */
    piVar5 = (int *)FUN_0073a84c(&local_d0,&Property::SELECTOR);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_108 = CONCAT44(local_108._4_4_,uVar7);
    local_110 = pcVar6;
    FUN_0121cc9c(piVar5 + 2,&local_110);
    if (*(int *)(local_60 + -4) != 0) {
      pcVar6 = local_60 + -8;
      iVar3 = FUN_013a0a00(0xffffffff,pcVar6);
      if (iVar3 == 1) {
        operator_delete__(pcVar6);
      }
    }
  }
  if (((MessageType::PushToken()::val & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&MessageType::PushToken()::val), iVar3 != 0)) {
    DAT_014593a0 = 0xc;
    MessageType::PushToken()::val = &PTR_LAB_013c94f0;
    __cxa_guard_release(&MessageType::PushToken()::val);
  }
  if (DAT_014593a0 < 0x14) {
    pcVar6 = (&PTR_s_HELLO_013c9be0)[(int)DAT_014593a0];
    uVar7 = (&DAT_002ce248)[(int)DAT_014593a0];
  }
  else {
    uVar7 = 3;
    pcVar6 = "!!!";
  }
  piVar5 = (int *)FUN_0073a84c(&local_d0,&Property::TYPE);
  if (*piVar5 != 1) {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    *piVar5 = 1;
    *(int **)(piVar5 + 2) = piVar5 + 5;
    piVar5[4] = 0;
    piVar5[5] = 0;
  }
  local_108 = CONCAT44(local_108._4_4_,uVar7);
  local_110 = pcVar6;
  FUN_0121cc9c(piVar5 + 2,&local_110);
  piVar5 = (int *)FUN_0073a84c(&local_d0,&Property::PUSH_TOKEN);
  if (*piVar5 != 1) {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    *piVar5 = 1;
    *(int **)(piVar5 + 2) = piVar5 + 5;
    piVar5[4] = 0;
    piVar5[5] = 0;
  }
  FUN_0121cbc8(piVar5 + 2,in_x2 + 0x10,0,0x7fffffff);
  piVar5 = (int *)FUN_0073a84c(&local_d0,&Property::APP_ID);
  if (*piVar5 != 1) {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    *piVar5 = 1;
    *(int **)(piVar5 + 2) = piVar5 + 5;
    piVar5[4] = 0;
    piVar5[5] = 0;
  }
  FUN_0121cbc8(piVar5 + 2,in_x2 + 0x30,0,0x7fffffff);
  uVar9 = *(undefined8 *)(*(long *)(DAT_014693a0 + 0x798) + 0x20);
  piVar5 = (int *)FUN_0073a84c(&local_d0,&Property::EXPIRY);
  if (*piVar5 != 6) {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    *piVar5 = 6;
  }
  uVar2 = local_d0;
  *(undefined8 *)(piVar5 + 2) = uVar9;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *in_x8 = 3;
  if (&local_d0 != (undefined8 *)(in_x8 + 2)) {
    local_110 = (char *)0x0;
    local_d0 = 0;
    *(undefined8 *)(in_x8 + 2) = uVar2;
    *(undefined8 *)(in_x8 + 4) = local_c8;
    local_108 = 0;
    local_c8 = 0;
    FUN_006772d4(&local_110);
  }
  FUN_0121c4d4(auStack_e0);
  FUN_006772d4(&local_d0);
  return;
}

