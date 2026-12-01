// rea decompile_all
// name: FUN_011577c4
// address: 0x11577c4
// body: available
// range: 0x11577c4-0x1158613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011577c4(long param_1)

{
  short *psVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  short *psVar9;
  char *pcVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 *local_1e0;
  int local_1d8;
  undefined1 auStack_1d0 [16];
  char *local_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  long *local_190;
  undefined8 uStack_188;
  char *local_180;
  undefined6 uStack_178;
  short sStack_172;
  undefined6 uStack_170;
  undefined2 uStack_16a;
  undefined4 local_168;
  undefined1 local_164;
  undefined2 uStack_163;
  undefined1 local_161;
  undefined7 uStack_160;
  undefined8 uStack_159;
  char local_151;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined7 uStack_128;
  undefined1 uStack_121;
  undefined7 uStack_120;
  undefined8 uStack_119;
  char local_111;
  undefined4 local_110 [2];
  long local_108;
  undefined8 uStack_100;
  int local_f8;
  short sStack_f4;
  short sStack_f2;
  short sStack_f0;
  short sStack_ee;
  short sStack_ec;
  short sStack_ea;
  short sStack_e8;
  short sStack_e6;
  short sStack_e4;
  long local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  if (*(long **)(param_1 + 0x1a8) == (long *)0x0) {
    return;
  }
  uVar4 = (**(code **)(**(long **)(param_1 + 0x1a8) + 0x10))();
  if ((uVar4 & 0x42) != 0) {
    return;
  }
  local_108 = (long)&uStack_100 + 4;
  local_e0 = (long)&uStack_d8 + 4;
  local_f8 = 0;
  sStack_e4 = 0;
  uStack_100 = 0;
  uStack_d8 = 0;
  sStack_ec = 0;
  sStack_ea = 0;
  sStack_e8 = 0;
  sStack_e6 = 0;
  sStack_f4 = 0;
  sStack_f2 = 0;
  sStack_f0 = 0;
  sStack_ee = 0;
  if (*(long **)(param_1 + 0x1a8) == (long *)0x0) {
    local_151 = '\x01';
    uStack_159 = 0;
    uStack_160 = 0;
    uStack_178 = 0;
    sStack_172 = 0;
    local_180 = (char *)0x0;
    local_168 = 0;
    local_164 = 0;
    uStack_163 = 0;
    local_161 = 0;
    uStack_170 = 0;
    uStack_16a = 0;
    uStack_188 = 0;
    local_190 = (long *)0x0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_119 = 0;
    uStack_121 = 0;
    uStack_120 = 0;
    local_111 = '\x01';
    local_110[0] = 1;
  }
  else {
                    /* try { // try from 01157848 to 0115784f has its CatchHandler @ 01158674 */
    (**(code **)(**(long **)(param_1 + 0x1a8) + 0x38))(&local_190);
  }
  local_80 = (undefined *)((long)&uStack_78 + 4);
  pcVar10 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
  uStack_68._0_4_ = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
  uStack_78 = 0;
  local_70 = "";
  if (pcVar10 != (char *)0x0) {
    local_70 = pcVar10;
  }
                    /* try { // try from 011578b0 to 011578df has its CatchHandler @ 011586a0 */
  FUN_0121d03c(&local_80,&local_70);
  uStack_68._0_4_ = 0x13;
  local_70 = "SipTransportChannel";
  FUN_0107199c(&local_80,&local_70,param_1);
                    /* try { // try from 011578e0 to 0115790b has its CatchHandler @ 0115869c */
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_1c0,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0x85300000047,&local_80,0,uVar5);
  FUN_0121c4d4(&local_80);
  if (local_1c0 != (char *)0x0) {
                    /* try { // try from 0115791c to 01157a4b has its CatchHandler @ 011586b8 */
    plVar6 = (long *)FUN_01152b60(param_1,&local_1c0);
    lVar11 = *plVar6;
    local_70 = (char *)0x0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
    local_80 = (undefined *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    local_90 = "%{}";
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar11 = lVar11 + 0x40;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(lVar11,&local_a0);
    uStack_a8._0_4_ = 0x53;
    local_b0 = "ali::network::sip::layer::transport::udp_channel2::socket_flags_changed_in_starting"
    ;
    uStack_b8 = uStack_78;
    local_c0 = local_80;
    FUN_0117d7a0(lVar11,&local_b0,&local_c0);
    FUN_0117dc58(lVar11,&local_d0);
    local_d0 = &DAT_0029b1fb;
    lVar11 = *plVar6;
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (undefined *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    local_90 = "%{}";
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    lVar11 = lVar11 + 0x40;
    uStack_98 = uStack_68;
    local_a0 = local_70;
    FUN_0117db64(lVar11,&local_a0);
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0x12);
    local_b0 = "\nSocket endpoints.";
    uStack_b8 = uStack_78;
    local_c0 = local_80;
    FUN_0117d7a0(lVar11,&local_b0,&local_c0);
    FUN_0117dc58(lVar11,&local_d0);
                    /* try { // try from 01157a54 to 01157a8f has its CatchHandler @ 01158684 */
    FUN_01102290(&local_90,local_110);
    local_80 = &DAT_0029b1fb;
    uStack_68._0_4_ = 10;
    local_70 = "Error Code";
    uStack_78._0_4_ = 3;
    uVar5 = FUN_008bcf9c(plVar6,&local_70,&local_80,&local_90);
    local_80 = &DAT_0029b1fb;
    uStack_78._0_4_ = 3;
    uStack_68._0_4_ = 0xd;
    local_70 = "Local Address";
                    /* try { // try from 01157aac to 01157abf has its CatchHandler @ 01158670 */
    uVar5 = FUN_00dc744c(uVar5,&local_70,&local_80,&local_190);
    local_80 = &DAT_0029b1fb;
    uStack_68._0_4_ = 0xe;
    local_70 = "Remote Address";
    uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 01157ae4 to 01157aef has its CatchHandler @ 0115866c */
    FUN_00dc744c(uVar5,&local_70,&local_80,&local_150);
  }
  FUN_0109275c(&local_1c0);
  if ((&local_190 != (long **)0x0) && (local_151 == '\0')) {
                    /* try { // try from 01157b0c to 01157b43 has its CatchHandler @ 01158678 */
    FUN_0121cbc8(&local_108,&local_190,0,0x7fffffff);
    sStack_e8 = (short)uStack_170;
    sStack_e6 = (short)((uint6)uStack_170 >> 0x10);
    sStack_e4 = (short)((uint6)uStack_170 >> 0x20);
    sStack_f0 = (short)uStack_178;
    sStack_ee = (short)((uint6)uStack_178 >> 0x10);
    sStack_ec = (short)((uint6)uStack_178 >> 0x20);
    sStack_ea = sStack_172;
    local_f8 = (int)local_180;
    sStack_f4 = (short)((ulong)local_180 >> 0x20);
    sStack_f2 = (short)((ulong)local_180 >> 0x30);
    FUN_0121cbc8(&local_e0,&local_168,0,0x7fffffff);
  }
  if (local_111 == '\0') {
    FUN_0121c4d4(&uStack_128);
    FUN_0121c4d4(&local_150);
    local_111 = '\x01';
  }
  if (local_151 == '\0') {
    FUN_0121c4d4(&local_168);
    FUN_0121c4d4(&local_190);
  }
  if ((((sStack_f4 == 0) && (sStack_f2 == 0)) && (sStack_f0 == 0)) &&
     (((sStack_ee == 0 && (sStack_ec == 0)) && ((sStack_ea == 0 && (sStack_e8 == 0)))))) {
    if (sStack_e6 != 0) {
      iVar2 = *(int *)(param_1 + 0x120);
      goto joined_r0x01157be4;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x120);
joined_r0x01157be4:
    if (iVar2 != 0) {
      uVar4 = *(uint *)(param_1 + 0x48);
      if (0 < (int)uVar4) {
        lVar11 = **(long **)(param_1 + 0x30);
        if ((*(short *)(lVar11 + 0x54) == 0) && (*(short *)(lVar11 + 0x56) == 0)) {
          bVar3 = false;
          psVar9 = (short *)(lVar11 + 0x58);
          uVar7 = 2;
          do {
            if ((((*psVar9 != 0) || (psVar9[1] != 0)) || (psVar9[2] != 0)) ||
               (((psVar9[3] != 0 || (psVar9[4] != 0)) ||
                ((psVar9[5] != 0 ||
                 ((bVar3 = (ulong)uVar4 <= uVar7 - 1, uVar4 + 1 == uVar7 || (psVar9[0x1e] != 0))))))
               )) break;
            psVar1 = psVar9 + 0x1f;
            uVar7 = uVar7 + 1;
            psVar9 = psVar9 + 0x20;
          } while (*psVar1 == 0);
          if (bVar3) goto LAB_01157cc0;
        }
        while( true ) {
                    /* try { // try from 011580c4 to 011580cb has its CatchHandler @ 01158698 */
          FUN_0114b400(param_1);
          lVar11 = **(long **)(param_1 + 0x30);
          if (((((*(short *)(lVar11 + 0x14) != 0) || (*(short *)(lVar11 + 0x16) != 0)) ||
               (*(short *)(lVar11 + 0x18) != 0)) ||
              ((*(short *)(lVar11 + 0x1a) != 0 || (*(short *)(lVar11 + 0x1c) != 0)))) ||
             (*(short *)(lVar11 + 0x1e) != 0)) break;
          if ((*(short *)(lVar11 + 0x20) != 0) || (*(short *)(lVar11 + 0x22) != 0)) break;
        }
                    /* try { // try from 01158154 to 011581af has its CatchHandler @ 011586b0 */
        FUN_011576b0(param_1);
        lVar11 = **(long **)(param_1 + 0x30);
        FUN_0121cbc8(param_1 + 0x110,lVar11,0,0x7fffffff);
        uVar12 = *(undefined8 *)(lVar11 + 0x18);
        uVar5 = *(undefined8 *)(lVar11 + 0x10);
        *(undefined8 *)(param_1 + 0x12e) = *(undefined8 *)(lVar11 + 0x1e);
        *(undefined8 *)(param_1 + 0x128) = uVar12;
        *(undefined8 *)(param_1 + 0x120) = uVar5;
        FUN_0121cbc8(param_1 + 0x138,lVar11 + 0x28,0,0x7fffffff);
        *(undefined2 *)(param_1 + 0x18c) = *(undefined2 *)(param_1 + 0x160);
        FUN_01152eac(param_1);
        goto LAB_011585e0;
      }
    }
  }
LAB_01157cc0:
  if (((((local_f8 == 0) && (sStack_f4 == 0)) && (sStack_f2 == 0)) &&
      ((((sStack_f0 == 0 && (sStack_ee == 0)) &&
        ((sStack_ec == 0 && ((sStack_ea == 0 && (sStack_e8 == 0)))))) && (sStack_e6 == 0)))) ||
     (sStack_e4 == 0)) {
    local_70 = (char *)((long)&uStack_68 + 4);
    pcVar10 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
    uStack_1b8 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
    uStack_68 = 0;
    local_1c0 = "";
    if (pcVar10 != (char *)0x0) {
      local_1c0 = pcVar10;
    }
                    /* try { // try from 0115821c to 01158243 has its CatchHandler @ 0115865c */
    FUN_0121d03c(&local_70,&local_1c0);
    local_1c0 = "SipTransportChannel";
    uStack_1b8 = 0x13;
    FUN_0107199c(&local_70,&local_1c0,param_1);
                    /* try { // try from 01158244 to 01158273 has its CatchHandler @ 01158658 */
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_190,
                 "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                 0x88700000047,&local_70,0,uVar5);
    FUN_0121c4d4(&local_70);
    if (local_190 != (long *)0x0) {
                    /* try { // try from 01158284 to 011583b3 has its CatchHandler @ 01158688 */
      plVar6 = (long *)FUN_01152b60(param_1,&local_190);
      lVar11 = *plVar6;
      local_1c0 = (char *)0x0;
      uStack_b8._0_4_ = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_1b8 = 0;
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_78._0_4_ = 3;
      uStack_78._4_4_ = uStack_b8._4_4_;
      local_80 = &DAT_0029b1fb;
      FUN_0117da1c(&local_1c0,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_1b4,uStack_1b8);
      lVar11 = lVar11 + 0x40;
      local_90 = local_1c0;
      FUN_0117db64(lVar11,&local_90);
      uStack_98._0_4_ = 0x53;
      local_a0 = 
      "ali::network::sip::layer::transport::udp_channel2::socket_flags_changed_in_starting";
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(lVar11,&local_a0,&local_b0);
      FUN_0117dc58(lVar11,&local_c0);
      local_c0 = &DAT_0029b1fb;
      lVar11 = *plVar6;
      local_1c0 = (char *)0x0;
      uStack_1b8 = 0;
      uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_78 = uStack_b8;
      local_80 = &DAT_0029b1fb;
      FUN_0117da1c(&local_1c0,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_1b4,uStack_1b8);
      lVar11 = lVar11 + 0x40;
      local_90 = local_1c0;
      FUN_0117db64(lVar11,&local_90);
      uStack_98 = CONCAT44(uStack_98._4_4_,0x26);
      local_a0 = "\nFailed to obtain valid local address.";
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(lVar11,&local_a0,&local_b0);
      FUN_0117dc58(lVar11,&local_c0);
    }
    FUN_0109275c(&local_190);
    local_70 = (char *)0x0;
    uStack_68._0_4_ = 0;
    uStack_68._4_4_ = 0;
                    /* try { // try from 011583c0 to 011583c7 has its CatchHandler @ 01158640 */
    uVar5 = FUN_010ba17c(0);
    local_1c0 = "Failed to obtain valid local address.";
    uStack_1b8 = 0x25;
                    /* try { // try from 011583e0 to 011583eb has its CatchHandler @ 0115863c */
    FUN_0121c414(auStack_1d0,&local_1c0);
    local_180 = "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp";
    local_190 = (long *)0x0;
    local_168 = 0;
    uStack_170 = SUB86(&local_164,0);
    uStack_16a = (undefined2)((ulong)&local_164 >> 0x30);
    uStack_178 = 0x89100000047;
    sStack_172 = 0;
    local_164 = 0;
    uStack_188 = uVar5;
    FUN_0121c688(&uStack_170,auStack_1d0);
                    /* try { // try from 01158424 to 01158437 has its CatchHandler @ 01158624 */
    FUN_00d236cc(&local_70,0,0,&local_190);
    FUN_0121c4d4(&uStack_170);
    FUN_0121c4d4(auStack_1d0);
    *(undefined4 *)(param_1 + 0x1a0) = 3;
                    /* try { // try from 01158450 to 0115845b has its CatchHandler @ 01158620 */
    FUN_0114d22c(param_1,&local_70);
    if ((int)uStack_68 != 0) {
      iVar2 = (int)uStack_68 + -1;
      uStack_68._0_4_ = iVar2;
      FUN_0121c4d4(local_70 + (long)iVar2 * 0x30 + 0x20);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar11 = (long)(int)uStack_68;
        uStack_68._0_4_ = (int)(lVar11 + -1);
        FUN_0121c4d4(local_70 + (lVar11 + -1) * 0x30 + 0x20);
      }
    }
    if (uStack_68._4_4_ != 0) {
      memset(local_70,0,(long)(int)uStack_68._4_4_ * 0x30);
    }
    if (local_70 != (char *)0x0) {
      operator_delete__(local_70);
    }
  }
  else {
                    /* try { // try from 01157dc0 to 01157e17 has its CatchHandler @ 011586b0 */
    if ((((((sStack_f4 == 0) && (sStack_f2 == 0)) && (sStack_f0 == 0)) &&
         ((sStack_ee == 0 && (sStack_ec == 0)))) &&
        ((sStack_ea == 0 && ((sStack_e8 == 0 && (sStack_e6 == 0)))))) ||
       (uVar7 = FUN_011586e8(param_1), (uVar7 & 1) != 0)) {
      FUN_0121cbc8(param_1 + 0xa0,&local_108,0,0x7fffffff);
      *(ulong *)(param_1 + 0xb8) =
           CONCAT26(sStack_ea,CONCAT24(sStack_ec,CONCAT22(sStack_ee,sStack_f0)));
      *(ulong *)(param_1 + 0xb0) = CONCAT26(sStack_f2,CONCAT24(sStack_f4,local_f8));
      *(ulong *)(param_1 + 0xbe) =
           CONCAT26(sStack_e4,CONCAT24(sStack_e6,CONCAT22(sStack_e8,sStack_ea)));
      FUN_0121cbc8(param_1 + 200,&local_e0,0,0x7fffffff);
      *(undefined4 *)(param_1 + 0x1a0) = 2;
      FUN_0114a500(param_1);
      local_70 = (char *)((long)&uStack_68 + 4);
      pcVar10 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
      uStack_1b8 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
      uStack_68._0_4_ = 0;
      uStack_68._4_4_ = 0;
      local_1c0 = "";
      if (pcVar10 != (char *)0x0) {
        local_1c0 = pcVar10;
      }
                    /* try { // try from 01157e40 to 01157e67 has its CatchHandler @ 01158654 */
      FUN_0121d03c(&local_70,&local_1c0);
      local_1c0 = "SipTransportChannel";
      uStack_1b8 = 0x13;
      FUN_0107199c(&local_70,&local_1c0,param_1);
                    /* try { // try from 01157e68 to 01157e93 has its CatchHandler @ 01158650 */
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(&local_190,
                   "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                   0x8a700000047,&local_70,0,uVar5);
      FUN_0121c4d4(&local_70);
      if (local_190 != (long *)0x0) {
                    /* try { // try from 01157ea4 to 01157fd3 has its CatchHandler @ 01158680 */
        plVar6 = (long *)FUN_01152b60(param_1,&local_190);
        lVar11 = *plVar6;
        local_1c0 = (char *)0x0;
        uStack_b8._0_4_ = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_1b8 = 0;
        local_70 = (char *)0x0;
        uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
        uStack_78._0_4_ = 3;
        uStack_78._4_4_ = uStack_b8._4_4_;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_1c0,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_1b4,uStack_1b8);
        lVar11 = lVar11 + 0x40;
        local_90 = local_1c0;
        FUN_0117db64(lVar11,&local_90);
        uStack_98._0_4_ = 0x53;
        local_a0 = 
        "ali::network::sip::layer::transport::udp_channel2::socket_flags_changed_in_starting";
        uStack_a8 = uStack_68;
        local_b0 = local_70;
        FUN_0117d7a0(lVar11,&local_a0,&local_b0);
        FUN_0117dc58(lVar11,&local_c0);
        local_c0 = &DAT_0029b1fb;
        lVar11 = *plVar6;
        local_1c0 = (char *)0x0;
        uStack_1b8 = 0;
        uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
        local_70 = (char *)0x0;
        uStack_68 = uStack_68 & 0xffffffff00000000;
        uStack_78 = uStack_b8;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_1c0,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_1b4,uStack_1b8);
        lVar11 = lVar11 + 0x40;
        local_90 = local_1c0;
        FUN_0117db64(lVar11,&local_90);
        uStack_98 = CONCAT44(uStack_98._4_4_,0xe);
        local_a0 = "\nSocket ready.";
        uStack_a8 = uStack_68;
        local_b0 = local_70;
        FUN_0117d7a0(lVar11,&local_a0,&local_b0);
        FUN_0117dc58(lVar11,&local_c0);
        local_70 = "%{}";
        uStack_1b8 = 0xd;
        local_1c0 = "Local Address";
        uStack_68._0_4_ = 3;
                    /* try { // try from 01157ff4 to 01158007 has its CatchHandler @ 0115861c */
        FUN_00a00e08(plVar6,&local_1c0,&local_70,param_1 + 0xa0);
      }
      FUN_0109275c(&local_190);
                    /* try { // try from 0115801c to 011580bf has its CatchHandler @ 011586b0 */
      FUN_011588bc(param_1 + 0x298,*(long *)(param_1 + 0x28) + 0x120);
      iVar2 = *(int *)(param_1 + 0x2a0);
      if ((((((iVar2 == 0 && *(int *)(param_1 + 0x2a8) == 0) && (*(short *)(param_1 + 0x2ac) == 0))
            && (*(short *)(param_1 + 0x2ae) == 0)) &&
           ((*(short *)(param_1 + 0x2b0) == 0 && (*(short *)(param_1 + 0x2b2) == 0)))) &&
          ((*(short *)(param_1 + 0x2b4) == 0 &&
           ((*(short *)(param_1 + 0x2b6) == 0 && (*(short *)(param_1 + 0x2b8) == 0)))))) &&
         (*(short *)(param_1 + 0x2ba) == 0)) {
        *(undefined4 *)(param_1 + 0x318) = 5;
        FUN_01149d34(param_1);
      }
      else {
        if (((((*(int *)(param_1 + 0x2a8) == 0) && (*(short *)(param_1 + 0x2ac) == 0)) &&
             (*(short *)(param_1 + 0x2ae) == 0)) &&
            (((*(short *)(param_1 + 0x2b0) == 0 && (*(short *)(param_1 + 0x2b2) == 0)) &&
             ((*(short *)(param_1 + 0x2b4) == 0 &&
              ((*(short *)(param_1 + 0x2b6) == 0 && (*(short *)(param_1 + 0x2b8) == 0)))))))) &&
           ((*(short *)(param_1 + 0x2ba) == 0 && (iVar2 != 0)))) {
          local_1e0 = &DAT_002bc31a;
          if (*(undefined4 **)(param_1 + 0x298) != (undefined4 *)0x0) {
            local_1e0 = *(undefined4 **)(param_1 + 0x298);
          }
                    /* try { // try from 01158578 to 01158593 has its CatchHandler @ 01158614 */
          local_1d8 = iVar2;
          FUN_01158a44(&local_190,*(undefined8 *)(param_1 + 0x158),&local_1e0,param_1,&LAB_01158b44,
                       0);
          plVar6 = local_190;
          local_190 = (long *)0x0;
          plVar8 = *(long **)(param_1 + 0x310);
          *(long **)(param_1 + 0x310) = plVar6;
          if (((plVar8 != plVar6) && (plVar8 != (long *)0x0)) &&
             ((**(code **)(*plVar8 + 8))(), local_190 != (long *)0x0)) {
            (**(code **)(*local_190 + 8))();
          }
        }
        if (*(long *)(param_1 + 0x310) == 0) {
                    /* try { // try from 011585d8 to 011585df has its CatchHandler @ 01158618 */
          FUN_01158c2c(param_1);
        }
      }
    }
  }
LAB_011585e0:
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_108);
  return;
}

