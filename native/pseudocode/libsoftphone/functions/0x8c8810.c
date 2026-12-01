// rea decompile_all
// name: Softphone::IPC::MessageBuilderV2_0::buildOAuthResponse
// address: 0x8c8810
// body: available
// range: 0x8c8810-0x8c8dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderV2_0::buildOAuthResponse(ali::json::dict const&) */

void Softphone::IPC::MessageBuilderV2_0::buildOAuthResponse(dict *param_1)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 *puVar6;
  dict *in_x1;
  undefined4 *in_x8;
  int iVar7;
  void *pvVar8;
  char *pcVar9;
  undefined4 uVar10;
  long lVar11;
  undefined4 *local_150;
  undefined4 local_148;
  undefined8 *local_140;
  int iStack_138;
  undefined4 uStack_134;
  char local_129;
  undefined *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  char *local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  void *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 *puStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  
  MessageBuilderBase::buildBaseResponse(param_1);
  if (((MessageType::OAuthToken()::val & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire(&MessageType::OAuthToken()::val), iVar7 != 0)) {
    DAT_01459580 = 7;
    MessageType::OAuthToken()::val = &PTR_LAB_013c94f0;
    __cxa_guard_release(&MessageType::OAuthToken()::val);
  }
  if (DAT_01459580 < 0x14) {
    pcVar9 = (&PTR_s_HELLO_013c9be0)[(int)DAT_01459580];
    uVar10 = (&DAT_002ce248)[(int)DAT_01459580];
  }
  else {
    uVar10 = 3;
    pcVar9 = "!!!";
  }
                    /* try { // try from 008c888c to 008c88df has its CatchHandler @ 008c8e28 */
  piVar2 = (int *)FUN_0073a84c(&local_d0,&Property::TYPE);
  if (*piVar2 != 1) {
    if (*piVar2 - 1U < 3) {
      FUN_01096c14(piVar2);
    }
    *piVar2 = 1;
    *(int **)(piVar2 + 2) = piVar2 + 5;
    piVar2[4] = 0;
    piVar2[5] = 0;
  }
  local_110 = pcVar9;
  local_108._0_4_ = uVar10;
  FUN_0121cc9c(piVar2 + 2,&local_110);
  local_e0 = (void *)0x0;
  local_d8 = 0;
  local_110 = "providerTypes";
  local_108 = CONCAT44(local_108._4_4_,0xd);
                    /* try { // try from 008c88fc to 008c8907 has its CatchHandler @ 008c8de4 */
  FUN_0121c414(&local_128,&local_110);
                    /* try { // try from 008c8908 to 008c8917 has its CatchHandler @ 008c8dd4 */
  uVar3 = MessageBuilderBase::getArrayFromMessage(in_x1,(string *)&local_128,(array *)&local_e0);
  FUN_0121c4d4(&local_128);
  if ((uVar3 & 1) == 0) {
    local_128 = (undefined *)((long)&uStack_120 + 4);
    uStack_120 = (undefined4 *)0x0;
                    /* try { // try from 008c8934 to 008c895f has its CatchHandler @ 008c8dd0 */
    uVar4 = FUN_0108f990(0);
    FUN_01092c1c(&local_110,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/MessageBuilder/MessageBuilderV2_0.cpp"
                 ,0x9400000066,&local_128,0,uVar4);
    FUN_0121c4d4(&local_128);
    pcVar9 = local_110;
    if (local_110 != (char *)0x0) {
      local_128 = (undefined *)0x0;
      uStack_120 = (undefined4 *)((ulong)uStack_120 & 0xffffffff00000000);
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_140 = (undefined8 *)0x0;
      iStack_138 = 0;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 008c899c to 008c89ff has its CatchHandler @ 008c8de8 */
      FUN_0117da1c(&local_128,&local_140,&local_c0,&local_80);
      pcVar9 = pcVar9 + 0x40;
      puStack_88 = uStack_120;
      local_90 = local_128;
      FUN_0117db64(pcVar9,&local_90);
      uStack_a8 = CONCAT44(uStack_134,iStack_138);
      local_98 = 0x48;
      local_a0 = "MessageBuilderV0_10::buildOAuthResponse unable to extract provider types";
      local_b0 = local_140;
      FUN_0117d7a0(pcVar9,&local_a0,&local_b0);
      FUN_0117dc58(pcVar9,&local_c0);
    }
    FUN_0109275c(&local_110);
  }
  if ((int)local_d8 != 0) {
    lVar11 = (long)(int)local_d8 * 0x18;
    pvVar8 = local_e0;
    do {
                    /* try { // try from 008c8a40 to 008c8a4b has its CatchHandler @ 008c8e68 */
      FUN_010969ec(&local_128,pvVar8);
      if ((int)local_128 == 1) {
      }
      else {
        if ((int)local_128 - 1U < 3) {
                    /* try { // try from 008c8a6c to 008c8a9f has its CatchHandler @ 008c8e70 */
          FUN_01096c14(&local_128);
        }
        local_118._0_4_ = 0;
        local_128 = (undefined *)CONCAT44(local_128._4_4_,1);
        local_118 = 0;
        uStack_120 = (undefined4 *)((long)&local_118 + 4);
      }
      local_150 = &DAT_002bc31a;
      if (uStack_120 != (undefined4 *)0x0) {
        local_150 = uStack_120;
      }
      local_148 = (undefined4)local_118;
      FUN_0088c448(&local_140,&local_150);
      if (local_129 == '\0') {
        if (iStack_138 == 1) {
          lVar5 = FUN_009a4398(*(undefined8 *)(DAT_014693a0 + 0x780));
LAB_008c8ae4:
          if ((lVar5 != 0) && (*(int *)(lVar5 + 0x178) == 3)) {
            local_90 = (undefined *)0x0;
            puStack_88 = (undefined4 *)0x0;
            if ((int)local_128 != 1) {
              if ((int)local_128 - 1U < 3) {
                    /* try { // try from 008c8b10 to 008c8b6f has its CatchHandler @ 008c8e38 */
                FUN_01096c14(&local_128);
              }
              local_128 = (undefined *)CONCAT44(local_128._4_4_,1);
              local_118 = 0;
              uStack_120 = (undefined4 *)((long)&local_118 + 4);
            }
            piVar2 = (int *)FUN_0073a84c(&local_90,&Property::PROVIDER_TYPE);
            if (*piVar2 != 1) {
              if (*piVar2 - 1U < 3) {
                FUN_01096c14(piVar2);
              }
              *piVar2 = 1;
              *(int **)(piVar2 + 2) = piVar2 + 5;
              piVar2[4] = 0;
              piVar2[5] = 0;
            }
            FUN_0121cbc8(piVar2 + 2,&uStack_120,0,0x7fffffff);
                    /* try { // try from 008c8b74 to 008c8b83 has its CatchHandler @ 008c8e14 */
            FUN_0121c350(&local_110,lVar5 + 0xc0,0,0x7fffffff);
                    /* try { // try from 008c8b84 to 008c8bb3 has its CatchHandler @ 008c8e18 */
            piVar2 = (int *)FUN_0073a84c(&local_90,&Property::TOKEN);
            if (*piVar2 != 1) {
              if (*piVar2 - 1U < 3) {
                FUN_01096c14(piVar2);
              }
              *piVar2 = 1;
              *(int **)(piVar2 + 2) = piVar2 + 5;
              piVar2[4] = 0;
              piVar2[5] = 0;
            }
            FUN_0121cd54(piVar2 + 2,&local_110,0,0x7fffffff);
            FUN_0121c4d4(&local_110);
                    /* try { // try from 008c8bdc to 008c8c0f has its CatchHandler @ 008c8e38 */
            piVar2 = (int *)FUN_0073a84c(&local_d0,&Property::PROVIDER_TOKENS);
            if (*piVar2 != 2) {
              if (*piVar2 - 1U < 3) {
                FUN_01096c14(piVar2);
              }
              piVar2[2] = 0;
              piVar2[3] = 0;
              piVar2[4] = 0;
              piVar2[5] = 0;
              *piVar2 = 2;
            }
            local_108 = 0;
            uStack_100 = 0;
            local_110 = (char *)CONCAT44(local_110._4_4_,3);
            uStack_78 = CONCAT44(uStack_78._4_4_,puStack_88._0_4_);
            local_80 = local_90;
                    /* try { // try from 008c8c38 to 008c8c43 has its CatchHandler @ 008c8e10 */
            FUN_00676408(&local_108,&local_80);
            iVar7 = piVar2[4];
            if (iVar7 == piVar2[5]) {
                    /* try { // try from 008c8c58 to 008c8c7f has its CatchHandler @ 008c8dfc */
              FUN_008beac4(piVar2 + 2,(long)iVar7,0,&local_110);
            }
            else {
              puVar6 = (undefined4 *)(*(long *)(piVar2 + 2) + (long)iVar7 * 0x18);
              *puVar6 = 0;
              FUN_0073ae24(puVar6,&local_110);
              piVar2[4] = piVar2[4] + 1;
            }
                    /* try { // try from 008c8c8c to 008c8c93 has its CatchHandler @ 008c8df8 */
            FUN_01096c14(&local_110);
            FUN_006772d4(&local_90);
          }
          if (local_129 != '\0') goto LAB_008c8cb4;
        }
        else if (iStack_138 == 0) {
                    /* try { // try from 008c8ac8 to 008c8ae3 has its CatchHandler @ 008c8e30 */
          lVar5 = FUN_009a429c(*(undefined8 *)(DAT_014693a0 + 0x780));
          goto LAB_008c8ae4;
        }
        (*(code *)*local_140)(&local_140);
      }
LAB_008c8cb4:
                    /* try { // try from 008c8cb4 to 008c8cbb has its CatchHandler @ 008c8e64 */
      FUN_01096c14(&local_128);
      pvVar8 = (void *)((long)pvVar8 + 0x18);
      lVar11 = lVar11 + -0x18;
    } while (lVar11 != 0);
  }
  uVar4 = local_d0;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *in_x8 = 3;
  if (&local_d0 != (undefined8 *)(in_x8 + 2)) {
    local_110 = (char *)0x0;
    local_d0 = 0;
    *(undefined8 *)(in_x8 + 2) = uVar4;
    *(undefined8 *)(in_x8 + 4) = local_c8;
    local_108 = 0;
    local_c8 = 0;
    FUN_006772d4(&local_110);
  }
  if ((int)local_d8 != 0) {
    iVar7 = (int)local_d8;
    while( true ) {
      iVar7 = iVar7 + -1;
      iVar1 = (int)local_d8 + -1;
      local_d8 = CONCAT44(local_d8._4_4_,iVar1);
                    /* try { // try from 008c8d34 to 008c8d37 has its CatchHandler @ 008c8e60 */
      FUN_01096c14((void *)((long)local_e0 + (long)iVar1 * 0x18));
      if (iVar7 == 0) break;
    }
  }
  if (local_d8._4_4_ != 0) {
    memset(local_e0,0,(long)local_d8._4_4_ * 0x18);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  FUN_006772d4(&local_d0);
  return;
}

