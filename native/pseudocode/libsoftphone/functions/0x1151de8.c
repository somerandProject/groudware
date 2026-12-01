// rea decompile_all
// name: FUN_01151de8
// address: 0x1151de8
// body: available
// range: 0x1151de8-0x11520cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01151de8(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined **local_70;
  long lStack_68;
  code *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
  lVar7 = *(long *)(param_1 + 0x28);
  local_90 = (undefined *)((long)&uStack_88 + 4);
  lVar8 = *(long *)(lVar7 + 0x170);
  uStack_88 = 0;
  local_80 = "";
  if (*(char **)(lVar7 + 0x160) != (char *)0x0) {
    local_80 = *(char **)(lVar7 + 0x160);
  }
  uStack_78 = *(undefined4 *)(lVar7 + 0x168);
                    /* try { // try from 01151e38 to 01151e67 has its CatchHandler @ 01152148 */
  FUN_0121d03c(&local_90,&local_80);
  uStack_78 = 0x13;
  local_80 = "SipTransportChannel";
  FUN_0107199c(&local_90,&local_80,param_1);
                    /* try { // try from 01151e68 to 01151e97 has its CatchHandler @ 01152144 */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(&local_70,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0x58b00000047,&local_90,0,uVar2);
  FUN_0121c4d4(&local_90);
  if (local_70 != (undefined **)0x0) {
    local_80 = (char *)0x0;
    uStack_78 = 0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = uStack_88 & 0xffffffff00000000;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 01151ed4 to 01151f37 has its CatchHandler @ 0115215c */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,uStack_78);
    ppuVar4 = local_70 + 8;
    local_b0 = local_80;
    FUN_0117db64(ppuVar4,&local_b0);
    local_b8 = 0x52;
    local_c0 = "ali::network::sip::layer::transport::stream_channel1::nat64_detector_state_changed";
    uStack_c8 = uStack_88;
    local_d0 = local_90;
    FUN_0117d7a0(ppuVar4,&local_c0,&local_d0);
    FUN_0117dc58(ppuVar4,&local_e0);
    local_b0 = (char *)CONCAT44(local_b0._4_4_,*(undefined4 *)(lVar8 + 0x3d8));
                    /* try { // try from 01151f40 to 01151f7f has its CatchHandler @ 01152140 */
    FUN_01103350(&local_a0,&local_b0);
    local_90 = &DAT_0029b1fb;
    uStack_78 = 0x14;
    local_80 = "NAT64 Detector State";
    uStack_88 = CONCAT44(uStack_88._4_4_,3);
    FUN_008bcf9c(&local_70,&local_80,&local_90,&local_a0);
  }
  FUN_0109275c(&local_70);
  iVar1 = *(int *)(lVar8 + 0x3d8);
  if (iVar1 == 0) {
    FUN_01102b68(lVar8 + 0x3a8);
    iVar1 = *(int *)(lVar8 + 0x3d8);
  }
  if (iVar1 == 2) {
    plVar3 = *(long **)(param_1 + 0x290);
    *(undefined8 *)(param_1 + 0x290) = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    FUN_0114ea3c(param_1);
  }
  else {
    uStack_4c = 0;
    uStack_50 = 0;
    local_70 = &PTR_LAB_013f5388;
    local_48 = &local_70;
    local_60 = FUN_01151de8;
    uStack_58 = 0;
    lStack_68 = param_1;
                    /* try { // try from 01151ffc to 01152003 has its CatchHandler @ 0115212c */
    ppuVar4 = operator_new(0x48);
    *ppuVar4 = (undefined *)&PTR_LAB_013b4b08;
    FUN_0109b820(ppuVar4 + 1);
    ppuVar4[8] = (undefined *)0x0;
    *ppuVar4 = (undefined *)&PTR_LAB_013ccaa8;
    ppuVar4[4] = (undefined *)0x0;
    ppuVar4[3] = (undefined *)0x0;
    ppuVar4[6] = (undefined *)0x0;
    ppuVar4[5] = (undefined *)0x0;
    *(undefined8 *)((long)ppuVar4 + 0x37) = 0;
    if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 01152050 to 01152053 has its CatchHandler @ 011520cc */
      puVar5 = (undefined *)(*(code *)(*local_48)[2])();
      ppuVar4[8] = puVar5;
    }
    ppuVar4[1] = "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp";
    ppuVar4[2] = (undefined *)0x59800000047;
                    /* try { // try from 01152064 to 0115206b has its CatchHandler @ 01152110 */
    plVar3 = operator_new(0x28);
                    /* try { // try from 01152074 to 0115207f has its CatchHandler @ 011520dc */
    local_70 = ppuVar4;
    FUN_01103390(plVar3,lVar8 + 0x3a8,&local_70);
    if (local_70 != (undefined **)0x0) {
      (**(code **)(*local_70 + 8))();
    }
    plVar6 = *(long **)(param_1 + 0x290);
    *(long **)(param_1 + 0x290) = plVar3;
    if ((plVar6 != plVar3) && (plVar6 != (long *)0x0)) {
      (**(code **)(*plVar6 + 8))();
    }
  }
  return;
}

