// rea decompile_all
// name: FUN_011557dc
// address: 0x11557dc
// body: available
// range: 0x11557dc-0x1155edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011557dc(long param_1,int param_2,long param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  long lVar7;
  undefined1 auStack_1a0 [16];
  char *local_190;
  undefined4 local_188;
  undefined1 auStack_180 [16];
  undefined4 local_170 [4];
  undefined1 auStack_160 [16];
  char *local_150;
  undefined4 local_148;
  undefined1 *local_140;
  undefined8 local_138;
  char *pcStack_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  long local_110 [6];
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  uint *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined8 uStack_80;
  uint *local_78;
  undefined4 uStack_70;
  uint auStack_6c [3];
  
  puVar6 = *(uint **)(*(long *)(param_1 + 0x28) + 0x160);
  local_88 = (undefined *)((long)&uStack_80 + 4);
  uStack_70 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
  local_78 = &DAT_002bc31a;
  if (puVar6 != (uint *)0x0) {
    local_78 = puVar6;
  }
  uStack_80 = 0;
                    /* try { // try from 01155838 to 01155867 has its CatchHandler @ 01155f6c */
  FUN_0121d03c(&local_88,&local_78);
  uStack_70 = 0x13;
  local_78 = (uint *)0x280555;
  FUN_0107199c(&local_88,&local_78,param_1);
                    /* try { // try from 01155868 to 01155893 has its CatchHandler @ 01155f68 */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0xab000000047,&local_88,0,uVar2);
  FUN_0121c4d4(&local_88);
  if (local_110[0] != 0) {
                    /* try { // try from 011558c0 to 01155a03 has its CatchHandler @ 01155fc4 */
    plVar3 = (long *)FUN_01152b60(param_1,local_110);
    local_e0 = &DAT_0029b1fb;
    lVar7 = *plVar3;
    local_78 = (uint *)0x0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_70 = 0;
    local_88 = (undefined *)0x0;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(auStack_6c[0],uStack_70);
    lVar7 = lVar7 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar7,&local_b0);
    local_b8 = 0x31;
    local_c0 = "ali::network::sip::layer::transport::udp_channel2";
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    FUN_0117d7a0(lVar7,&local_c0,&local_d0);
    FUN_0117dc58(lVar7,&local_e0);
    pcVar1 = "\nSent message.";
    if (param_2 != 1) {
      pcVar1 = "\nReceived message.";
    }
    local_e0 = &DAT_0029b1fb;
    uStack_d8 = 3;
    uVar5 = 0xe;
    if (param_2 != 1) {
      uVar5 = 0x12;
    }
    uStack_98 = CONCAT44(uStack_d4,3);
    local_78 = (uint *)0x0;
    lVar7 = *plVar3;
    uStack_70 = 0;
    local_88 = (undefined *)0x0;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(auStack_6c[0],uStack_70);
    lVar7 = lVar7 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar7,&local_b0);
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    local_c0 = pcVar1;
    local_b8 = uVar5;
    FUN_0117d7a0(lVar7,&local_c0,&local_d0);
    FUN_0117dc58(lVar7,&local_e0);
    local_78 = (uint *)0x28207d;
    local_88 = &DAT_0029b1fb;
    uStack_70 = 0xd;
    uStack_80._0_4_ = 3;
                    /* try { // try from 01155a24 to 01155a33 has its CatchHandler @ 01155f3c */
    uVar2 = FUN_00a00e08(plVar3,&local_78,&local_88,param_1 + 0xa0);
    local_118 = 0xe;
    local_140 = (undefined1 *)((long)&local_138 + 4);
    local_120 = "Remote Address";
    local_138 = 0;
    pcStack_130 = "%{} [%{}]";
    local_128 = 9;
                    /* try { // try from 01155a74 to 01155a7b has its CatchHandler @ 01155f34 */
    FUN_0113be98(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x10),&local_140);
                    /* try { // try from 01155a7c to 01155a93 has its CatchHandler @ 01155f2c */
    uVar2 = FUN_01149b20(uVar2,&local_120,&pcStack_130,param_3,&local_140);
    local_170[0] = *(undefined4 *)(param_3 + 0x40);
    local_88 = &DAT_0029b1fb;
    local_78 = (uint *)0x29d4c7;
    uStack_70 = 0xc;
    uStack_80._0_4_ = 3;
                    /* try { // try from 01155abc to 01155acb has its CatchHandler @ 01155f24 */
    plVar3 = (long *)FUN_008e24ac(uVar2,&local_78,&local_88,local_170);
                    /* try { // try from 01155ae0 to 01155aef has its CatchHandler @ 01155f1c */
    FUN_0121c350(auStack_160,param_3 + 0x38,0,0x7fffffff);
                    /* try { // try from 01155af0 to 01155afb has its CatchHandler @ 01155f14 */
    FUN_0109ba9c(&local_150,auStack_160);
    local_e0 = &DAT_0029b1fb;
    lVar7 = *plVar3;
    local_78 = (uint *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = (ulong)uStack_80._4_4_ << 0x20;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 01155b24 to 01155b8b has its CatchHandler @ 01155fa4 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(auStack_6c[0],uStack_70);
    lVar7 = lVar7 + 0x60;
    local_b0 = local_78;
    FUN_0117db64(lVar7,&local_b0);
    local_c0 = "";
    if (local_150 != (char *)0x0) {
      local_c0 = local_150;
    }
    local_b8 = local_148;
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    FUN_0117d7a0(lVar7,&local_c0,&local_d0);
    FUN_0117dc58(lVar7,&local_e0);
    FUN_0121c4d4(&local_150);
    FUN_0121c4d4(auStack_160);
    FUN_0121c4d4(&local_140);
  }
  FUN_0109275c(local_110);
  local_88 = (undefined *)((long)&uStack_80 + 4);
  puVar6 = *(uint **)(*(long *)(param_1 + 0x28) + 0x160);
  uStack_80 = 0;
  uStack_70 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
  local_78 = &DAT_002bc31a;
  if (puVar6 != (uint *)0x0) {
    local_78 = puVar6;
  }
                    /* try { // try from 01155bd0 to 01155bf7 has its CatchHandler @ 01155f64 */
  FUN_0121d03c(&local_88,&local_78);
  local_78 = (uint *)0x280555;
  uStack_70 = 0x13;
  FUN_0107199c(&local_88,&local_78,param_1);
                    /* try { // try from 01155bf8 to 01155c1f has its CatchHandler @ 01155f60 */
  uVar2 = FUN_011082b0();
  FUN_01092af0(local_110,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0xac100000047,&local_88,1,uVar2);
  FUN_0121c4d4(&local_88);
  if (local_110[0] != 0) {
    local_140 = (undefined1 *)((long)&local_138 + 4);
    puVar6 = *(uint **)(*(long *)(param_1 + 0x28) + 0x160);
    uStack_70 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
    local_138 = 0;
    local_78 = &DAT_002bc31a;
    if (puVar6 != (uint *)0x0) {
      local_78 = puVar6;
    }
                    /* try { // try from 01155c58 to 01155c7f has its CatchHandler @ 01155f58 */
    FUN_0121d03c(&local_140,&local_78);
    local_78 = (uint *)0x280555;
    uStack_70 = 0x13;
    FUN_0107199c(&local_140,&local_78,param_1);
    local_88 = &DAT_0029b1fb;
    uStack_70 = 0xe;
    local_78 = (uint *)0x27d4fc;
    uStack_80._0_4_ = 3;
                    /* try { // try from 01155ca0 to 01155cb3 has its CatchHandler @ 01155f0c */
    uVar2 = FUN_00d786d0(local_110,&local_78,&local_88,&local_140);
    local_150 = "Outgoing";
    if (param_2 != 1) {
      local_150 = "Incoming";
    }
    local_88 = &DAT_0029b1fb;
    local_148 = 8;
    uStack_70 = 9;
    uStack_80._0_4_ = 3;
    local_78 = (uint *)0x288301;
                    /* try { // try from 01155cf4 to 01155d07 has its CatchHandler @ 01155f04 */
    uVar2 = FUN_008e22fc(uVar2,&local_78,&local_88,&local_150);
    local_78 = auStack_6c;
    uStack_70 = 0;
    auStack_6c[0] = auStack_6c[0] & 0xffffff00;
                    /* try { // try from 01155d20 to 01155d3b has its CatchHandler @ 01155f4c */
    uVar4 = FUN_010a5300(param_1 + 0xa0,&local_78);
    FUN_0121c350(local_170,uVar4,0,0x7fffffff);
    FUN_0121c4d4(&local_78);
    local_78 = (uint *)0x28207d;
    local_88 = &DAT_0029b1fb;
    uStack_70 = 0xd;
    uStack_80._0_4_ = 3;
                    /* try { // try from 01155d5c to 01155d73 has its CatchHandler @ 01155ef8 */
    uVar2 = FUN_008ad3f0(uVar2,&local_78,&local_88,local_170);
    local_78 = auStack_6c;
    uStack_70 = 0;
    auStack_6c[0] = auStack_6c[0] & 0xffffff00;
                    /* try { // try from 01155d88 to 01155da7 has its CatchHandler @ 01155f40 */
    uVar4 = FUN_010a5300(param_3,&local_78);
    FUN_0121c350(auStack_180,uVar4,0,0x7fffffff);
    FUN_0121c4d4(&local_78);
    local_78 = (uint *)0x2ae42a;
    local_88 = &DAT_0029b1fb;
    uStack_70 = 0xe;
    uStack_80._0_4_ = 3;
                    /* try { // try from 01155dc8 to 01155ddb has its CatchHandler @ 01155ef0 */
    plVar3 = (long *)FUN_008ad3f0(uVar2,&local_78,&local_88,auStack_180);
                    /* try { // try from 01155de4 to 01155df3 has its CatchHandler @ 01155ee8 */
    FUN_0121c350(auStack_1a0,param_3 + 0x38,0,0x7fffffff);
                    /* try { // try from 01155df4 to 01155dff has its CatchHandler @ 01155ee0 */
    FUN_0109ba9c(&local_190,auStack_1a0);
    local_e0 = &DAT_0029b1fb;
    lVar7 = *plVar3;
    local_78 = (uint *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = (ulong)uStack_80._4_4_ << 0x20;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 01155e28 to 01155e8f has its CatchHandler @ 01155f80 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(auStack_6c[0],uStack_70);
    lVar7 = lVar7 + 0x60;
    local_b0 = local_78;
    FUN_0117db64(lVar7,&local_b0);
    local_c0 = "";
    if (local_190 != (char *)0x0) {
      local_c0 = local_190;
    }
    local_b8 = local_188;
    uStack_c8 = uStack_80;
    local_d0 = local_88;
    FUN_0117d7a0(lVar7,&local_c0,&local_d0);
    FUN_0117dc58(lVar7,&local_e0);
    FUN_0121c4d4(&local_190);
    FUN_0121c4d4(auStack_1a0);
    FUN_0121c4d4(auStack_180);
    FUN_0121c4d4(local_170);
    FUN_0121c4d4(&local_140);
  }
  FUN_0109275c(local_110);
  return;
}

