// rea decompile_all
// name: FUN_01154aa4
// address: 0x1154aa4
// body: available
// range: 0x1154aa4-0x1154def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01154aa4(long param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined4 uVar6;
  char *pcVar7;
  long lVar8;
  void *local_d0;
  undefined8 local_c8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  ulong uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  local_50 = (undefined *)((long)&uStack_48 + 4);
  pcVar7 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
  uStack_38 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
  uStack_48 = 0;
  local_40 = "";
  if (pcVar7 != (char *)0x0) {
    local_40 = pcVar7;
  }
                    /* try { // try from 01154aec to 01154b1b has its CatchHandler @ 01154e14 */
  FUN_0121d03c(&local_50,&local_40);
  uStack_38 = 0x13;
  local_40 = "SipTransportChannel";
  FUN_0107199c(&local_50,&local_40,param_1);
                    /* try { // try from 01154b1c to 01154b47 has its CatchHandler @ 01154e10 */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_d0,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0x80300000047,&local_50,0,uVar4);
  FUN_0121c4d4(&local_50);
  if (local_d0 != (void *)0x0) {
                    /* try { // try from 01154b58 to 01154bfb has its CatchHandler @ 01154e28 */
    plVar5 = (long *)FUN_01152b60(param_1,&local_d0);
    lVar8 = *plVar5;
    local_40 = (char *)0x0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58._0_4_ = 3;
    uStack_58._4_4_ = uStack_94;
    uStack_38 = 0;
    local_50 = (undefined *)0x0;
    uStack_48 = uStack_48 & 0xffffffff00000000;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar8 = lVar8 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar8,&local_70);
    local_78 = 0x47;
    local_80 = "ali::network::sip::layer::transport::udp_channel2::socket_flags_changed";
    uStack_88 = uStack_48;
    local_90 = local_50;
    FUN_0117d7a0(lVar8,&local_80,&local_90);
    FUN_0117dc58(lVar8,&local_a0);
    local_50 = &DAT_0029b1fb;
    uStack_38 = 0x15;
    local_40 = "Desired Local Address";
    uStack_48._0_4_ = 3;
                    /* try { // try from 01154c20 to 01154c2f has its CatchHandler @ 01154e0c */
    uVar4 = FUN_00a00e08(plVar5,&local_40,&local_50,param_1 + 0x168);
    local_50 = &DAT_0029b1fb;
    uStack_38 = 0x12;
    local_40 = "Desired Local Port";
    uStack_48._0_4_ = 3;
                    /* try { // try from 01154c50 to 01154c5b has its CatchHandler @ 01154e08 */
    uVar4 = FUN_00d2440c(uVar4,&local_40,&local_50,param_1 + 0x160);
    uStack_38 = 0x12;
    bVar2 = *(char *)(param_1 + 0x162) != '\0';
    local_60 = &DAT_0027c07d;
    if (bVar2) {
      local_60 = &DAT_00275f42;
    }
    uVar6 = 2;
    if (bVar2) {
      uVar6 = 3;
    }
    local_50 = &DAT_0029b1fb;
    local_40 = "Enforce Local Port";
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar6);
    uStack_48 = CONCAT44(uStack_48._4_4_,3);
                    /* try { // try from 01154ca4 to 01154cb3 has its CatchHandler @ 01154e04 */
    FUN_008e22fc(uVar4,&local_40,&local_50,&local_60);
                    /* try { // try from 01154cb4 to 01154cbf has its CatchHandler @ 01154e28 */
    FUN_01152c80(param_1,&local_d0);
  }
  FUN_0109275c(&local_d0);
  switch(*(undefined4 *)(param_1 + 0x1a0)) {
  case 0:
  case 3:
    goto switchD_01154ce8_caseD_0;
  case 1:
    FUN_011577c4(param_1);
    break;
  case 2:
    FUN_01149d34(param_1);
    FUN_01155208(param_1);
    plVar5 = *(long **)(param_1 + 0x1a8);
    if (plVar5 == (long *)0x0) {
      return;
    }
    goto LAB_01154d18;
  }
  plVar5 = *(long **)(param_1 + 0x1a8);
  if (plVar5 != (long *)0x0) {
LAB_01154d18:
    uVar3 = (**(code **)(*plVar5 + 0x10))();
    if ((uVar3 >> 6 & 1) == 0) {
      plVar5 = *(long **)(param_1 + 0x1a8);
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 0x30))(plVar5,1);
      }
    }
    else {
      local_d0 = (void *)0x0;
      local_c8 = 0;
                    /* try { // try from 01154d4c to 01154d63 has its CatchHandler @ 01154df0 */
      FUN_011022d8((long *)(param_1 + 0x1a8),&local_d0);
      FUN_01154e3c(param_1,&local_d0);
      if ((int)local_c8 != 0) {
        iVar1 = (int)local_c8 + -1;
        local_c8 = CONCAT44(local_c8._4_4_,iVar1);
        FUN_0121c4d4((long)local_d0 + (long)iVar1 * 0x30 + 0x20);
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar8 = (long)(int)local_c8;
          local_c8._4_4_ = (int)((ulong)local_c8 >> 0x20);
          local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar8 + -1));
          FUN_0121c4d4((long)local_d0 + (lVar8 + -1) * 0x30 + 0x20);
        }
      }
      if (local_c8._4_4_ != 0) {
        memset(local_d0,0,(long)local_c8._4_4_ * 0x30);
      }
      if (local_d0 != (void *)0x0) {
        operator_delete__(local_d0);
      }
    }
  }
switchD_01154ce8_caseD_0:
  return;
}

