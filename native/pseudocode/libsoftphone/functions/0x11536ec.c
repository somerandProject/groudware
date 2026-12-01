// rea decompile_all
// name: FUN_011536ec
// address: 0x11536ec
// body: available
// range: 0x11536ec-0x1153e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011536ec(long param_1,long *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  char *pcVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined6 uStack_128;
  undefined2 uStack_122;
  undefined6 uStack_120;
  undefined2 uStack_11a;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  char *local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined *local_c8;
  undefined8 uStack_c0;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  ulong local_48;
  
  lVar11 = *param_2;
  if ((*(int *)(lVar11 + 0x10) != 0) &&
     (((((*(short *)(param_1 + 0xb4) != 0 || (*(short *)(param_1 + 0xb6) != 0)) ||
        (*(short *)(param_1 + 0xb8) != 0)) ||
       ((*(short *)(param_1 + 0xba) != 0 || (*(short *)(param_1 + 0xbc) != 0)))) ||
      ((*(short *)(param_1 + 0xbe) != 0 ||
       ((*(short *)(param_1 + 0xc0) != 0 || (*(short *)(param_1 + 0xc2) != 0)))))))) {
    lVar13 = *(long *)(*(long *)(param_1 + 0x28) + 0x170);
    uStack_138 = *(undefined8 *)(lVar13 + 0x3f8);
    local_140 = *(long *)(lVar13 + 0x3f0);
    local_130 = *(undefined8 *)(lVar13 + 0x400);
    uStack_128 = (undefined6)*(undefined8 *)(lVar13 + 0x408);
    uStack_122 = (undefined2)((ulong)*(undefined8 *)(lVar13 + 0x408) >> 0x30);
    puVar5 = (ushort *)FUN_010a4aa0(&local_140,*(undefined4 *)(lVar13 + 0x410));
    iVar12 = *(int *)(puVar5 + 10);
    uVar3 = puVar5[8];
    uVar4 = puVar5[0xc];
    uVar1 = *(uint *)(puVar5 + 0xe);
    lVar11 = *param_2;
    local_c8 = (undefined *)((long)&uStack_c0 + 4);
    *(ulong *)(lVar11 + 0x14) =
         (ulong)puVar5[4] << 0x20 | (ulong)*(uint *)(puVar5 + 6) << 0x30 |
         (ulong)(uint)(*(int *)(puVar5 + 2) << 0x10) | (ulong)*puVar5;
    *(ulong *)(lVar11 + 0x1c) =
         (ulong)(uint)(iVar12 << 0x10) | (ulong)uVar3 | (ulong)uVar4 << 0x20 | (ulong)uVar1 << 0x30;
    uStack_c0 = 0;
    pcVar10 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
    uStack_f0 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
    local_f8 = "";
    if (pcVar10 != (char *)0x0) {
      local_f8 = pcVar10;
    }
                    /* try { // try from 0115384c to 01153873 has its CatchHandler @ 01153ed4 */
    FUN_0121d03c(&local_c8,&local_f8);
    local_f8 = "SipTransportChannel";
    uStack_f0 = 0x13;
    FUN_0107199c(&local_c8,&local_f8,param_1);
                    /* try { // try from 01153874 to 0115389f has its CatchHandler @ 01153ed0 */
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_140,
                 "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                 0x76500000047,&local_c8,0,uVar6);
    FUN_0121c4d4(&local_c8);
    if (local_140 != 0) {
                    /* try { // try from 011538b0 to 011539df has its CatchHandler @ 01153eec */
      plVar7 = (long *)FUN_01152b60(param_1,&local_140);
      lVar11 = *plVar7;
      local_f8 = (char *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_f0 = 0;
      local_c8 = (undefined *)0x0;
      uStack_c0 = uStack_c0 & 0xffffffff00000000;
      local_70 = "%{}";
      FUN_0117da1c(&local_f8,&local_c8,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_ec,uStack_f0);
      lVar11 = lVar11 + 0x40;
      local_80 = local_f8;
      FUN_0117db64(lVar11,&local_80);
      local_88 = 0x3f;
      local_90 = "ali::network::sip::layer::transport::udp_channel2::socket_write";
      uStack_98 = uStack_c0;
      local_a0 = local_c8;
      FUN_0117d7a0(lVar11,&local_90,&local_a0);
      FUN_0117dc58(lVar11,&local_b0);
      local_b0 = &DAT_0029b1fb;
      lVar11 = *plVar7;
      local_f8 = (char *)0x0;
      uStack_f0 = 0;
      uStack_a8 = 3;
      uStack_68._0_4_ = 3;
      uStack_68._4_4_ = uStack_a4;
      local_c8 = (undefined *)0x0;
      uStack_c0 = uStack_c0 & 0xffffffff00000000;
      local_70 = "%{}";
      FUN_0117da1c(&local_f8,&local_c8,&local_b0,&local_70);
      uStack_78._0_4_ = uStack_f0;
      uStack_78._4_4_ = uStack_ec;
      lVar11 = lVar11 + 0x40;
      local_80 = local_f8;
      FUN_0117db64(lVar11,&local_80);
      local_88 = 0x29;
      local_90 = "\nSynthesizing IPv6 embedded-IPv4 address.";
      uStack_98 = uStack_c0;
      local_a0 = local_c8;
      FUN_0117d7a0(lVar11,&local_90,&local_a0);
      FUN_0117dc58(lVar11,&local_b0);
      local_a0 = (undefined *)CONCAT44(local_a0._4_4_,*(undefined4 *)(lVar13 + 0x3d8));
                    /* try { // try from 011539e8 to 01153a27 has its CatchHandler @ 01153eb8 */
      FUN_01103350(&local_90,&local_a0);
      local_c8 = &DAT_0029b1fb;
      uStack_f0 = 0x14;
      local_f8 = "NAT64 Detector State";
      uStack_c0._0_4_ = 3;
      uVar6 = FUN_008bcf9c(plVar7,&local_f8,&local_c8,&local_90);
      local_c8 = &DAT_0029b1fb;
      uStack_f0 = 0x16;
      local_f8 = "NAT64 Translation Rule";
      uStack_c0 = CONCAT44(uStack_c0._4_4_,3);
                    /* try { // try from 01153a48 to 01153a53 has its CatchHandler @ 01153e9c */
      uVar6 = FUN_01103a1c(uVar6,&local_f8,&local_c8,lVar13 + 0x3f0);
                    /* try { // try from 01153a60 to 01153a67 has its CatchHandler @ 01153e98 */
      FUN_010ba958(&local_c8,*param_2 + 0x10);
      local_70 = "%{}";
      uStack_f0 = 0xc;
      local_f8 = "IPv4 Address";
      uStack_68._0_4_ = 3;
                    /* try { // try from 01153a88 to 01153a9b has its CatchHandler @ 01153e94 */
      uVar6 = FUN_00a00fa8(uVar6,&local_f8,&local_70,&local_c8);
                    /* try { // try from 01153aa8 to 01153aaf has its CatchHandler @ 01153e90 */
      FUN_010bae70(&local_f8,*param_2 + 0x14);
      local_80 = "%{}";
      uStack_68 = CONCAT44(uStack_68._4_4_,0x1a);
      local_70 = "IPv6 Embedded-IPv4 Address";
      uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 01153ad0 to 01153ae3 has its CatchHandler @ 01153e8c */
      FUN_00d58a88(uVar6,&local_70,&local_80,&local_f8);
    }
    FUN_0109275c(&local_140);
    lVar11 = *param_2;
    *(undefined4 *)(lVar11 + 0x10) = 0;
  }
  uVar2 = *(undefined4 *)(lVar11 + 0x40);
  pcVar10 = "";
  if (*(char **)(lVar11 + 0x38) != (char *)0x0) {
    pcVar10 = *(char **)(lVar11 + 0x38);
  }
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_11a = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_122 = 0;
  local_130 = 0;
  FUN_0121c350(&local_140,lVar11,0,0x7fffffff);
  local_130 = *(undefined8 *)(lVar11 + 0x10);
  uStack_120 = (undefined6)((ulong)*(undefined8 *)(lVar11 + 0x1e) >> 0x10);
  uStack_128 = (undefined6)*(undefined8 *)(lVar11 + 0x18);
  uStack_122 = (undefined2)((ulong)*(undefined8 *)(lVar11 + 0x18) >> 0x30);
                    /* try { // try from 01153b40 to 01153b4f has its CatchHandler @ 01153ec4 */
  FUN_0121c350(&uStack_118,lVar11 + 0x28,0,0x7fffffff);
  plVar7 = *(long **)(param_1 + 0x1a8);
  if (plVar7 == (long *)0x0) {
    uVar8 = 0x100000000;
  }
  else {
                    /* try { // try from 01153b68 to 01153b73 has its CatchHandler @ 01153ea4 */
    local_f8 = pcVar10;
    uStack_f0 = uVar2;
    uVar8 = (**(code **)(*plVar7 + 0x20))(plVar7,&local_f8,&local_140);
  }
  local_48 = uVar8;
  if (uStack_108._7_1_ == '\0') {
    FUN_0121c4d4(&uStack_118);
    FUN_0121c4d4(&local_140);
  }
  puVar9 = *(undefined8 **)(param_1 + 0x78);
  if (puVar9 != (undefined8 *)0x0) {
    (**(code **)*puVar9)(puVar9,uVar8 & 0xffffffff,0);
  }
  iVar12 = (int)(uVar8 >> 0x20);
  if (iVar12 != 2) {
    if ((iVar12 == 0) && (*(int *)(*param_2 + 0x40) == (int)uVar8)) {
      return 1;
    }
    local_c8 = (undefined *)((long)&uStack_c0 + 4);
    pcVar10 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
    uStack_f0 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
    uStack_c0 = 0;
    local_f8 = "";
    if (pcVar10 != (char *)0x0) {
      local_f8 = pcVar10;
    }
                    /* try { // try from 01153c08 to 01153c2f has its CatchHandler @ 01153ec0 */
    FUN_0121d03c(&local_c8,&local_f8);
    local_f8 = "SipTransportChannel";
    uStack_f0 = 0x13;
    FUN_0107199c(&local_c8,&local_f8,param_1);
                    /* try { // try from 01153c30 to 01153c5b has its CatchHandler @ 01153ebc */
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_140,
                 "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                 0x78100000047,&local_c8,0,uVar6);
    FUN_0121c4d4(&local_c8);
    if (local_140 != 0) {
                    /* try { // try from 01153c6c to 01153d9b has its CatchHandler @ 01153ee8 */
      plVar7 = (long *)FUN_01152b60(param_1,&local_140);
      lVar11 = *plVar7;
      local_f8 = (char *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_f0 = 0;
      local_c8 = (undefined *)0x0;
      uStack_c0 = uStack_c0 & 0xffffffff00000000;
      local_70 = "%{}";
      FUN_0117da1c(&local_f8,&local_c8,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_ec,uStack_f0);
      lVar11 = lVar11 + 0x40;
      local_80 = local_f8;
      FUN_0117db64(lVar11,&local_80);
      local_88 = 0x3f;
      local_90 = "ali::network::sip::layer::transport::udp_channel2::socket_write";
      uStack_98 = uStack_c0;
      local_a0 = local_c8;
      FUN_0117d7a0(lVar11,&local_90,&local_a0);
      FUN_0117dc58(lVar11,&local_b0);
      local_b0 = &DAT_0029b1fb;
      lVar11 = *plVar7;
      local_f8 = (char *)0x0;
      uStack_f0 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_c8 = (undefined *)0x0;
      uStack_c0 = uStack_c0 & 0xffffffff00000000;
      local_70 = "%{}";
      FUN_0117da1c(&local_f8,&local_c8,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_ec,uStack_f0);
      lVar11 = lVar11 + 0x40;
      local_80 = local_f8;
      FUN_0117db64(lVar11,&local_80);
      local_88 = 0x15;
      local_90 = "\nSocket write failed.";
      uStack_98 = uStack_c0;
      local_a0 = local_c8;
      FUN_0117d7a0(lVar11,&local_90,&local_a0);
      FUN_0117dc58(lVar11,&local_b0);
                    /* try { // try from 01153da4 to 01153ddf has its CatchHandler @ 01153ea0 */
      FUN_01102248(&local_70,(ulong)&local_48 | 4);
      local_c8 = &DAT_0029b1fb;
      uStack_f0 = 10;
      local_f8 = "Error Code";
      uStack_c0._0_4_ = 3;
      uVar6 = FUN_008bcf9c(plVar7,&local_f8,&local_c8,&local_70);
      local_c8 = &DAT_0029b1fb;
      uStack_c0._0_4_ = 3;
      local_f8 = "Message Size";
      uStack_f0 = 0xc;
      local_80 = (char *)CONCAT44(local_80._4_4_,*(undefined4 *)(*param_2 + 0x40));
                    /* try { // try from 01153e08 to 01153e17 has its CatchHandler @ 01153e88 */
      uVar6 = FUN_008e24ac(uVar6,&local_f8,&local_c8,&local_80);
      uStack_f0 = 0xc;
      local_c8 = &DAT_0029b1fb;
      local_f8 = "Written Size";
      uStack_c0 = CONCAT44(uStack_c0._4_4_,3);
                    /* try { // try from 01153e34 to 01153e43 has its CatchHandler @ 01153e84 */
      FUN_008e24ac(uVar6,&local_f8,&local_c8,&local_48);
    }
    FUN_0109275c(&local_140);
    if (*(long **)(param_1 + 0x1a8) == (long *)0x0) {
      return 0;
    }
    (**(code **)(**(long **)(param_1 + 0x1a8) + 0x50))();
  }
  return 0;
}

