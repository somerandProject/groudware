// rea decompile_all
// name: FUN_0114d22c
// address: 0x114d22c
// body: available
// range: 0x114d22c-0x114d55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0114d22c(long param_1,undefined8 *param_2)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  char *pcVar6;
  long *local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined *local_e0;
  ulong uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined **local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  
  pcVar6 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
  local_a0 = (undefined *)((long)&uStack_98 + 4);
  uStack_88 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
  uStack_98 = 0;
  local_90 = "";
  if (pcVar6 != (char *)0x0) {
    local_90 = pcVar6;
  }
                    /* try { // try from 0114d280 to 0114d2af has its CatchHandler @ 0114d5d8 */
  FUN_0121d03c(&local_a0,&local_90);
  uStack_88 = 0x13;
  local_90 = "SipTransportChannel";
  FUN_0107199c(&local_a0,&local_90,param_1);
                    /* try { // try from 0114d2b0 to 0114d2df has its CatchHandler @ 0114d5d4 */
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_80,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0x27c00000047,&local_a0,0,uVar3);
  FUN_0121c4d4(&local_a0);
  if (local_80 != (undefined **)0x0) {
    local_90 = (char *)0x0;
    uStack_88 = 0;
    uStack_e8 = 3;
    local_f0 = &DAT_0029b1fb;
    uStack_a8 = CONCAT44(uStack_e4,3);
    local_a0 = (undefined *)0x0;
    uStack_98 = uStack_98 & 0xffffffff00000000;
    local_b0 = &DAT_0029b1fb;
                    /* try { // try from 0114d320 to 0114d383 has its CatchHandler @ 0114d5ec */
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    uStack_b8 = CONCAT44(uStack_84,uStack_88);
    ppuVar1 = local_80 + 8;
    local_c0 = local_90;
    FUN_0117db64(ppuVar1,&local_c0);
    local_c8 = 0x38;
    local_d0 = "ali::network::sip::layer::transport::channel::post_error";
    uStack_d8 = uStack_98;
    local_e0 = local_a0;
    FUN_0117d7a0(ppuVar1,&local_d0,&local_e0);
    FUN_0117dc58(ppuVar1,&local_f0);
    local_f8 = 0xb;
    local_100 = "Destination";
    local_110 = "%{} [%{}]";
    local_108 = 9;
    uVar3 = **(undefined8 **)(param_1 + 0x30);
    local_b0 = (undefined *)((long)&uStack_a8 + 4);
    uStack_a8 = 0;
                    /* try { // try from 0114d3c4 to 0114d3cb has its CatchHandler @ 0114d584 */
    FUN_0113be98((*(undefined8 **)(param_1 + 0x30))[2],&local_b0);
                    /* try { // try from 0114d3cc to 0114d3e3 has its CatchHandler @ 0114d580 */
    uVar3 = FUN_01149b20(&local_80,&local_100,&local_110,uVar3,&local_b0);
    local_c0 = (char *)((long)&uStack_b8 + 4);
    uStack_b8 = 0;
                    /* try { // try from 0114d3f4 to 0114d3ff has its CatchHandler @ 0114d570 */
    FUN_0107eb74(param_2,&local_c0);
    local_a0 = &DAT_0029b1fb;
    uStack_88 = 5;
    local_90 = "Error";
    uStack_98 = CONCAT44(uStack_98._4_4_,3);
                    /* try { // try from 0114d420 to 0114d433 has its CatchHandler @ 0114d55c */
    FUN_008ad3f0(uVar3,&local_90,&local_a0,&local_c0);
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_b0);
  }
  FUN_0109275c(&local_80);
  lVar5 = *(long *)(*(long *)(param_1 + 0x30) + 0x10);
  uVar3 = *(undefined8 *)(lVar5 + 0x20);
  *(undefined8 *)(lVar5 + 0x20) = *param_2;
  *param_2 = uVar3;
  uVar2 = *(undefined4 *)(lVar5 + 0x28);
  *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(param_2 + 1);
  uStack_5c = 0;
  *(undefined4 *)(param_2 + 1) = uVar2;
  uVar2 = *(undefined4 *)(lVar5 + 0x2c);
  *(undefined4 *)(lVar5 + 0x2c) = *(undefined4 *)((long)param_2 + 0xc);
  local_70 = &LAB_0114196c;
  uStack_68 = 0;
  uStack_60 = 0;
  *(undefined4 *)((long)param_2 + 0xc) = uVar2;
  uStack_78 = *(undefined8 *)(param_1 + 0x28);
  local_80 = &PTR_LAB_013f5308;
  local_58 = &local_80;
                    /* try { // try from 0114d4b0 to 0114d4b7 has its CatchHandler @ 0114d5c0 */
  plVar4 = operator_new(0x50);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  plVar4[8] = 0;
  *plVar4 = (long)&PTR_LAB_013f52e0;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  *(undefined8 *)((long)plVar4 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 0114d504 to 0114d507 has its CatchHandler @ 0114d560 */
    lVar5 = (*(code *)(*local_58)[2])();
    plVar4[8] = lVar5;
  }
  plVar4[9] = param_1;
  plVar4[1] = (long)"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp";
  plVar4[2] = 0x28700000047;
                    /* try { // try from 0114d524 to 0114d52b has its CatchHandler @ 0114d594 */
  local_118 = plVar4;
  FUN_0109ecb0(param_1 + 0x148,&local_118);
  if (local_118 != (long *)0x0) {
    (**(code **)(*local_118 + 8))();
  }
  return;
}

