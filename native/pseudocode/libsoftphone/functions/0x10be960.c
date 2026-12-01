// rea decompile_all
// name: FUN_010be960
// address: 0x10be960
// body: available
// range: 0x10be960-0x10bf4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010be960(long param_1,long *param_2,long *param_3,long param_4,undefined4 param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined **local_168;
  long lStack_160;
  code *local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined3 uStack_144;
  undefined ***local_140;
  void *local_138;
  undefined8 *local_130;
  void *local_128;
  undefined8 *local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  long local_f8 [6];
  undefined4 local_c8 [2];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  iVar3 = (int)param_3[1];
  local_c8[0] = param_5;
  if (iVar3 == *(int *)((long)param_3 + 0xc)) {
    FUN_010ce930(param_3,(long)iVar3,0,param_4,1);
  }
  else {
    *(long *)(*param_3 + (long)iVar3 * 8) = param_4;
    *(int *)(param_3 + 1) = iVar3 + 1;
  }
  FUN_010c1dc0(param_4);
  if (*(long *)(param_4 + 0x10) != 0) {
    iVar3 = FUN_010cf0ac(param_2);
    if (((iVar3 != (int)param_2[1]) &&
        (plVar10 = *(long **)(*param_2 + (long)iVar3 * 0x10 + 8), plVar10 != (long *)0x0)) &&
       (0 < *plVar10)) {
      lVar4 = FUN_01236cbc(plVar10 + 1);
      if (lVar4 <= *plVar10) {
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 010bf134 to 010bf15f has its CatchHandler @ 010bf548 */
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x3770000002f,
                     &local_60,0,uVar5);
        FUN_0121c4d4(&local_60);
        lVar4 = local_f8[0];
        if (local_f8[0] != 0) {
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 010bf19c to 010bf28b has its CatchHandler @ 010bf56c */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar4 = lVar4 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar4,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x1e;
          local_a0 = "ali::network::dns::client::add";
          local_b0 = local_70;
          FUN_0117d7a0(lVar4,&local_a0,&local_b0);
          FUN_0117dc58(lVar4,&local_c0);
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar4 = local_f8[0] + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar4,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x17;
          local_a0 = "\nUsing cached response.";
          local_b0 = local_70;
          FUN_0117d7a0(lVar4,&local_a0,&local_b0);
          FUN_0117dc58(lVar4,&local_c0);
          local_70 = &DAT_0029b1fb;
          uStack_58._0_4_ = 10;
          local_60 = "Query Name";
          uStack_68 = 3;
                    /* try { // try from 010bf2b0 to 010bf2bf has its CatchHandler @ 010bf4f0 */
          uVar5 = FUN_00a01164(local_f8,&local_60,&local_70,*(undefined8 *)(param_4 + 0x10));
          FUN_010bc52c(&local_80,local_c8);
          uStack_58._0_4_ = 10;
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Query Type";
                    /* try { // try from 010bf2e8 to 010bf2fb has its CatchHandler @ 010bf4ec */
          uVar5 = FUN_008bcf9c(uVar5,&local_60,&local_70,&local_80);
          local_70 = &DAT_0029b1fb;
          local_60 = "Context";
          uStack_58 = CONCAT44(uStack_58._4_4_,7);
          uStack_68 = 3;
                    /* try { // try from 010bf324 to 010bf32f has its CatchHandler @ 010bf4e8 */
          uVar5 = FUN_009c3f88(uVar5,&local_60,&local_70,*(long *)(param_4 + 0x10) + 8);
          local_108 = "Expires In";
          local_100 = 10;
          local_118 = "%{} seconds";
          local_110 = 0xb;
          lVar4 = *plVar10;
          if (lVar4 < 0) {
            uVar9 = 0;
          }
          else {
                    /* try { // try from 010bf364 to 010bf36b has its CatchHandler @ 010bf508 */
            lVar6 = FUN_01236cbc(plVar10 + 1);
            uVar8 = lVar4 - lVar6;
            uVar9 = (undefined4)((uVar8 & ((long)uVar8 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
          }
          local_60 = (char *)CONCAT44(local_60._4_4_,uVar9);
                    /* try { // try from 010bf454 to 010bf467 has its CatchHandler @ 010bf508 */
          FUN_008e24ac(uVar5,&local_108,&local_118,&local_60);
        }
        FUN_0109275c(local_f8);
        FUN_010ce884(&local_120,plVar10);
                    /* try { // try from 010bf47c to 010bf48b has its CatchHandler @ 010bf4f4 */
        FUN_010af55c(param_4,&local_120,0);
        if (local_120 == (undefined8 *)0x0) {
          return;
        }
        *(undefined4 *)(local_120 + 1) = 0;
        pvVar7 = (void *)*local_120;
        if (*(int *)((long)local_120 + 0xc) != 0) {
          memset(pvVar7,0,(long)*(int *)((long)local_120 + 0xc) << 5);
          pvVar7 = (void *)*local_120;
        }
        if (pvVar7 != (void *)0x0) {
          operator_delete__(pvVar7);
        }
        operator_delete(local_120);
        return;
      }
    }
    iVar3 = FUN_010cf758(param_3 + 2,*(undefined8 *)(param_4 + 0x10));
    if (iVar3 == (int)param_3[3]) {
      FUN_010c232c(&local_128,param_1,*(undefined8 *)(param_4 + 0x10),param_5);
      if (*(int *)((long)local_128 + 0xc0) == 0) {
                    /* try { // try from 010beeb4 to 010beebb has its CatchHandler @ 010bf530 */
        FUN_010d4884(param_3 + 2,(long)local_128 + 8);
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 010beec8 to 010beef3 has its CatchHandler @ 010bf568 */
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x3ac0000002f,
                     &local_60,0,uVar5);
        FUN_0121c4d4(&local_60);
        lVar4 = local_f8[0];
        if (local_f8[0] != 0) {
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 010bef30 to 010bf01f has its CatchHandler @ 010bf580 */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar4 = lVar4 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar4,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x1e;
          local_a0 = "ali::network::dns::client::add";
          local_b0 = local_70;
          FUN_0117d7a0(lVar4,&local_a0,&local_b0);
          FUN_0117dc58(lVar4,&local_c0);
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar4 = local_f8[0] + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar4,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x18;
          local_a0 = "\nSubmitting transaction.";
          local_b0 = local_70;
          FUN_0117d7a0(lVar4,&local_a0,&local_b0);
          FUN_0117dc58(lVar4,&local_c0);
          local_70 = &DAT_0029b1fb;
          local_60 = "Query Name";
          uStack_58._0_4_ = 10;
          uStack_68 = 3;
                    /* try { // try from 010bf048 to 010bf057 has its CatchHandler @ 010bf514 */
          uVar5 = FUN_00a01164(local_f8,&local_60,&local_70,(long)local_128 + 8);
          FUN_010bc52c(&local_80,(long)local_128 + 0x10);
          uStack_58 = CONCAT44(uStack_58._4_4_,10);
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Query Type";
                    /* try { // try from 010bf084 to 010bf097 has its CatchHandler @ 010bf510 */
          FUN_008bcf9c(uVar5,&local_60,&local_70,&local_80);
        }
        FUN_0109275c(local_f8);
        local_138 = local_128;
        local_128 = (void *)0x0;
        local_168 = &PTR_FUN_013f3790;
        local_140 = &local_168;
        local_148 = 0;
        uStack_144 = 0;
        local_158 = FUN_010c2d78;
        uStack_150 = 0;
                    /* try { // try from 010bf0d4 to 010bf0df has its CatchHandler @ 010bf518 */
        lStack_160 = param_1;
        FUN_010c7a6c(*(undefined8 *)(param_1 + 0xf0),&local_138,&local_168);
        if (local_140 != (undefined ***)0x0) {
                    /* try { // try from 010bf0f0 to 010bf0f7 has its CatchHandler @ 010bf50c */
          (*(code *)(*local_140)[3])(local_140,&local_168);
          local_140 = (undefined ***)0x0;
        }
        pvVar7 = local_138;
        if (local_138 != (void *)0x0) {
          FUN_010cdbe4(local_138);
          operator_delete(pvVar7);
        }
        local_138 = (void *)0xffffffffffffffff;
        pvVar7 = local_128;
      }
      else {
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 010bea70 to 010bea9b has its CatchHandler @ 010bf570 */
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x39a0000002f,
                     &local_60,0,uVar5);
        FUN_0121c4d4(&local_60);
        lVar4 = local_f8[0];
        if (local_f8[0] != 0) {
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 010bead8 to 010bebc7 has its CatchHandler @ 010bf598 */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar4 = lVar4 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar4,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x1e;
          local_a0 = "ali::network::dns::client::add";
          local_b0 = local_70;
          FUN_0117d7a0(lVar4,&local_a0,&local_b0);
          FUN_0117dc58(lVar4,&local_c0);
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar4 = local_f8[0] + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar4,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x23;
          local_a0 = "\nFailed to create DNS query packet.";
          local_b0 = local_70;
          FUN_0117d7a0(lVar4,&local_a0,&local_b0);
          FUN_0117dc58(lVar4,&local_c0);
          local_70 = &DAT_0029b1fb;
          uStack_58._0_4_ = 10;
          local_60 = "Query Name";
          uStack_68 = 3;
                    /* try { // try from 010bebec to 010bebfb has its CatchHandler @ 010bf544 */
          uVar5 = FUN_00a01164(local_f8,&local_60,&local_70,*(undefined8 *)(param_4 + 0x10));
          FUN_010bc52c(&local_80,local_c8);
          uStack_58._0_4_ = 10;
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Query Type";
                    /* try { // try from 010bec24 to 010bec37 has its CatchHandler @ 010bf540 */
          uVar5 = FUN_008bcf9c(uVar5,&local_60,&local_70,&local_80);
          local_70 = &DAT_0029b1fb;
          local_60 = "Context";
          uStack_58._0_4_ = 7;
          uStack_68 = 3;
                    /* try { // try from 010bec60 to 010bec6b has its CatchHandler @ 010bf53c */
          uVar5 = FUN_009c3f88(uVar5,&local_60,&local_70,*(long *)(param_4 + 0x10) + 8);
          uVar1 = *(uint *)((long)local_128 + 0xc0);
          if (uVar1 < 5) {
            local_90 = (&PTR_s_Success_013f3908)[(int)uVar1];
            uVar9 = *(undefined4 *)(&DAT_003199ac + (long)(int)uVar1 * 4);
          }
          else {
            uVar9 = 3;
            local_90 = "!!!";
          }
          uStack_88 = CONCAT44(uStack_88._4_4_,uVar9);
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          uStack_58 = CONCAT44(uStack_58._4_4_,6);
          local_60 = "Result";
                    /* try { // try from 010bf3c4 to 010bf3d3 has its CatchHandler @ 010bf538 */
          FUN_008bcf9c(uVar5,&local_60,&local_70,&local_90);
        }
        FUN_0109275c(local_f8);
        local_130 = (undefined8 *)0x0;
                    /* try { // try from 010bf3e0 to 010bf3ef has its CatchHandler @ 010bf54c */
        FUN_010af55c(param_4,&local_130,0);
        puVar2 = local_130;
        if (local_130 != (undefined8 *)0x0) {
          *(undefined4 *)(local_130 + 1) = 0;
          pvVar7 = (void *)*local_130;
          if (*(int *)((long)local_130 + 0xc) != 0) {
            memset(pvVar7,0,(long)*(int *)((long)local_130 + 0xc) << 5);
            pvVar7 = (void *)*puVar2;
          }
          if (pvVar7 != (void *)0x0) {
            operator_delete__(pvVar7);
          }
          operator_delete(puVar2);
        }
        local_130 = (undefined8 *)0xffffffffffffffff;
        pvVar7 = local_128;
      }
      if (pvVar7 != (void *)0x0) {
        local_128 = pvVar7;
        FUN_010cdbe4(pvVar7);
        operator_delete(pvVar7);
      }
    }
    else {
      local_60 = (char *)((long)&uStack_58 + 4);
      uStack_58 = 0;
                    /* try { // try from 010beca8 to 010becd3 has its CatchHandler @ 010bf584 */
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x38a0000002f,
                   &local_60,0,uVar5);
      FUN_0121c4d4(&local_60);
      lVar4 = local_f8[0];
      if (local_f8[0] != 0) {
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 010bed10 to 010bedff has its CatchHandler @ 010bf5b4 */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        lVar4 = lVar4 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(lVar4,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x1e;
        local_a0 = "ali::network::dns::client::add";
        local_b0 = local_70;
        FUN_0117d7a0(lVar4,&local_a0,&local_b0);
        FUN_0117dc58(lVar4,&local_c0);
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        lVar4 = local_f8[0] + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(lVar4,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x32;
        local_a0 = "\nA query for the same name is already in progress.";
        local_b0 = local_70;
        FUN_0117d7a0(lVar4,&local_a0,&local_b0);
        FUN_0117dc58(lVar4,&local_c0);
        local_70 = &DAT_0029b1fb;
        uStack_58._0_4_ = 10;
        local_60 = "Query Name";
        uStack_68 = 3;
                    /* try { // try from 010bee24 to 010bee33 has its CatchHandler @ 010bf564 */
        uVar5 = FUN_00a01164(local_f8,&local_60,&local_70,*(undefined8 *)(param_4 + 0x10));
        FUN_010bc52c(&local_80,local_c8);
        uStack_58._0_4_ = 10;
        local_70 = &DAT_0029b1fb;
        uStack_68 = 3;
        local_60 = "Query Type";
                    /* try { // try from 010bee5c to 010bee6f has its CatchHandler @ 010bf560 */
        uVar5 = FUN_008bcf9c(uVar5,&local_60,&local_70,&local_80);
        local_70 = &DAT_0029b1fb;
        local_60 = "Context";
        uStack_58 = CONCAT44(uStack_58._4_4_,7);
        uStack_68 = 3;
                    /* try { // try from 010bee98 to 010beea3 has its CatchHandler @ 010bf55c */
        FUN_009c3f88(uVar5,&local_60,&local_70,*(long *)(param_4 + 0x10) + 8);
      }
      FUN_0109275c(local_f8);
    }
  }
  return;
}

