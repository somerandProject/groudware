// rea decompile_all
// name: FUN_01155fd8
// address: 0x1155fd8
// body: available
// range: 0x1155fd8-0x1156d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01155fd8(long param_1,int *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  short sVar6;
  int iVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_160 [16];
  char *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  long local_f0;
  undefined8 local_e8;
  int local_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  short sStack_cc;
  undefined2 uStack_ca;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined2 uStack_9c;
  undefined2 uStack_9a;
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  
  if (param_2[1] != 1) {
    return;
  }
  if (*param_2 != 2) {
    return;
  }
  if (*(int *)(param_1 + 0x328) != param_2[2]) {
    return;
  }
  plVar1 = (long *)(param_1 + 0x2ac);
  if (*(long *)(param_1 + 0x32c) != *(long *)(param_2 + 3) ||
      *(int *)(param_1 + 0x334) != param_2[5]) {
    return;
  }
  local_b8 = (undefined1 *)((long)&uStack_b0 + 4);
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  local_a8 = 0;
  uStack_94 = 0;
  uStack_b0 = 0;
  uStack_88 = 0;
  uStack_9c = 0;
  uStack_9a = 0;
  uStack_98 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
                    /* try { // try from 01156080 to 0115608b has its CatchHandler @ 01156dbc */
  uVar5 = FUN_00d4e0a0(param_2 + 6,&local_b8);
  if (((((*(int *)(param_1 + 0xe0) == 0) && (*(short *)(param_1 + 0xfc) == 0)) &&
       (*(int *)(param_1 + 0xe8) == 0)) &&
      ((((*(short *)(param_1 + 0xec) == 0 && (*(short *)(param_1 + 0xee) == 0)) &&
        ((*(short *)(param_1 + 0xf0) == 0 &&
         ((*(short *)(param_1 + 0xf2) == 0 && (*(short *)(param_1 + 0xf4) == 0)))))) &&
       (*(short *)(param_1 + 0xf6) == 0)))) &&
     ((*(short *)(param_1 + 0xf8) == 0 && (*(short *)(param_1 + 0xfa) == 0)))) {
LAB_011561cc:
    bVar4 = true;
  }
  else {
    if (*(short *)(param_1 + 0x1e4) != *(short *)(param_1 + 0x36c)) goto LAB_011561ac;
    iVar7 = *(int *)(param_1 + 0x1d0);
    if ((*(int *)(param_1 + 0x358) == 0) || (*(int *)(param_1 + 0x358) != iVar7)) {
      if ((((*(short *)(param_1 + 0x35c) != 0) ||
           (((((*(short *)(param_1 + 0x35e) != 0 || (*(short *)(param_1 + 0x360) != 0)) ||
              (*(short *)(param_1 + 0x362) != 0)) ||
             ((*(short *)(param_1 + 0x364) != 0 || (*(short *)(param_1 + 0x366) != 0)))) ||
            (*(short *)(param_1 + 0x368) != 0)))) || (*(short *)(param_1 + 0x36a) != 0)) &&
         (*(long *)(param_1 + 0x35c) == *(long *)(param_1 + 0x1d4))) {
        uVar9 = *(undefined8 *)(param_1 + 0x364);
        uVar10 = *(undefined8 *)(param_1 + 0x1dc);
        if (((((uint)uVar9 & 0xffff) != ((uint)uVar10 & 0xffff)) ||
            (((uint)((ulong)uVar9 >> 0x10) & 0xffff) != ((uint)((ulong)uVar10 >> 0x10) & 0xffff)))
           || (((uint)((ulong)uVar9 >> 0x20) & 0xffff) != ((uint)((ulong)uVar10 >> 0x20) & 0xffff)))
        goto LAB_011561ac;
        bVar4 = false;
        if (((short)((ulong)uVar9 >> 0x30) != (short)((ulong)uVar10 >> 0x30)) &&
           (*(short *)(param_1 + 0x36c) == *(short *)(param_1 + 0x134))) goto LAB_011561bc;
        goto LAB_011562ec;
      }
LAB_011561ac:
      if (*(short *)(param_1 + 0x1e4) == *(short *)(param_1 + 0x134)) {
        iVar7 = *(int *)(param_1 + 0x1d0);
LAB_011561bc:
        if ((*(int *)(param_1 + 0x120) != 0) && (*(int *)(param_1 + 0x120) == iVar7))
        goto LAB_011561cc;
        if ((((*(short *)(param_1 + 0x124) != 0) ||
             (((*(short *)(param_1 + 0x126) != 0 || (*(short *)(param_1 + 0x128) != 0)) ||
              (*(short *)(param_1 + 0x12a) != 0)))) ||
            (((*(short *)(param_1 + 300) != 0 || (*(short *)(param_1 + 0x12e) != 0)) ||
             (*(short *)(param_1 + 0x130) != 0)))) || (*(short *)(param_1 + 0x132) != 0)) {
          bVar4 = false;
          if (*(long *)(param_1 + 0x124) == *(long *)(param_1 + 0x1d4)) {
            uVar9 = *(undefined8 *)(param_1 + 300);
            uVar10 = *(undefined8 *)(param_1 + 0x1dc);
            if (((((uint)uVar9 & 0xffff) == ((uint)uVar10 & 0xffff)) &&
                (((uint)((ulong)uVar9 >> 0x10) & 0xffff) == ((uint)((ulong)uVar10 >> 0x10) & 0xffff)
                )) && (((uint)((ulong)uVar9 >> 0x20) & 0xffff) ==
                       ((uint)((ulong)uVar10 >> 0x20) & 0xffff))) {
              bVar4 = (short)((ulong)uVar9 >> 0x30) == (short)((ulong)uVar10 >> 0x30);
            }
          }
          goto LAB_011562ec;
        }
      }
    }
    bVar4 = false;
  }
LAB_011562ec:
  if ((uVar5 & 1) == 0) goto LAB_01156cd0;
  lVar2 = param_1 + 0xd8;
  if (!bVar4) {
    sVar6 = *(short *)(param_1 + 0x36c);
    if (*(short *)(param_1 + 700) == sVar6) {
      if ((*(int *)(param_1 + 0x358) == 0) ||
         (*(int *)(param_1 + 0x358) != *(int *)(param_1 + 0x2a8))) {
        if ((((*(short *)(param_1 + 0x35c) != 0) ||
             (((*(short *)(param_1 + 0x35e) != 0 || (*(short *)(param_1 + 0x360) != 0)) ||
              (*(short *)(param_1 + 0x362) != 0)))) ||
            ((((*(short *)(param_1 + 0x364) != 0 || (*(short *)(param_1 + 0x366) != 0)) ||
              (*(short *)(param_1 + 0x368) != 0)) || (*(short *)(param_1 + 0x36a) != 0)))) &&
           (*(long *)(param_1 + 0x35c) == *plVar1)) {
          uVar9 = *(undefined8 *)(param_1 + 0x364);
          uVar10 = *(undefined8 *)(param_1 + 0x2b4);
          if (((((uint)uVar9 & 0xffff) == ((uint)uVar10 & 0xffff)) &&
              (((uint)((ulong)uVar9 >> 0x10) & 0xffff) == ((uint)((ulong)uVar10 >> 0x10) & 0xffff)))
             && ((((uint)((ulong)uVar9 >> 0x20) & 0xffff) ==
                  ((uint)((ulong)uVar10 >> 0x20) & 0xffff) &&
                 ((short)((ulong)uVar9 >> 0x30) == (short)((ulong)uVar10 >> 0x30)))))
          goto LAB_0115640c;
        }
      }
      else {
LAB_0115640c:
        lVar3 = param_1 + 0x2d8;
                    /* try { // try from 01156414 to 011566a7 has its CatchHandler @ 01156dc0 */
        uVar5 = FUN_00db2018(lVar3,param_1 + 0x1c0);
        if ((uVar5 & 1) != 0) {
          uVar5 = FUN_00db2018(lVar2,&local_b8);
          if ((uVar5 & 1) == 0) {
                    /* try { // try from 01156b0c to 01156b17 has its CatchHandler @ 01156d18 */
            FUN_01149a88(&local_70,param_1);
                    /* try { // try from 01156b18 to 01156b33 has its CatchHandler @ 01156d14 */
            FUN_00d0ab58(&local_f0,
                         "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                         0x9d100000047,&local_70);
            FUN_0121c4d4(&local_70);
            if (local_f0 != 0) {
                    /* try { // try from 01156b48 to 01156b8b has its CatchHandler @ 01156d6c */
              uVar9 = FUN_01152b60(param_1,&local_f0);
              local_118 = 0x3f;
              local_120 = "ali::network::sip::layer::transport::udp_channel2::receive_stun";
              uVar9 = FUN_008b4804(uVar9,&local_120);
              local_128 = 0x18;
              local_130 = "\nSymmetric NAT detected.";
              uVar9 = FUN_008b4804(uVar9,&local_130);
              local_70 = "STUN Server Address";
              local_68 = 0x13;
              local_80 = &DAT_0029b1fb;
              local_78._0_4_ = 3;
                    /* try { // try from 01156bb4 to 01156bc3 has its CatchHandler @ 01156d10 */
              uVar9 = FUN_00a00e08(uVar9,&local_70,&local_80,param_1 + 0x298);
              local_80 = &DAT_0029b1fb;
              local_78._0_4_ = 3;
              local_68 = 0xe;
              local_70 = "Mapped Address";
                    /* try { // try from 01156be0 to 01156bef has its CatchHandler @ 01156d0c */
              uVar9 = FUN_00a00e08(uVar9,&local_70,&local_80,lVar2);
              local_80 = &DAT_0029b1fb;
              local_68 = 0x1b;
              local_70 = "STUN Server Changed Address";
              local_78._0_4_ = 3;
                    /* try { // try from 01156c10 to 01156c1f has its CatchHandler @ 01156d08 */
              uVar9 = FUN_00a00e08(uVar9,&local_70,&local_80,lVar3);
              local_70 = "Mapped Address";
              local_80 = &DAT_0029b1fb;
              local_78 = CONCAT44(local_78._4_4_,3);
              local_68 = 0xe;
                    /* try { // try from 01156c34 to 01156c43 has its CatchHandler @ 01156d04 */
              FUN_00a00e08(uVar9,&local_70,&local_80,&local_b8);
            }
            FUN_0109275c(&local_f0);
            local_e0 = 0;
            local_e8 = 0;
            uStack_d4 = 0;
            uStack_d0 = 0;
            local_dc = 0;
            uStack_d8 = 0;
            sStack_cc = 0;
            uStack_c0 = 0;
            local_f0 = (long)&local_e8 + 4;
            local_c8 = (long)&uStack_c0 + 4;
            FUN_01159108(param_1 + 0x298,&local_f0);
            FUN_0121c4d4(&local_c8);
            FUN_0121c4d4(&local_f0);
            local_e8 = 0;
            local_e0 = 0;
            uStack_d4 = 0;
            uStack_d0 = 0;
            local_dc = 0;
            uStack_d8 = 0;
            sStack_cc = 0;
            uStack_c0 = 0;
            local_f0 = (long)&local_e8 + 4;
            local_c8 = (long)&uStack_c0 + 4;
            FUN_01159108(lVar3,&local_f0);
            FUN_0121c4d4(&local_c8);
            FUN_0121c4d4(&local_f0);
                    /* try { // try from 01156cc8 to 01156ccf has its CatchHandler @ 01156dc0 */
            FUN_0115915c(param_1 + 0xa0);
          }
          else {
            local_f0 = (long)&local_e8 + 4;
            local_c8 = (long)&uStack_c0 + 4;
            local_e0 = 0;
            sStack_cc = 0;
            uStack_d4 = 0;
            uStack_d0 = 0;
            local_dc = 0;
            uStack_d8 = 0;
            local_e8 = 0;
            uStack_c0 = 0;
            FUN_01159108(lVar3,&local_f0);
            FUN_0121c4d4(&local_c8);
            FUN_0121c4d4(&local_f0);
            FUN_0114a500(param_1);
          }
          goto LAB_01156cd0;
        }
        sVar6 = *(short *)(param_1 + 0x36c);
      }
    }
    if (*(short *)(param_1 + 0x1e4) != sVar6) goto LAB_01156cd0;
    if ((*(int *)(param_1 + 0x358) == 0) || (*(int *)(param_1 + 0x358) != *(int *)(param_1 + 0x1d0))
       ) {
      if (((((*(short *)(param_1 + 0x35c) == 0) &&
            ((((*(short *)(param_1 + 0x35e) == 0 && (*(short *)(param_1 + 0x360) == 0)) &&
              (*(short *)(param_1 + 0x362) == 0)) &&
             ((*(short *)(param_1 + 0x364) == 0 && (*(short *)(param_1 + 0x366) == 0)))))) &&
           (*(short *)(param_1 + 0x368) == 0)) && (*(short *)(param_1 + 0x36a) == 0)) ||
         (*(long *)(param_1 + 0x35c) != *(long *)(param_1 + 0x1d4))) goto LAB_01156cd0;
      uVar9 = *(undefined8 *)(param_1 + 0x364);
      uVar10 = *(undefined8 *)(param_1 + 0x1dc);
      if (((((uint)uVar9 & 0xffff) != ((uint)uVar10 & 0xffff)) ||
          (((uint)((ulong)uVar9 >> 0x10) & 0xffff) != ((uint)((ulong)uVar10 >> 0x10) & 0xffff))) ||
         ((((uint)((ulong)uVar9 >> 0x20) & 0xffff) != ((uint)((ulong)uVar10 >> 0x20) & 0xffff) ||
          ((short)((ulong)uVar9 >> 0x30) != (short)((ulong)uVar10 >> 0x30))))) goto LAB_01156cd0;
    }
                    /* try { // try from 0115681c to 01156827 has its CatchHandler @ 01156dc0 */
    uVar5 = FUN_00db2018(lVar2,&local_b8);
    if ((uVar5 & 1) == 0) {
                    /* try { // try from 0115682c to 01156837 has its CatchHandler @ 01156d68 */
      FUN_01149a88(&local_70,param_1);
                    /* try { // try from 01156838 to 01156857 has its CatchHandler @ 01156d58 */
      FUN_00d0ab58(&local_f0,
                   "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                   0x9eb00000047,&local_70);
      FUN_0121c4d4(&local_70);
      if (local_f0 != 0) {
                    /* try { // try from 01156868 to 011568ab has its CatchHandler @ 01156d70 */
        uVar9 = FUN_01152b60(param_1,&local_f0);
        local_138 = 0x3f;
        local_140 = "ali::network::sip::layer::transport::udp_channel2::receive_stun";
        uVar9 = FUN_008b4804(uVar9,&local_140);
        local_148 = 0x23;
        local_150 = "\nDetected change in mapped address.";
        uVar9 = FUN_008b4804(uVar9,&local_150);
        local_70 = "Old Mapped Address";
        local_68 = 0x12;
        local_80 = &DAT_0029b1fb;
        local_78._0_4_ = 3;
                    /* try { // try from 011568d4 to 011568e3 has its CatchHandler @ 01156d24 */
        uVar9 = FUN_00a00e08(uVar9,&local_70,&local_80,lVar2);
        local_68 = 0x12;
        local_80 = &DAT_0029b1fb;
        local_78._0_4_ = 3;
        local_70 = "New Mapped Address";
                    /* try { // try from 011568fc to 0115690b has its CatchHandler @ 01156d20 */
        uVar9 = FUN_00a00e08(uVar9,&local_70,&local_80,&local_b8);
        local_80 = &DAT_0029b1fb;
        local_68 = 0x13;
        local_70 = "STUN Server Address";
        local_78 = CONCAT44(local_78._4_4_,3);
                    /* try { // try from 01156930 to 0115693b has its CatchHandler @ 01156d1c */
        FUN_00a00e08(uVar9,&local_70,&local_80,param_1 + 0x348);
      }
      FUN_0109275c(&local_f0);
      local_80 = (undefined *)0x0;
      local_78 = 0;
                    /* try { // try from 01156948 to 0115694f has its CatchHandler @ 01156d48 */
      uVar9 = FUN_01108114(3);
      local_70 = "Detected change in mapped address.";
      local_68 = 0x22;
                    /* try { // try from 01156968 to 01156973 has its CatchHandler @ 01156d44 */
      FUN_0121c414(auStack_160,&local_70);
      local_e0 = 0x28619c;
      local_dc = 0;
      lVar2 = (long)&local_c8 + 4;
      local_f0 = 3;
      uStack_d0 = (undefined4)lVar2;
      sStack_cc = (short)((ulong)lVar2 >> 0x20);
      uStack_ca = (undefined2)((ulong)lVar2 >> 0x30);
      uStack_d8 = 0x47;
      uStack_d4 = 0x9fb;
      local_c8 = (ulong)local_c8._5_3_ << 0x28;
      local_e8 = uVar9;
      FUN_0121c688(&uStack_d0,auStack_160);
                    /* try { // try from 011569b0 to 011569bb has its CatchHandler @ 01156d2c */
      FUN_0114d1a8(&local_80,&local_f0);
      FUN_0121c4d4(&uStack_d0);
      FUN_0121c4d4(auStack_160);
                    /* try { // try from 011569cc to 011569d7 has its CatchHandler @ 01156d28 */
      FUN_0114d22c(param_1,&local_80);
      FUN_0090faf8(&local_80);
    }
    goto LAB_01156cd0;
  }
                    /* try { // try from 011562f8 to 01156377 has its CatchHandler @ 01156dc0 */
  FUN_0121cbc8(lVar2,&local_b8,0,0x7fffffff);
  *(ulong *)(param_1 + 0xf0) = CONCAT26(uStack_9a,CONCAT24(uStack_9c,uStack_a0));
  *(ulong *)(param_1 + 0xe8) = CONCAT44(uStack_a4,local_a8);
  *(ulong *)(param_1 + 0xf6) = CONCAT26(uStack_94,CONCAT42(uStack_98,uStack_9a));
  FUN_0121cbc8(param_1 + 0x100,&local_90,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x348,param_1 + 0x1c0,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0x360) = *(undefined8 *)(param_1 + 0x1d8);
  *(undefined8 *)(param_1 + 0x358) = *(undefined8 *)(param_1 + 0x1d0);
  *(undefined8 *)(param_1 + 0x366) = *(undefined8 *)(param_1 + 0x1de);
  FUN_0121cbc8(param_1 + 0x370,param_1 + 0x1e8,0,0x7fffffff);
  if (*(short *)(param_1 + 0x36c) == *(short *)(param_1 + 700)) {
    if ((*(int *)(param_1 + 0x2a8) == 0) || (*(int *)(param_1 + 0x2a8) != *(int *)(param_1 + 0x358))
       ) {
      if ((((*(short *)plVar1 != 0) ||
           (((*(short *)(param_1 + 0x2ae) != 0 || (*(short *)(param_1 + 0x2b0) != 0)) ||
            (*(short *)(param_1 + 0x2b2) != 0)))) ||
          ((((*(short *)(param_1 + 0x2b4) != 0 || (*(short *)(param_1 + 0x2b6) != 0)) ||
            (*(short *)(param_1 + 0x2b8) != 0)) || (*(short *)(param_1 + 0x2ba) != 0)))) &&
         (*plVar1 == *(long *)(param_1 + 0x35c))) {
        uVar9 = *(undefined8 *)(param_1 + 0x2b4);
        uVar10 = *(undefined8 *)(param_1 + 0x364);
        if (((((uint)uVar9 & 0xffff) == ((uint)uVar10 & 0xffff)) &&
            (((uint)((ulong)uVar9 >> 0x10) & 0xffff) == ((uint)((ulong)uVar10 >> 0x10) & 0xffff)))
           && ((((uint)((ulong)uVar9 >> 0x20) & 0xffff) == ((uint)((ulong)uVar10 >> 0x20) & 0xffff)
               && ((short)((ulong)uVar9 >> 0x30) == (short)((ulong)uVar10 >> 0x30)))))
        goto LAB_0115639c;
      }
      goto LAB_011566a0;
    }
LAB_0115639c:
    local_f0 = (long)&local_e8 + 4;
    local_c8 = (long)&uStack_c0 + 4;
    local_e0 = 0;
    sStack_cc = 0;
    uStack_d4 = 0;
    uStack_d0 = 0;
    local_dc = 0;
    uStack_d8 = 0;
    local_e8 = 0;
    uStack_c0 = 0;
                    /* try { // try from 01156ac4 to 01156b07 has its CatchHandler @ 01156d74 */
    if ((((*(char *)(param_1 + 0x2d0) == '\0') &&
         (uVar5 = FUN_00db8e50(param_2 + 6,&local_f0), (uVar5 & 1) != 0)) && (local_e0 != 0)) &&
       ((sStack_cc != 0 &&
        ((local_e0 != *(int *)(param_1 + 0x2a8) || (*(short *)(param_1 + 700) != sStack_cc)))))) {
      FUN_00d3fff8(param_1 + 0x2d8,&local_f0);
    }
    else {
                    /* try { // try from 011563c8 to 011563cf has its CatchHandler @ 01156d74 */
      FUN_0114a500(param_1);
    }
    FUN_0121c4d4(&local_c8);
    FUN_0121c4d4(&local_f0);
  }
  else {
LAB_011566a0:
    FUN_0114a500(param_1);
  }
  local_80 = (undefined *)((long)&local_78 + 4);
  pcVar8 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
  local_68 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
  local_78 = 0;
  local_70 = "";
  if (pcVar8 != (char *)0x0) {
    local_70 = pcVar8;
  }
                    /* try { // try from 011566d8 to 01156707 has its CatchHandler @ 01156dac */
  FUN_0121d03c(&local_80,&local_70);
  local_68 = 0x13;
  local_70 = "SipTransportChannel";
  FUN_0107199c(&local_80,&local_70,param_1);
                    /* try { // try from 01156708 to 01156733 has its CatchHandler @ 01156da8 */
  uVar9 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0x9b400000047,&local_80,0,uVar9);
  FUN_0121c4d4(&local_80);
  if (local_f0 != 0) {
                    /* try { // try from 01156744 to 01156787 has its CatchHandler @ 01156d98 */
    uVar9 = FUN_01152b60(param_1,&local_f0);
    local_f8 = 0x3f;
    local_100 = "ali::network::sip::layer::transport::udp_channel2::receive_stun";
    uVar9 = FUN_008b4804(uVar9,&local_100);
    local_108 = 0x14;
    local_110 = "\nGot mapped address.";
    uVar9 = FUN_008b4804(uVar9,&local_110);
    local_70 = "Mapped Address";
    local_68 = 0xe;
    local_80 = &DAT_0029b1fb;
    local_78._0_4_ = 3;
                    /* try { // try from 011567b0 to 011567bf has its CatchHandler @ 01156d94 */
    uVar9 = FUN_00a00e08(uVar9,&local_70,&local_80,lVar2);
    local_80 = &DAT_0029b1fb;
    local_78 = CONCAT44(local_78._4_4_,3);
    local_68 = 0x13;
    local_70 = "STUN Server Address";
                    /* try { // try from 011567dc to 011567eb has its CatchHandler @ 01156d90 */
    FUN_00a00e08(uVar9,&local_70,&local_80,param_1 + 0x348);
  }
  FUN_0109275c(&local_f0);
LAB_01156cd0:
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_b8);
  return;
}

