// rea decompile_all
// name: FUN_01156de0
// address: 0x1156de0
// body: available
// range: 0x1156de0-0x115760f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01156de0(long param_1)

{
  undefined4 *__s1;
  undefined4 *__s2;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  long *plVar9;
  ulong uVar10;
  char *pcVar11;
  void *pvVar12;
  long lVar13;
  void *pvVar14;
  undefined8 uVar15;
  undefined1 auStack_158 [16];
  undefined8 local_148;
  undefined6 uStack_140;
  undefined2 uStack_13a;
  undefined6 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 *local_120;
  undefined4 local_118;
  undefined1 auStack_110 [16];
  char *local_100;
  undefined4 local_f8;
  long local_f0;
  int local_e8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *local_38;
  
  if (*(char *)(*(long *)(param_1 + 0x28) + 0x211) == '\0') {
    local_f0 = **(long **)(param_1 + 0x30);
    local_e8 = (int)(*(long **)(param_1 + 0x30))[1];
    local_60 = (char *)(param_1 + 0x1c0);
    iVar7 = FUN_0115ac1c(&local_f0,&local_60);
    if (iVar7 == local_e8) {
      local_70 = (undefined *)((long)&uStack_68 + 4);
      pcVar11 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
      uStack_58 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
      uStack_68 = 0;
      local_60 = "";
      if (pcVar11 != (char *)0x0) {
        local_60 = pcVar11;
      }
                    /* try { // try from 01156e70 to 01156e9f has its CatchHandler @ 01157664 */
      FUN_0121d03c(&local_70,&local_60);
      uStack_58 = 0x13;
      local_60 = "SipTransportChannel";
      FUN_0107199c(&local_70,&local_60,param_1);
                    /* try { // try from 01156ea0 to 01156ecb has its CatchHandler @ 01157660 */
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_f0,
                   "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                   0xa0d00000047,&local_70,0,uVar8);
      FUN_0121c4d4(&local_70);
      if (local_f0 != 0) {
                    /* try { // try from 01156edc to 0115700b has its CatchHandler @ 01157698 */
        plVar9 = (long *)FUN_01152b60(param_1,&local_f0);
        lVar13 = *plVar9;
        local_60 = (char *)0x0;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        uStack_58 = 0;
        local_70 = (undefined *)0x0;
        uStack_68 = uStack_68 & 0xffffffff00000000;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        lVar13 = lVar13 + 0x40;
        local_90 = local_60;
        FUN_0117db64(lVar13,&local_90);
        local_98 = 0x3e;
        local_a0 = "ali::network::sip::layer::transport::udp_channel2::receive_sip";
        uStack_a8 = uStack_68;
        local_b0 = local_70;
        FUN_0117d7a0(lVar13,&local_a0,&local_b0);
        FUN_0117dc58(lVar13,&local_c0);
        local_c0 = &DAT_0029b1fb;
        lVar13 = *plVar9;
        local_60 = (char *)0x0;
        uStack_58 = 0;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = uStack_68 & 0xffffffff00000000;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        lVar13 = lVar13 + 0x40;
        local_90 = local_60;
        FUN_0117db64(lVar13,&local_90);
        local_98 = 0x2a;
        local_a0 = "\nIgnoring message from an unknown address.";
        uStack_a8 = uStack_68;
        local_b0 = local_70;
        FUN_0117d7a0(lVar13,&local_a0,&local_b0);
        FUN_0117dc58(lVar13,&local_c0);
        local_70 = &DAT_0029b1fb;
        uStack_58 = 0x17;
        local_60 = "Expected Remote Address";
        uStack_68._0_4_ = 3;
                    /* try { // try from 01157030 to 0115703f has its CatchHandler @ 01157620 */
        uVar8 = FUN_0115b828(plVar9,&local_60,&local_70,*(undefined8 *)(param_1 + 0x30));
        local_70 = &DAT_0029b1fb;
        uStack_68._0_4_ = 3;
        uStack_58 = 0x15;
        local_60 = "Actual Remote Address";
                    /* try { // try from 0115705c to 0115706b has its CatchHandler @ 0115761c */
        plVar9 = (long *)FUN_00a00e08(uVar8,&local_60,&local_70,(char *)(param_1 + 0x1c0));
                    /* try { // try from 01157074 to 01157083 has its CatchHandler @ 01157618 */
        FUN_0121c350(auStack_110,param_1 + 0x1f8,0,0x7fffffff);
                    /* try { // try from 01157084 to 0115708f has its CatchHandler @ 01157610 */
        FUN_0109ba9c(&local_100,auStack_110);
        local_c0 = &DAT_0029b1fb;
        lVar13 = *plVar9;
        local_60 = (char *)0x0;
        uStack_58 = 0;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 011570b8 to 0115711f has its CatchHandler @ 01157668 */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        lVar13 = lVar13 + 0x60;
        local_90 = local_60;
        FUN_0117db64(lVar13,&local_90);
        local_a0 = "";
        if (local_100 != (char *)0x0) {
          local_a0 = local_100;
        }
        local_98 = local_f8;
        uStack_a8 = uStack_68;
        local_b0 = local_70;
        FUN_0117d7a0(lVar13,&local_a0,&local_b0);
        FUN_0117dc58(lVar13,&local_c0);
        FUN_0121c4d4(&local_100);
        FUN_0121c4d4(auStack_110);
      }
      goto LAB_0115752c;
    }
  }
  lVar13 = param_1 + 0x238;
  uVar10 = FUN_009fa6cc(lVar13,param_1 + 0x1c0);
  if ((uVar10 & 1) == 0) {
LAB_01157188:
    FUN_0121c688(lVar13,param_1 + 0x1c0);
    uVar1 = *(undefined4 *)(param_1 + 0x248);
    uVar15 = *(undefined8 *)(param_1 + 0x254);
    uVar8 = *(undefined8 *)(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x1d0);
    *(undefined4 *)(param_1 + 0x1d0) = uVar1;
    uVar4 = *(undefined2 *)(param_1 + 0x25c);
    *(undefined8 *)(param_1 + 0x254) = *(undefined8 *)(param_1 + 0x1dc);
    *(undefined8 *)(param_1 + 0x24c) = *(undefined8 *)(param_1 + 0x1d4);
    *(undefined8 *)(param_1 + 0x1dc) = uVar15;
    *(undefined8 *)(param_1 + 0x1d4) = uVar8;
    *(undefined2 *)(param_1 + 0x25c) = *(undefined2 *)(param_1 + 0x1e4);
    *(undefined2 *)(param_1 + 0x1e4) = uVar4;
    FUN_0121c688(param_1 + 0x260,param_1 + 0x1e8);
    FUN_0121c688(param_1 + 0x270,param_1 + 0x1f8);
    uVar8 = FUN_01114e04(param_1 + 0x208);
    FUN_0115a9f8(param_1 + 0x280,0,*(undefined4 *)(param_1 + 0x288));
    local_118 = *(undefined4 *)(param_1 + 0x278);
    *(undefined8 *)(param_1 + 0x290) = 0;
    local_120 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x270) != (undefined4 *)0x0) {
      local_120 = *(undefined4 **)(param_1 + 0x270);
    }
    FUN_011147c8(uVar8,param_1 + 0x280,&local_120);
    uVar2 = *(uint *)(param_1 + 0x290);
    if (*(uint *)(param_1 + 0x294) == uVar2) {
      pvVar12 = *(void **)(param_1 + 0x230);
      *(undefined8 *)(param_1 + 0x230) = 0;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x288);
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = uVar2 / uVar3;
      }
      uVar3 = uVar2 - uVar5 * uVar3;
      uVar10 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
      *(uint *)(param_1 + 0x290) = uVar2 + 1;
      pvVar14 = *(void **)(*(long *)(param_1 + 0x280) + uVar10);
      *(undefined8 *)(*(long *)(param_1 + 0x280) + uVar10) = 0;
      pvVar12 = *(void **)(param_1 + 0x230);
      *(void **)(param_1 + 0x230) = pvVar14;
      if (pvVar12 == pvVar14) goto LAB_011572bc;
    }
    if (pvVar12 != (void *)0x0) {
      pvVar14 = *(void **)((long)pvVar12 + 0x20);
      if (pvVar14 != (void *)0x0) {
        FUN_0122c6f4(pvVar14);
        operator_delete(pvVar14);
      }
      *(undefined8 *)((long)pvVar12 + 0x20) = 0xffffffffffffffff;
      FUN_0121c4d4((long)pvVar12 + 0x10);
      FUN_0065a1a8(pvVar12);
      operator_delete(pvVar12);
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x278);
    __s1 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x270) != (undefined4 *)0x0) {
      __s1 = *(undefined4 **)(param_1 + 0x270);
    }
    __s2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x1f8) != (undefined4 *)0x0) {
      __s2 = *(undefined4 **)(param_1 + 0x1f8);
    }
    if ((iVar7 != *(int *)(param_1 + 0x200)) ||
       ((iVar7 != 0 && (iVar7 = memcmp(__s1,__s2,(long)iVar7), iVar7 != 0)))) goto LAB_01157188;
  }
LAB_011572bc:
  if ((*(long *)(param_1 + 0x230) != 0) && (*(long *)(*(long *)(param_1 + 0x230) + 0x20) != 0)) {
    if (((*(int *)(param_1 + 0xe0) == 0 && *(int *)(param_1 + 0xe8) == 0) &&
        (((*(short *)(param_1 + 0xec) == 0 && (*(short *)(param_1 + 0xee) == 0)) &&
         (*(short *)(param_1 + 0xf0) == 0)))) &&
       ((((*(short *)(param_1 + 0xf2) == 0 && (*(short *)(param_1 + 0xf4) == 0)) &&
         (*(short *)(param_1 + 0xf6) == 0)) && (*(short *)(param_1 + 0xf8) == 0)))) {
      bVar6 = *(short *)(param_1 + 0xfa) == 0;
    }
    else {
      bVar6 = false;
    }
    FUN_0121c350(auStack_158,lVar13,0,0x7fffffff);
    local_148 = *(undefined8 *)(param_1 + 0x248);
    uStack_140 = (undefined6)*(undefined8 *)(param_1 + 0x250);
    uStack_13a = (undefined2)*(undefined8 *)(param_1 + 0x256);
    uStack_138 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x256) >> 0x10);
                    /* try { // try from 01157574 to 01157583 has its CatchHandler @ 01157654 */
    FUN_0121c350(auStack_130,param_1 + 0x260,0,0x7fffffff);
    uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x230) + 0x20);
                    /* try { // try from 0115758c to 01157593 has its CatchHandler @ 01157644 */
    pvVar12 = operator_new(0x30);
                    /* try { // try from 01157598 to 0115759f has its CatchHandler @ 01157634 */
    FUN_0122c3d4(pvVar12,uVar8);
    lVar13 = 0;
    if (!bVar6) {
      lVar13 = param_1 + 0xd8;
    }
                    /* try { // try from 011575b4 to 011575c3 has its CatchHandler @ 01157624 */
    local_38 = pvVar12;
    FUN_0114ba5c(param_1,lVar13,param_1 + 0xa0,auStack_158,&local_38);
    pvVar12 = local_38;
    if (local_38 != (void *)0x0) {
      FUN_0122c6f4(local_38);
      operator_delete(pvVar12);
    }
    local_38 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(auStack_130);
    FUN_0121c4d4(auStack_158);
    return;
  }
  local_70 = (undefined *)((long)&uStack_68 + 4);
  pcVar11 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
  uStack_58 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
  uStack_68 = 0;
  local_60 = "";
  if (pcVar11 != (char *)0x0) {
    local_60 = pcVar11;
  }
                    /* try { // try from 01157390 to 011573bf has its CatchHandler @ 01157684 */
  FUN_0121d03c(&local_70,&local_60);
  uStack_58 = 0x13;
  local_60 = "SipTransportChannel";
  FUN_0107199c(&local_70,&local_60,param_1);
                    /* try { // try from 011573c0 to 011573eb has its CatchHandler @ 01157680 */
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0xa3500000047,&local_70,0,uVar8);
  FUN_0121c4d4(&local_70);
  if (local_f0 != 0) {
                    /* try { // try from 011573fc to 0115752b has its CatchHandler @ 0115769c */
    plVar9 = (long *)FUN_01152b60(param_1,&local_f0);
    lVar13 = *plVar9;
    local_60 = (char *)0x0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    uStack_58 = 0;
    local_70 = (undefined *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar13 = lVar13 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar13,&local_90);
    local_98 = 0x3e;
    local_a0 = "ali::network::sip::layer::transport::udp_channel2::receive_sip";
    uStack_a8 = uStack_68;
    local_b0 = local_70;
    FUN_0117d7a0(lVar13,&local_a0,&local_b0);
    FUN_0117dc58(lVar13,&local_c0);
    local_c0 = &DAT_0029b1fb;
    lVar13 = *plVar9;
    local_60 = (char *)0x0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar13 = lVar13 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar13,&local_90);
    local_98 = 0x1d;
    local_a0 = "\nIgnoring ill-formed message.";
    uStack_a8 = uStack_68;
    local_b0 = local_70;
    FUN_0117d7a0(lVar13,&local_a0,&local_b0);
    FUN_0117dc58(lVar13,&local_c0);
  }
LAB_0115752c:
  FUN_0109275c(&local_f0);
  return;
}

