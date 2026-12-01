// rea decompile_all
// name: FUN_00d0eb80
// address: 0xd0eb80
// body: available
// range: 0xd0eb80-0xd0edfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd0ec7c to 0xd0fb58 FUN_00d0fb58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d0eb80(long param_1,ulong param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long local_d0 [2];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulong uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulong uStack_48;
  undefined8 local_40;
  ulong uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  switch(*(undefined4 *)(param_1 + 0x80)) {
  case 1:
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x4bc00000036,
                 param_1 + 8,0,uVar2);
    if (local_d0[0] != 0) {
      local_40 = 0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = CONCAT44(uStack_98._4_4_,3);
      local_a0 = &DAT_0029b1fb;
      local_50 = 0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_58 = uStack_98;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d0ed68 to 00d0edcb has its CatchHandler @ 00d0edfc */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      lVar1 = local_d0[0] + 0x40;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(lVar1,&local_70);
      uStack_78 = CONCAT44(uStack_78._4_4_,0x3b);
      local_80 = "Rtp::Private::NetworkZrtp::processIncomingMessageWhileError";
      uStack_88 = uStack_48;
      local_90 = local_50;
      FUN_0117d7a0(lVar1,&local_80,&local_90);
      FUN_0117dc58(lVar1,&local_a0);
    }
    FUN_0109275c(local_d0);
    if ((int)param_2 == 0xb) {
      FUN_00d0bd18(param_1,10);
    }
    return;
  case 3:
    FUN_00d0ee10(param_1,param_2,param_2 & 0xffffffff,(long)register0x00000008 + -0x20);
    break;
  case 4:
    uStack_28 = param_3[1];
    local_30 = *param_3;
    FUN_00d0ef9c(param_1,param_2,param_2 & 0xffffffff,&local_30);
    break;
  case 5:
    uStack_38 = param_3[1];
    local_40 = *param_3;
    FUN_00d0f0ec(param_1,param_2,param_2 & 0xffffffff,&local_40);
    break;
  case 6:
    uStack_48 = param_3[1];
    local_50 = *param_3;
    FUN_00d0f270(param_1,param_2,param_2 & 0xffffffff,&local_50);
    break;
  case 7:
    uStack_58 = param_3[1];
    local_60 = (undefined *)*param_3;
    FUN_00d0f3e4(param_1,param_2,param_2 & 0xffffffff,&local_60);
    break;
  case 8:
    uStack_68 = param_3[1];
    local_70 = *param_3;
    FUN_00d0f534(param_1,param_2,param_2 & 0xffffffff,&local_70);
    break;
  case 9:
    uStack_78 = param_3[1];
    local_80 = (char *)*param_3;
    FUN_00d0f684(param_1,param_2,param_2 & 0xffffffff,&local_80);
    break;
  case 10:
    FUN_00d0fb58(param_1,param_2,param_2 & 0xffffffff);
    return;
  case 0xb:
    uStack_88 = param_3[1];
    local_90 = *param_3;
    FUN_00d0fc98(param_1,param_2,param_2 & 0xffffffff,&local_90);
    break;
  case 0xc:
    uStack_98 = param_3[1];
    local_a0 = (undefined *)*param_3;
    FUN_00d0fdcc(param_1,param_2,param_2 & 0xffffffff,&local_a0);
    break;
  case 0xd:
    uStack_a8 = param_3[1];
    local_b0 = *param_3;
    FUN_00d0ff2c(param_1,param_2,param_2 & 0xffffffff,&local_b0);
    break;
  case 0xe:
    uStack_b8 = param_3[1];
    local_c0 = *param_3;
    FUN_00d100a0(param_1,param_2,param_2 & 0xffffffff,&local_c0,param_4);
  }
  return;
}

