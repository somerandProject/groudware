// rea decompile_all
// name: FUN_0114ea3c
// address: 0x114ea3c
// body: available
// range: 0x114ea3c-0x114fc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0114ea3c(ulong param_1)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  bool bVar9;
  undefined8 uVar10;
  long *plVar11;
  ushort *puVar12;
  undefined *puVar13;
  long *plVar14;
  long lVar15;
  short *psVar16;
  ulong uVar17;
  int iVar18;
  undefined **ppuVar19;
  undefined8 *puVar20;
  long lVar21;
  undefined8 uVar22;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined **local_190;
  undefined1 auStack_188 [8];
  undefined4 local_180;
  short sStack_17c;
  short sStack_17a;
  short sStack_178;
  short sStack_176;
  short sStack_174;
  short sStack_172;
  short sStack_170;
  undefined1 uStack_16e;
  undefined1 uStack_16d;
  undefined2 uStack_16c;
  undefined1 uStack_16a;
  undefined1 uStack_169;
  undefined8 local_168;
  undefined8 uStack_160;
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
  void *local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  undefined1 auStack_d8 [8];
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined3 uStack_bc;
  undefined ***local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  undefined **local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  lVar21 = param_1 + 0x198;
  FUN_0114e91c(lVar21,param_1,FUN_0114ea3c,0);
  switch(*(undefined4 *)(param_1 + 0x1a4)) {
  case 0:
    local_f0 = (void *)0x0;
    local_e8 = 0;
    if (*(int *)(param_1 + 0x1a8) == 2) {
                    /* try { // try from 0114eaac to 0114eab7 has its CatchHandler @ 0114fcc4 */
      FUN_010b8ad0(lVar21,&local_f0);
    }
    local_60 = (char *)((long)&uStack_58 + 4);
    ppuVar19 = *(undefined ***)(*(long *)(param_1 + 0x28) + 0x160);
    auStack_d8._0_4_ = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
    uStack_58 = 0;
    local_e0 = (undefined **)&DAT_002bc31a;
    if (ppuVar19 != (undefined **)0x0) {
      local_e0 = ppuVar19;
    }
                    /* try { // try from 0114eae8 to 0114eb17 has its CatchHandler @ 0114fd54 */
    FUN_0121d03c(&local_60,&local_e0);
    auStack_d8._0_4_ = 0x13;
    local_e0 = (undefined **)0x280555;
    FUN_0107199c(&local_60,&local_e0,param_1);
                    /* try { // try from 0114eb18 to 0114eb47 has its CatchHandler @ 0114fd50 */
    uVar10 = FUN_0108f990(0);
    FUN_01092b54(&local_190,
                 "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                 0x43300000047,&local_60,0,uVar10);
    FUN_0121c4d4(&local_60);
    ppuVar19 = local_190;
    if (local_190 != (undefined **)0x0) {
      local_e0 = (undefined **)0x0;
      auStack_d8 = (undefined1  [8])((ulong)(uint)auStack_d8._4_4_ << 0x20);
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 0114eb84 to 0114ebe7 has its CatchHandler @ 0114fd88 */
      FUN_0117da1c(&local_e0,&local_60,&local_b0,&local_70);
      ppuVar19 = ppuVar19 + 8;
      uStack_78 = (ulong)auStack_d8;
      local_80 = local_e0;
      FUN_0117db64(ppuVar19,&local_80);
      local_88 = 0x48;
      local_90 = "ali::network::sip::layer::transport::stream_channel1::conn_state_changed";
      uStack_98 = uStack_58;
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar19,&local_90,&local_a0);
      FUN_0117dc58(ppuVar19,&local_b0);
      local_100 = "Not Connected To";
      local_110 = "%{} [%{}]";
      local_108 = 9;
      local_f8 = 0x10;
      local_70 = (undefined *)((long)&uStack_68 + 4);
      uStack_68 = 0;
                    /* try { // try from 0114ec24 to 0114ec2b has its CatchHandler @ 0114fd08 */
      FUN_0113be98(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x10),&local_70);
                    /* try { // try from 0114ec30 to 0114ec43 has its CatchHandler @ 0114fd04 */
      uVar10 = FUN_01149b20(&local_190,&local_100,&local_110,param_1 + 0x110,&local_70);
      local_b0 = (undefined *)CONCAT44(local_b0._4_4_,*(undefined4 *)(param_1 + 0x1a8));
                    /* try { // try from 0114ec50 to 0114ec8f has its CatchHandler @ 0114fd1c */
      FUN_010b89d0(&local_80,&local_b0);
      local_60 = "%{}";
      auStack_d8._0_4_ = 6;
      local_e0 = (undefined **)0x28db56;
      uStack_58 = CONCAT44(uStack_58._4_4_,3);
      uVar10 = FUN_008bcf9c(uVar10,&local_e0,&local_60,&local_80);
      iVar18 = *(int *)(param_1 + 0x1a8);
      if (iVar18 == 2) {
        local_a0 = (char *)((long)&uStack_98 + 4);
        uStack_98 = 0;
                    /* try { // try from 0114ecac to 0114ecb7 has its CatchHandler @ 0114fca0 */
        FUN_0107eb74(&local_f0,&local_a0);
        local_90 = "";
        if (local_a0 != (char *)0x0) {
          local_90 = local_a0;
        }
        local_88 = (undefined4)uStack_98;
      }
      else {
        local_88 = 1;
        local_90 = "-";
      }
      local_60 = "%{}";
      local_e0 = (undefined **)0x2accc5;
      auStack_d8._0_4_ = 5;
      uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 0114f4f8 to 0114f50b has its CatchHandler @ 0114fcc8 */
      FUN_008bcf9c(uVar10,&local_e0,&local_60,&local_90);
      if (iVar18 == 2) {
        FUN_0121c4d4(&local_a0);
      }
      FUN_0121c4d4(&local_70);
    }
    FUN_0109275c(&local_190);
    if (((*(char *)(param_1 + 0x15e) == '\0') && (*(short *)(param_1 + 0x184) != 0)) &&
       (*(int *)(param_1 + 0x1a8) == 2)) {
                    /* try { // try from 0114f548 to 0114f54f has its CatchHandler @ 0114fcc0 */
      lVar21 = FUN_010ba17c(1);
      uVar17 = local_e8 & 0xffffffff;
      if ((int)local_e8 != 0) {
        plVar11 = (long *)((long)local_f0 + 8);
        do {
          if ((int)plVar11[-1] == 1 && *plVar11 == lVar21) goto LAB_0114f648;
          plVar11 = plVar11 + 6;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
                    /* try { // try from 0114f580 to 0114f587 has its CatchHandler @ 0114fcb0 */
      lVar21 = FUN_010ba17c(2);
      uVar17 = local_e8 & 0xffffffff;
      if ((int)local_e8 != 0) {
        plVar11 = (long *)((long)local_f0 + 8);
        do {
          if ((int)plVar11[-1] == 2 && *plVar11 == lVar21) goto LAB_0114f648;
          plVar11 = plVar11 + 6;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
                    /* try { // try from 0114f5b8 to 0114f5bf has its CatchHandler @ 0114fc9c */
      lVar21 = FUN_010ba17c(4);
      uVar17 = local_e8 & 0xffffffff;
      if ((int)local_e8 != 0) {
        plVar11 = (long *)((long)local_f0 + 8);
        do {
          if ((int)plVar11[-1] == 4 && *plVar11 == lVar21) goto LAB_0114f648;
          plVar11 = plVar11 + 6;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    iVar18 = *(int *)(param_1 + 0x1a8);
    if ((*(char *)(*(long *)(param_1 + 0x28) + 0x213) != '\0') && (iVar18 == 2)) {
                    /* try { // try from 0114f608 to 0114f60f has its CatchHandler @ 0114fcac */
      lVar21 = FUN_010ba17c(8);
      uVar17 = local_e8 & 0xffffffff;
      if ((int)local_e8 != 0) {
        plVar11 = (long *)((long)local_f0 + 8);
        do {
          if ((int)plVar11[-1] == 8 && *plVar11 == lVar21) {
            if ((*(int *)(param_1 + 0x120) != 0) &&
               (uVar17 = FUN_0114b310(param_1), (uVar17 & 1) == 0)) {
              lVar21 = *(long *)(*(long *)(param_1 + 0x28) + 0x170);
              iVar18 = *(int *)(lVar21 + 0x3d8);
              if (iVar18 == 0) {
                    /* try { // try from 0114fa78 to 0114fa7f has its CatchHandler @ 0114fd64 */
                FUN_01102b68(lVar21 + 0x3a8);
                iVar18 = *(int *)(lVar21 + 0x3d8);
              }
              if (iVar18 != 2) {
                    /* try { // try from 0114fb20 to 0114fb23 has its CatchHandler @ 0114fd64 */
                FUN_0109f158(param_1 + 0x1c8);
                if (*(long *)(param_1 + 0x290) == 0) {
                  uStack_16c = 0;
                  uStack_16a = 0;
                  sStack_170 = 0;
                  uStack_16e = 0;
                  uStack_16d = 0;
                  local_190 = &PTR_LAB_013f5388;
                  local_168 = &local_190;
                  local_180 = 0x1151de8;
                  sStack_17c = 0;
                  sStack_17a = 0;
                  sStack_178 = 0;
                  sStack_176 = 0;
                  sStack_174 = 0;
                  sStack_172 = 0;
                  auStack_188 = (undefined1  [8])param_1;
                    /* try { // try from 0114fb54 to 0114fb5b has its CatchHandler @ 0114fc68 */
                  ppuVar19 = operator_new(0x48);
                  *ppuVar19 = (undefined *)&PTR_LAB_013b4b08;
                  FUN_0109b820(ppuVar19 + 1);
                  ppuVar19[8] = (undefined *)0x0;
                  *ppuVar19 = (undefined *)&PTR_LAB_013ccaa8;
                  ppuVar19[4] = (undefined *)0x0;
                  ppuVar19[3] = (undefined *)0x0;
                  ppuVar19[6] = (undefined *)0x0;
                  ppuVar19[5] = (undefined *)0x0;
                  *(undefined8 *)((long)ppuVar19 + 0x37) = 0;
                  if (local_168 != (undefined ***)0x0) {
                    /* try { // try from 0114fba8 to 0114fbab has its CatchHandler @ 0114fc10 */
                    puVar13 = (undefined *)(*(code *)(*local_168)[2])();
                    ppuVar19[8] = puVar13;
                  }
                  ppuVar19[1] = 
                  "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp";
                  ppuVar19[2] = (undefined *)0x42400000047;
                    /* try { // try from 0114fbbc to 0114fbc3 has its CatchHandler @ 0114fc50 */
                  plVar11 = operator_new(0x28);
                    /* try { // try from 0114fbcc to 0114fbd7 has its CatchHandler @ 0114fc20 */
                  local_190 = ppuVar19;
                  FUN_01103390(plVar11,lVar21 + 0x3a8,&local_190);
                  if (local_190 != (undefined **)0x0) {
                    (**(code **)(*local_190 + 8))();
                  }
                  plVar14 = *(long **)(param_1 + 0x290);
                  *(long **)(param_1 + 0x290) = plVar11;
                  if ((plVar14 != plVar11) && (plVar14 != (long *)0x0)) {
                    (**(code **)(*plVar14 + 8))();
                  }
                }
                goto LAB_0114f9d0;
              }
              plVar11 = *(long **)(param_1 + 0x290);
              *(undefined8 *)(param_1 + 0x290) = 0;
              if (plVar11 != (long *)0x0) {
                (**(code **)(*plVar11 + 8))();
              }
              lVar21 = *(long *)(*(long *)(param_1 + 0x28) + 0x170);
              *(undefined2 *)(param_1 + 0x184) = *(undefined2 *)(param_1 + 0x15c);
              auStack_188 = *(undefined1 (*) [8])(lVar21 + 0x3f8);
              local_190 = *(undefined ***)(lVar21 + 0x3f0);
              uVar22 = *(undefined8 *)(lVar21 + 0x408);
              uVar10 = *(undefined8 *)(lVar21 + 0x400);
              sStack_178 = (short)uVar22;
              sStack_176 = (short)((ulong)uVar22 >> 0x10);
              sStack_174 = (short)((ulong)uVar22 >> 0x20);
              sStack_172 = (short)((ulong)uVar22 >> 0x30);
              local_180 = (undefined4)uVar10;
              sStack_17c = (short)((ulong)uVar10 >> 0x20);
              sStack_17a = (short)((ulong)uVar10 >> 0x30);
                    /* try { // try from 0114fac4 to 0114facb has its CatchHandler @ 0114fc78 */
              puVar12 = (ushort *)
                        FUN_010a4aa0(&local_190,*(undefined4 *)(lVar21 + 0x410),
                                     *(undefined4 *)(param_1 + 0x120));
              uVar5 = puVar12[4];
              uVar2 = *(uint *)(puVar12 + 6);
              iVar18 = *(int *)(puVar12 + 10);
              iVar3 = *(int *)(puVar12 + 2);
              uVar6 = puVar12[8];
              uVar7 = puVar12[0xc];
              uVar8 = *puVar12;
              uVar4 = *(uint *)(puVar12 + 0xe);
              *(undefined4 *)(param_1 + 0x120) = 0;
              *(ulong *)(param_1 + 0x124) =
                   (ulong)uVar5 << 0x20 | (ulong)uVar2 << 0x30 | (ulong)(uint)(iVar3 << 0x10) |
                   (ulong)uVar8;
              *(ulong *)(param_1 + 300) =
                   (ulong)(uint)(iVar18 << 0x10) | (ulong)uVar6 | (ulong)uVar7 << 0x20 |
                   (ulong)uVar4 << 0x30;
              goto LAB_0114f774;
            }
            break;
          }
          plVar11 = plVar11 + 6;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      iVar18 = *(int *)(param_1 + 0x1a8);
    }
    if (iVar18 == 2) {
                    /* try { // try from 0114f670 to 0114f677 has its CatchHandler @ 0114fca8 */
      lVar21 = FUN_010ba17c(4);
      uVar17 = local_e8 & 0xffffffff;
      if ((int)local_e8 != 0) {
        plVar11 = (long *)((long)local_f0 + 8);
        do {
          if ((int)plVar11[-1] == 4 && *plVar11 == lVar21) goto LAB_0114f71c;
          plVar11 = plVar11 + 6;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
                    /* try { // try from 0114f6a8 to 0114f6af has its CatchHandler @ 0114fc98 */
      lVar21 = FUN_010ba17c(8);
      uVar17 = local_e8 & 0xffffffff;
      if ((int)local_e8 != 0) {
        plVar11 = (long *)((long)local_f0 + 8);
        do {
          if ((int)plVar11[-1] == 8 && *plVar11 == lVar21) goto LAB_0114f71c;
          plVar11 = plVar11 + 6;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
                    /* try { // try from 0114f6e0 to 0114f723 has its CatchHandler @ 0114fcb8 */
      lVar21 = FUN_010ba17c(7);
      uVar17 = local_e8 & 0xffffffff;
      if ((int)local_e8 != 0) {
        plVar11 = (long *)((long)local_f0 + 8);
        do {
          if ((int)plVar11[-1] == 7 && *plVar11 == lVar21) goto LAB_0114f71c;
          plVar11 = plVar11 + 6;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    goto LAB_0114f788;
  case 1:
    local_60 = (char *)((long)&uStack_58 + 4);
    ppuVar19 = *(undefined ***)(*(long *)(param_1 + 0x28) + 0x160);
    auStack_d8._0_4_ = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
    uStack_58 = 0;
    local_e0 = (undefined **)&DAT_002bc31a;
    if (ppuVar19 != (undefined **)0x0) {
      local_e0 = ppuVar19;
    }
                    /* try { // try from 0114f0e4 to 0114f113 has its CatchHandler @ 0114fd34 */
    FUN_0121d03c(&local_60,&local_e0);
    auStack_d8._0_4_ = 0x13;
    local_e0 = (undefined **)0x280555;
    FUN_0107199c(&local_60,&local_e0,param_1);
                    /* try { // try from 0114f114 to 0114f13f has its CatchHandler @ 0114fd30 */
    uVar10 = FUN_0108f990(0);
    FUN_01092b54(&local_190,
                 "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                 0x4a300000047,&local_60,0,uVar10);
    FUN_0121c4d4(&local_60);
    if (local_190 == (undefined **)0x0) goto LAB_0114f244;
    local_e0 = (undefined **)0x0;
    auStack_d8 = (undefined1  [8])((ulong)(uint)auStack_d8._4_4_ << 0x20);
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 0114f17c to 0114f1df has its CatchHandler @ 0114fd6c */
    FUN_0117da1c(&local_e0,&local_60,&local_b0,&local_70);
    ppuVar19 = local_190 + 8;
    uStack_78 = (ulong)auStack_d8;
    local_80 = local_e0;
    FUN_0117db64(ppuVar19,&local_80);
    local_88 = 0x48;
    local_90 = "ali::network::sip::layer::transport::stream_channel1::conn_state_changed";
    uStack_98 = uStack_58;
    local_a0 = local_60;
    FUN_0117d7a0(ppuVar19,&local_90,&local_a0);
    FUN_0117dc58(ppuVar19,&local_b0);
    local_120 = "Connecting To";
    local_130 = "%{} [%{}]";
    local_128 = 9;
    local_118 = 0xd;
    local_e0 = (undefined **)(auStack_d8 + 4);
    auStack_d8._0_4_ = 0;
    auStack_d8._4_4_ = 0;
                    /* try { // try from 0114f21c to 0114f223 has its CatchHandler @ 0114fce4 */
    FUN_0113be98(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x10),&local_e0);
                    /* try { // try from 0114f228 to 0114f23b has its CatchHandler @ 0114fce0 */
    FUN_01149b20(&local_190,&local_120,&local_130,param_1 + 0x110,&local_e0);
    break;
  case 2:
    local_60 = (char *)((long)&uStack_58 + 4);
    ppuVar19 = *(undefined ***)(*(long *)(param_1 + 0x28) + 0x160);
    auStack_d8._0_4_ = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
    uStack_58 = 0;
    local_e0 = (undefined **)&DAT_002bc31a;
    if (ppuVar19 != (undefined **)0x0) {
      local_e0 = ppuVar19;
    }
                    /* try { // try from 0114ecfc to 0114ed2b has its CatchHandler @ 0114fd44 */
    FUN_0121d03c(&local_60,&local_e0);
    auStack_d8._0_4_ = 0x13;
    local_e0 = (undefined **)0x280555;
    FUN_0107199c(&local_60,&local_e0,param_1);
                    /* try { // try from 0114ed2c to 0114ed57 has its CatchHandler @ 0114fd40 */
    uVar10 = FUN_0108f990(0);
    FUN_01092b54(&local_190,
                 "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                 0x4b000000047,&local_60,0,uVar10);
    FUN_0121c4d4(&local_60);
    if (local_190 != (undefined **)0x0) {
      local_e0 = (undefined **)0x0;
      auStack_d8 = (undefined1  [8])((ulong)auStack_d8 & 0xffffffff00000000);
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 0114ed94 to 0114edf7 has its CatchHandler @ 0114fd74 */
      FUN_0117da1c(&local_e0,&local_60,&local_b0,&local_70);
      ppuVar19 = local_190 + 8;
      uStack_78 = (ulong)auStack_d8;
      local_80 = local_e0;
      FUN_0117db64(ppuVar19,&local_80);
      local_88 = 0x48;
      local_90 = "ali::network::sip::layer::transport::stream_channel1::conn_state_changed";
      uStack_98 = uStack_58;
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar19,&local_90,&local_a0);
      FUN_0117dc58(ppuVar19,&local_b0);
      local_140 = "Connected To";
      local_150 = "%{} [%{}]";
      local_148 = 9;
      local_138 = 0xc;
      local_e0 = (undefined **)(auStack_d8 + 4);
      auStack_d8 = (undefined1  [8])0x0;
                    /* try { // try from 0114ee34 to 0114ee3b has its CatchHandler @ 0114fcf4 */
      FUN_0113be98(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x10),&local_e0);
                    /* try { // try from 0114ee40 to 0114ee53 has its CatchHandler @ 0114fcf0 */
      FUN_01149b20(&local_190,&local_140,&local_150,param_1 + 0x110,&local_e0);
      FUN_0121c4d4(&local_e0);
    }
    FUN_0109275c(&local_190);
    local_190 = (undefined **)(auStack_188 + 4);
    local_168 = (undefined ***)((long)&uStack_160 + 4);
    local_180 = 0;
    uStack_16c = 0;
    auStack_188 = (undefined1  [8])0x0;
    uStack_160 = 0;
    sStack_174 = 0;
    sStack_172 = 0;
    sStack_170 = 0;
    uStack_16e = 0;
    uStack_16d = 0;
    sStack_17c = 0;
    sStack_17a = 0;
    sStack_178 = 0;
    sStack_176 = 0;
                    /* try { // try from 0114ee90 to 0114ee9b has its CatchHandler @ 0114fda4 */
    FUN_010b93ec(lVar21,&local_190);
    if ((((((sStack_17c == 0) && (sStack_17a == 0)) && (sStack_178 == 0)) &&
         ((sStack_176 == 0 && (sStack_174 == 0)))) && (sStack_172 == 0)) && (sStack_170 == 0)) {
      if (CONCAT11(uStack_16d,uStack_16e) != 0) {
        iVar18 = *(int *)(param_1 + 0x120);
        goto joined_r0x0114f254;
      }
    }
    else {
      iVar18 = *(int *)(param_1 + 0x120);
joined_r0x0114f254:
      if (iVar18 != 0) {
        uVar2 = *(uint *)(param_1 + 0x48);
        if (0 < (int)uVar2) {
          lVar15 = **(long **)(param_1 + 0x30);
          if ((*(short *)(lVar15 + 0x54) == 0) && (*(short *)(lVar15 + 0x56) == 0)) {
            bVar9 = false;
            psVar16 = (short *)(lVar15 + 0x58);
            uVar17 = 2;
            do {
              if ((((*psVar16 != 0) || (psVar16[1] != 0)) || (psVar16[2] != 0)) ||
                 (((psVar16[3] != 0 || (psVar16[4] != 0)) ||
                  ((psVar16[5] != 0 ||
                   ((bVar9 = (ulong)uVar2 <= uVar17 - 1, uVar2 + 1 == uVar17 || (psVar16[0x1e] != 0)
                    ))))))) break;
              psVar1 = psVar16 + 0x1f;
              uVar17 = uVar17 + 1;
              psVar16 = psVar16 + 0x20;
            } while (*psVar1 == 0);
            if (bVar9) goto LAB_0114f330;
          }
          while( true ) {
                    /* try { // try from 0114f3c8 to 0114f3cf has its CatchHandler @ 0114fd2c */
            FUN_0114b400(param_1);
            lVar21 = **(long **)(param_1 + 0x30);
            if (((*(short *)(lVar21 + 0x14) != 0) || (*(short *)(lVar21 + 0x16) != 0)) ||
               (*(short *)(lVar21 + 0x18) != 0)) break;
            if (((*(short *)(lVar21 + 0x1a) != 0) || (*(short *)(lVar21 + 0x1c) != 0)) ||
               ((*(short *)(lVar21 + 0x1e) != 0 ||
                ((*(short *)(lVar21 + 0x20) != 0 || (*(short *)(lVar21 + 0x22) != 0)))))) break;
          }
          *(undefined2 *)(param_1 + 0x184) = *(undefined2 *)(param_1 + 0x15c);
                    /* try { // try from 0114f464 to 0114f4ab has its CatchHandler @ 0114fda4 */
          FUN_0121cbc8(param_1 + 0x110,lVar21,0,0x7fffffff);
          uVar22 = *(undefined8 *)(lVar21 + 0x18);
          uVar10 = *(undefined8 *)(lVar21 + 0x10);
          *(undefined8 *)(param_1 + 0x12e) = *(undefined8 *)(lVar21 + 0x1e);
          *(undefined8 *)(param_1 + 0x128) = uVar22;
          *(undefined8 *)(param_1 + 0x120) = uVar10;
          FUN_0121cbc8(param_1 + 0x138,lVar21 + 0x28,0,0x7fffffff);
          FUN_01150b14(param_1);
          FUN_01150bd0(param_1);
          goto LAB_0114f4ac;
        }
      }
    }
LAB_0114f330:
                    /* try { // try from 0114f334 to 0114f36f has its CatchHandler @ 0114fda4 */
    FUN_0121cbc8(param_1 + 0xa0,&local_190,0,0x7fffffff);
    *(ulong *)(param_1 + 0xb8) =
         CONCAT26(sStack_172,CONCAT24(sStack_174,CONCAT22(sStack_176,sStack_178)));
    *(ulong *)(param_1 + 0xb0) = CONCAT26(sStack_17a,CONCAT24(sStack_17c,local_180));
    *(ulong *)(param_1 + 0xbe) =
         CONCAT26(uStack_16c,
                  CONCAT15(uStack_16d,CONCAT14(uStack_16e,CONCAT22(sStack_170,sStack_172))));
    FUN_0121cbc8(param_1 + 200,&local_168,0,0x7fffffff);
    FUN_0114a500(param_1);
    uStack_bc = 0;
    uStack_c0 = 0;
    local_e0 = &PTR_LAB_013f5348;
    local_b8 = &local_e0;
    local_d0 = &LAB_01150f1c;
    uStack_c8 = 0;
                    /* try { // try from 0114f398 to 0114f3a3 has its CatchHandler @ 0114fd0c */
    auStack_d8 = (undefined1  [8])param_1;
    FUN_010b952c(lVar21,&local_e0);
    if (local_b8 != (undefined ***)0x0) {
                    /* try { // try from 0114f3b4 to 0114f3bb has its CatchHandler @ 0114fcbc */
      (*(code *)(*local_b8)[3])(local_b8,&local_e0);
    }
                    /* try { // try from 0114f3bc to 0114f3c3 has its CatchHandler @ 0114fda4 */
    FUN_01149d34(param_1);
LAB_0114f4ac:
    FUN_0121c4d4(&local_168);
    FUN_0121c4d4(&local_190);
    return;
  case 3:
    local_60 = (char *)((long)&uStack_58 + 4);
    ppuVar19 = *(undefined ***)(*(long *)(param_1 + 0x28) + 0x160);
    auStack_d8._0_4_ = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
    uStack_58 = 0;
    local_e0 = (undefined **)&DAT_002bc31a;
    if (ppuVar19 != (undefined **)0x0) {
      local_e0 = ppuVar19;
    }
                    /* try { // try from 0114ef58 to 0114ef87 has its CatchHandler @ 0114fd3c */
    FUN_0121d03c(&local_60,&local_e0);
    auStack_d8._0_4_ = 0x13;
    local_e0 = (undefined **)0x280555;
    FUN_0107199c(&local_60,&local_e0,param_1);
                    /* try { // try from 0114ef88 to 0114efb3 has its CatchHandler @ 0114fd38 */
    uVar10 = FUN_0108f990(0);
    FUN_01092b54(&local_190,
                 "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
                 0x4eb00000047,&local_60,0,uVar10);
    FUN_0121c4d4(&local_60);
    if (local_190 == (undefined **)0x0) goto LAB_0114f244;
    local_e0 = (undefined **)0x0;
    auStack_d8 = (undefined1  [8])((ulong)(uint)auStack_d8._4_4_ << 0x20);
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 0114eff0 to 0114f053 has its CatchHandler @ 0114fd70 */
    FUN_0117da1c(&local_e0,&local_60,&local_b0,&local_70);
    ppuVar19 = local_190 + 8;
    uStack_78 = (ulong)auStack_d8;
    local_80 = local_e0;
    FUN_0117db64(ppuVar19,&local_80);
    local_88 = 0x48;
    local_90 = "ali::network::sip::layer::transport::stream_channel1::conn_state_changed";
    uStack_98 = uStack_58;
    local_a0 = local_60;
    FUN_0117d7a0(ppuVar19,&local_90,&local_a0);
    FUN_0117dc58(ppuVar19,&local_b0);
    local_1a0 = "Disconnecting From";
    local_1b0 = "%{} [%{}]";
    local_1a8 = 9;
    local_198 = 0x12;
    local_e0 = (undefined **)(auStack_d8 + 4);
    auStack_d8._0_4_ = 0;
    auStack_d8._4_4_ = 0;
                    /* try { // try from 0114f090 to 0114f097 has its CatchHandler @ 0114fcec */
    FUN_0113be98(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x10),&local_e0);
                    /* try { // try from 0114f09c to 0114f0af has its CatchHandler @ 0114fce8 */
    FUN_01149b20(&local_190,&local_1a0,&local_1b0,param_1 + 0x110,&local_e0);
    break;
  default:
    return;
  }
  FUN_0121c4d4(&local_e0);
LAB_0114f244:
  FUN_0109275c(&local_190);
  return;
LAB_0114f648:
  *(undefined2 *)(param_1 + 0x184) = 0;
  goto LAB_0114f774;
LAB_0114f71c:
  uVar17 = FUN_0114b400(param_1);
  if ((uVar17 & 1) == 0) {
LAB_0114f788:
    *(undefined2 *)(param_1 + 0x184) = *(undefined2 *)(param_1 + 0x15c);
    if (*(int *)(param_1 + 0x1a8) == 2) {
                    /* try { // try from 0114f870 to 0114f877 has its CatchHandler @ 0114fc84 */
      lVar21 = FUN_010ba17c(5);
      uVar17 = local_e8 & 0xffffffff;
      if ((int)local_e8 != 0) {
        plVar11 = (long *)((long)local_f0 + 8);
        do {
          if ((int)plVar11[-1] == 5 && *plVar11 == lVar21) {
            uVar22 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x1c0);
            uVar10 = **(undefined8 **)(param_1 + 0x30);
                    /* try { // try from 0114f8b8 to 0114f923 has its CatchHandler @ 0114fd64 */
            lVar15 = FUN_01236a90();
            lVar21 = (lVar15 - DAT_0149a2c8) / 1000000000;
            FUN_01108840(uVar22,uVar10,
                         lVar21 * 1000 +
                         (long)(((int)(lVar15 - DAT_0149a2c8) + (int)lVar21 * -1000000000) / 1000000
                               ));
                    /* try { // try from 0114f924 to 0114f92b has its CatchHandler @ 0114fc80 */
            auStack_188 = (undefined1  [8])FUN_01108114(3);
            local_180 = 0x28619c;
            sStack_17c = 0;
            sStack_17a = 0;
            lVar15 = (long)(int)local_e8;
            local_190 = (undefined **)0x3;
            lVar21 = (long)&local_168 + 4;
            sStack_178 = 0x47;
            sStack_176 = 0;
            sStack_174 = 0x497;
            sStack_172 = 0;
            sStack_170 = (short)lVar21;
            uStack_16e = (undefined1)((ulong)lVar21 >> 0x10);
            uStack_16d = (undefined1)((ulong)lVar21 >> 0x18);
            uStack_16c = (undefined2)((ulong)lVar21 >> 0x20);
            uStack_16a = (undefined1)((ulong)lVar21 >> 0x30);
            uStack_169 = (undefined1)((ulong)lVar21 >> 0x38);
            local_168 = (undefined ***)0x0;
            if ((int)local_e8 != local_e8._4_4_) goto LAB_0114f978;
                    /* try { // try from 0114f960 to 0114f973 has its CatchHandler @ 0114fc7c */
            FUN_00d236cc(&local_f0,lVar15,0,&local_190);
            goto LAB_0114f9b8;
          }
          plVar11 = plVar11 + 6;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    else {
      if (*(int *)(param_1 + 0x1a8) == 1) {
        uVar22 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x1c0);
        uVar10 = **(undefined8 **)(param_1 + 0x30);
        lVar15 = FUN_01236a90();
        lVar21 = (lVar15 - DAT_0149a2c8) / 1000000000;
        FUN_01108840(uVar22,uVar10,
                     lVar21 * 1000 +
                     (long)(((int)(lVar15 - DAT_0149a2c8) + (int)lVar21 * -1000000000) / 1000000));
      }
                    /* try { // try from 0114f81c to 0114f823 has its CatchHandler @ 0114fcb4 */
      auStack_188 = (undefined1  [8])FUN_01108114(3);
      local_180 = 0x28619c;
      sStack_17c = 0;
      sStack_17a = 0;
      lVar15 = (long)(int)local_e8;
      local_190 = (undefined **)0x3;
      lVar21 = (long)&local_168 + 4;
      sStack_178 = 0x47;
      sStack_176 = 0;
      sStack_174 = 0x48f;
      sStack_172 = 0;
      sStack_170 = (short)lVar21;
      uStack_16e = (undefined1)((ulong)lVar21 >> 0x10);
      uStack_16d = (undefined1)((ulong)lVar21 >> 0x18);
      uStack_16c = (undefined2)((ulong)lVar21 >> 0x20);
      uStack_16a = (undefined1)((ulong)lVar21 >> 0x30);
      uStack_169 = (undefined1)((ulong)lVar21 >> 0x38);
      local_168 = (undefined ***)0x0;
      if ((int)local_e8 == local_e8._4_4_) {
                    /* try { // try from 0114f858 to 0114f86b has its CatchHandler @ 0114fc88 */
        FUN_00d236cc(&local_f0,lVar15,0,&local_190);
      }
      else {
LAB_0114f978:
        local_168 = (undefined ***)0x0;
        sStack_172 = 0;
        sStack_176 = 0;
        sStack_178 = 0x47;
        sStack_17a = 0;
        sStack_17c = 0;
        local_180 = 0x28619c;
        local_190 = (undefined **)0x3;
        puVar20 = (undefined8 *)((long)local_f0 + lVar15 * 0x30);
        puVar20[1] = auStack_188;
        *puVar20 = 3;
        puVar20[3] = (ulong)CONCAT24(sStack_174,0x47);
        puVar20[2] = "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp";
        *(undefined4 *)(puVar20 + 5) = 0;
        *(undefined1 *)((long)puVar20 + 0x2c) = 0;
        puVar20[4] = (undefined1 *)((long)puVar20 + 0x2c);
        FUN_0121c688(puVar20 + 4,&sStack_170);
        local_e8 = CONCAT44(local_e8._4_4_,(int)local_e8 + 1);
      }
LAB_0114f9b8:
      FUN_0121c4d4(&sStack_170);
    }
                    /* try { // try from 0114f9c4 to 0114f9cf has its CatchHandler @ 0114fd64 */
    FUN_0114d22c(param_1,&local_f0);
    goto LAB_0114f9d0;
  }
  *(undefined2 *)(param_1 + 0x184) = *(undefined2 *)(param_1 + 0x15c);
  lVar21 = **(long **)(param_1 + 0x30);
                    /* try { // try from 0114f73c to 0114f81b has its CatchHandler @ 0114fd64 */
  FUN_0121cbc8(param_1 + 0x110,lVar21,0,0x7fffffff);
  uVar22 = *(undefined8 *)(lVar21 + 0x18);
  uVar10 = *(undefined8 *)(lVar21 + 0x10);
  *(undefined8 *)(param_1 + 0x12e) = *(undefined8 *)(lVar21 + 0x1e);
  *(undefined8 *)(param_1 + 0x128) = uVar22;
  *(undefined8 *)(param_1 + 0x120) = uVar10;
  FUN_0121cbc8(param_1 + 0x138,lVar21 + 0x28,0,0x7fffffff);
LAB_0114f774:
  FUN_01150b14(param_1);
  FUN_01150bd0(param_1);
LAB_0114f9d0:
  if ((int)local_e8 != 0) {
    iVar18 = (int)local_e8 + -1;
    local_e8 = CONCAT44(local_e8._4_4_,iVar18);
    FUN_0121c4d4((long)local_f0 + (long)iVar18 * 0x30 + 0x20);
    for (; iVar18 != 0; iVar18 = iVar18 + -1) {
      lVar21 = (long)(int)local_e8;
      local_e8._4_4_ = (int)(local_e8 >> 0x20);
      local_e8 = CONCAT44(local_e8._4_4_,(int)(lVar21 + -1));
      FUN_0121c4d4((long)local_f0 + (lVar21 + -1) * 0x30 + 0x20);
    }
  }
  if (local_e8._4_4_ != 0) {
    memset(local_f0,0,(long)local_e8._4_4_ * 0x30);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
  return;
}

