// rea decompile_all
// name: FUN_010bf654
// address: 0x10bf654
// body: available
// range: 0x10bf654-0x10c0263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010bf654(long param_1,long *param_2,long *param_3,long param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long lVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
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
  
  iVar4 = (int)param_3[1];
  local_c8[0] = param_5;
  if (iVar4 == *(int *)((long)param_3 + 0xc)) {
    FUN_010cf95c(param_3,(long)iVar4,0,param_4,1);
  }
  else {
    *(long *)(*param_3 + (long)iVar4 * 8) = param_4;
    *(int *)(param_3 + 1) = iVar4 + 1;
  }
  FUN_010c2064(param_4);
  if (*(undefined8 **)(param_4 + 0x10) != (undefined8 *)0x0) {
    puVar9 = (undefined4 *)**(undefined8 **)(param_4 + 0x10);
    puVar1 = &DAT_002bc31a;
    if (puVar9 != (undefined4 *)0x0) {
      puVar1 = puVar9;
    }
    if (puVar9[-1] == 0xd) {
      lVar11 = 0xc;
      do {
        if (lVar11 == -1) goto LAB_010bf784;
        bVar2 = "ipv4only.arpa"[lVar11];
        bVar3 = *(byte *)((long)puVar1 + lVar11);
        lVar11 = lVar11 + -1;
        uVar13 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar13 = (uint)bVar2;
        }
        uVar14 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar14 = (uint)bVar3;
        }
      } while (uVar13 == uVar14);
    }
    iVar4 = FUN_010d00d8(param_2);
    if (((iVar4 != (int)param_2[1]) &&
        (plVar15 = *(long **)(*param_2 + (long)iVar4 * 0x10 + 8), plVar15 != (long *)0x0)) &&
       (0 < *plVar15)) {
      lVar11 = FUN_01236cbc(plVar15 + 1);
      if (lVar11 <= *plVar15) {
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 010bff4c to 010bff77 has its CatchHandler @ 010c02a8 */
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x3770000002f,
                     &local_60,0,uVar5);
        FUN_0121c4d4(&local_60);
        lVar11 = local_f8[0];
        if (local_f8[0] != 0) {
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 010bffb4 to 010c00a3 has its CatchHandler @ 010c02fc */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar11 = lVar11 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar11,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x1e;
          local_a0 = "ali::network::dns::client::add";
          local_b0 = local_70;
          FUN_0117d7a0(lVar11,&local_a0,&local_b0);
          FUN_0117dc58(lVar11,&local_c0);
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar11 = local_f8[0] + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar11,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x17;
          local_a0 = "\nUsing cached response.";
          local_b0 = local_70;
          FUN_0117d7a0(lVar11,&local_a0,&local_b0);
          FUN_0117dc58(lVar11,&local_c0);
          local_70 = &DAT_0029b1fb;
          uStack_58._0_4_ = 10;
          local_60 = "Query Name";
          uStack_68 = 3;
                    /* try { // try from 010c00c8 to 010c00d7 has its CatchHandler @ 010c0280 */
          uVar5 = FUN_00a01164(local_f8,&local_60,&local_70,*(undefined8 *)(param_4 + 0x10));
          FUN_010bc52c(&local_80,local_c8);
          uStack_58._0_4_ = 10;
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Query Type";
                    /* try { // try from 010c0100 to 010c0113 has its CatchHandler @ 010c027c */
          uVar5 = FUN_008bcf9c(uVar5,&local_60,&local_70,&local_80);
          local_70 = &DAT_0029b1fb;
          local_60 = "Context";
          uStack_58 = CONCAT44(uStack_58._4_4_,7);
          uStack_68 = 3;
                    /* try { // try from 010c013c to 010c0147 has its CatchHandler @ 010c0278 */
          uVar5 = FUN_009c3f88(uVar5,&local_60,&local_70,*(long *)(param_4 + 0x10) + 8);
          local_108 = "Expires In";
          local_100 = 10;
          local_118 = "%{} seconds";
          local_110 = 0xb;
          lVar11 = *plVar15;
          if (lVar11 < 0) {
            uVar12 = 0;
          }
          else {
                    /* try { // try from 010c017c to 010c01c7 has its CatchHandler @ 010c0298 */
            lVar7 = FUN_01236cbc(plVar15 + 1);
            uVar10 = lVar11 - lVar7;
            uVar12 = (undefined4)((uVar10 & ((long)uVar10 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
          }
          local_60 = (char *)CONCAT44(local_60._4_4_,uVar12);
          FUN_008e24ac(uVar5,&local_108,&local_118,&local_60);
        }
        FUN_0109275c(local_f8);
        lVar11 = plVar15[3];
        local_120 = (undefined8 *)0x0;
        if (lVar11 != 0) {
                    /* try { // try from 010c01dc to 010c01e3 has its CatchHandler @ 010c0274 */
          puVar8 = operator_new(0x10);
                    /* try { // try from 010c01e8 to 010c01ef has its CatchHandler @ 010c0264 */
          FUN_010d02dc(puVar8,lVar11);
          local_120 = puVar8;
        }
                    /* try { // try from 010c01f4 to 010c0203 has its CatchHandler @ 010c0284 */
        FUN_010afbbc(param_4,&local_120,0);
        puVar8 = local_120;
        if (local_120 == (undefined8 *)0x0) {
          return;
        }
        *(undefined4 *)(local_120 + 1) = 0;
        pvVar6 = (void *)*local_120;
        if (*(int *)((long)local_120 + 0xc) != 0) {
          memset(pvVar6,0,(long)*(int *)((long)local_120 + 0xc) * 0x28);
          pvVar6 = (void *)*puVar8;
        }
        if (pvVar6 != (void *)0x0) {
          operator_delete__(pvVar6);
        }
        operator_delete(puVar8);
        return;
      }
    }
LAB_010bf784:
    iVar4 = FUN_010cf758(param_3 + 2,*(undefined8 *)(param_4 + 0x10));
    if (iVar4 == (int)param_3[3]) {
      FUN_010c232c(&local_128,param_1,*(undefined8 *)(param_4 + 0x10),param_5);
      if (*(int *)((long)local_128 + 0xc0) == 0) {
                    /* try { // try from 010bfc10 to 010bfc17 has its CatchHandler @ 010c02c4 */
        FUN_010d4884(param_3 + 2,(long)local_128 + 8);
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 010bfc24 to 010bfc4f has its CatchHandler @ 010c02f8 */
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x3ac0000002f,
                     &local_60,0,uVar5);
        FUN_0121c4d4(&local_60);
        lVar11 = local_f8[0];
        if (local_f8[0] != 0) {
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 010bfc8c to 010bfd7b has its CatchHandler @ 010c0310 */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar11 = lVar11 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar11,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x1e;
          local_a0 = "ali::network::dns::client::add";
          local_b0 = local_70;
          FUN_0117d7a0(lVar11,&local_a0,&local_b0);
          FUN_0117dc58(lVar11,&local_c0);
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar11 = local_f8[0] + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar11,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x18;
          local_a0 = "\nSubmitting transaction.";
          local_b0 = local_70;
          FUN_0117d7a0(lVar11,&local_a0,&local_b0);
          FUN_0117dc58(lVar11,&local_c0);
          local_70 = &DAT_0029b1fb;
          local_60 = "Query Name";
          uStack_58._0_4_ = 10;
          uStack_68 = 3;
                    /* try { // try from 010bfda4 to 010bfdb3 has its CatchHandler @ 010c02a4 */
          uVar5 = FUN_00a01164(local_f8,&local_60,&local_70,(long)local_128 + 8);
          FUN_010bc52c(&local_80,(long)local_128 + 0x10);
          uStack_58 = CONCAT44(uStack_58._4_4_,10);
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Query Type";
                    /* try { // try from 010bfde0 to 010bfdf3 has its CatchHandler @ 010c02a0 */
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
                    /* try { // try from 010bfe30 to 010bfe3b has its CatchHandler @ 010c02ac */
        lStack_160 = param_1;
        FUN_010c7a6c(*(undefined8 *)(param_1 + 0xf0),&local_138,&local_168);
        if (local_140 != (undefined ***)0x0) {
                    /* try { // try from 010bfe4c to 010bfe53 has its CatchHandler @ 010c029c */
          (*(code *)(*local_140)[3])(local_140,&local_168);
          local_140 = (undefined ***)0x0;
        }
        pvVar6 = local_138;
        if (local_138 != (void *)0x0) {
          FUN_010cdbe4(local_138);
          operator_delete(pvVar6);
        }
        local_138 = (void *)0xffffffffffffffff;
        pvVar6 = local_128;
      }
      else {
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 010bf7cc to 010bf7f7 has its CatchHandler @ 010c0300 */
        uVar5 = FUN_0108f990(0);
        FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x39a0000002f,
                     &local_60,0,uVar5);
        FUN_0121c4d4(&local_60);
        lVar11 = local_f8[0];
        if (local_f8[0] != 0) {
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 010bf834 to 010bf923 has its CatchHandler @ 010c0328 */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar11 = lVar11 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar11,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x1e;
          local_a0 = "ali::network::dns::client::add";
          local_b0 = local_70;
          FUN_0117d7a0(lVar11,&local_a0,&local_b0);
          FUN_0117dc58(lVar11,&local_c0);
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar11 = local_f8[0] + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar11,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x23;
          local_a0 = "\nFailed to create DNS query packet.";
          local_b0 = local_70;
          FUN_0117d7a0(lVar11,&local_a0,&local_b0);
          FUN_0117dc58(lVar11,&local_c0);
          local_70 = &DAT_0029b1fb;
          uStack_58._0_4_ = 10;
          local_60 = "Query Name";
          uStack_68 = 3;
                    /* try { // try from 010bf948 to 010bf957 has its CatchHandler @ 010c02d8 */
          uVar5 = FUN_00a01164(local_f8,&local_60,&local_70,*(undefined8 *)(param_4 + 0x10));
          FUN_010bc52c(&local_80,local_c8);
          uStack_58._0_4_ = 10;
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Query Type";
                    /* try { // try from 010bf980 to 010bf993 has its CatchHandler @ 010c02d4 */
          uVar5 = FUN_008bcf9c(uVar5,&local_60,&local_70,&local_80);
          local_70 = &DAT_0029b1fb;
          local_60 = "Context";
          uStack_58._0_4_ = 7;
          uStack_68 = 3;
                    /* try { // try from 010bf9bc to 010bf9c7 has its CatchHandler @ 010c02d0 */
          uVar5 = FUN_009c3f88(uVar5,&local_60,&local_70,*(long *)(param_4 + 0x10) + 8);
          uVar13 = *(uint *)((long)local_128 + 0xc0);
          if (uVar13 < 5) {
            local_90 = (&PTR_s_Success_013f3908)[(int)uVar13];
            uVar12 = *(undefined4 *)(&DAT_003199ac + (long)(int)uVar13 * 4);
          }
          else {
            uVar12 = 3;
            local_90 = "!!!";
          }
          uStack_88 = CONCAT44(uStack_88._4_4_,uVar12);
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          uStack_58 = CONCAT44(uStack_58._4_4_,6);
          local_60 = "Result";
                    /* try { // try from 010bfeb4 to 010bfec3 has its CatchHandler @ 010c02cc */
          FUN_008bcf9c(uVar5,&local_60,&local_70,&local_90);
        }
        FUN_0109275c(local_f8);
        local_130 = (undefined8 *)0x0;
                    /* try { // try from 010bfed0 to 010bfedf has its CatchHandler @ 010c02dc */
        FUN_010afbbc(param_4,&local_130,0);
        puVar8 = local_130;
        if (local_130 != (undefined8 *)0x0) {
          *(undefined4 *)(local_130 + 1) = 0;
          pvVar6 = (void *)*local_130;
          if (*(int *)((long)local_130 + 0xc) != 0) {
            memset(pvVar6,0,(long)*(int *)((long)local_130 + 0xc) * 0x28);
            pvVar6 = (void *)*puVar8;
          }
          if (pvVar6 != (void *)0x0) {
            operator_delete__(pvVar6);
          }
          operator_delete(puVar8);
        }
        local_130 = (undefined8 *)0xffffffffffffffff;
        pvVar6 = local_128;
      }
      if (pvVar6 != (void *)0x0) {
        local_128 = pvVar6;
        FUN_010cdbe4(pvVar6);
        operator_delete(pvVar6);
      }
    }
    else {
      local_60 = (char *)((long)&uStack_58 + 4);
      uStack_58 = 0;
                    /* try { // try from 010bfa04 to 010bfa2f has its CatchHandler @ 010c0314 */
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x38a0000002f,
                   &local_60,0,uVar5);
      FUN_0121c4d4(&local_60);
      lVar11 = local_f8[0];
      if (local_f8[0] != 0) {
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 010bfa6c to 010bfb5b has its CatchHandler @ 010c0344 */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        lVar11 = lVar11 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(lVar11,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x1e;
        local_a0 = "ali::network::dns::client::add";
        local_b0 = local_70;
        FUN_0117d7a0(lVar11,&local_a0,&local_b0);
        FUN_0117dc58(lVar11,&local_c0);
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        lVar11 = local_f8[0] + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(lVar11,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x32;
        local_a0 = "\nA query for the same name is already in progress.";
        local_b0 = local_70;
        FUN_0117d7a0(lVar11,&local_a0,&local_b0);
        FUN_0117dc58(lVar11,&local_c0);
        local_70 = &DAT_0029b1fb;
        uStack_58._0_4_ = 10;
        local_60 = "Query Name";
        uStack_68 = 3;
                    /* try { // try from 010bfb80 to 010bfb8f has its CatchHandler @ 010c02f4 */
        uVar5 = FUN_00a01164(local_f8,&local_60,&local_70,*(undefined8 *)(param_4 + 0x10));
        FUN_010bc52c(&local_80,local_c8);
        uStack_58._0_4_ = 10;
        local_70 = &DAT_0029b1fb;
        uStack_68 = 3;
        local_60 = "Query Type";
                    /* try { // try from 010bfbb8 to 010bfbcb has its CatchHandler @ 010c02f0 */
        uVar5 = FUN_008bcf9c(uVar5,&local_60,&local_70,&local_80);
        local_70 = &DAT_0029b1fb;
        local_60 = "Context";
        uStack_58 = CONCAT44(uStack_58._4_4_,7);
        uStack_68 = 3;
                    /* try { // try from 010bfbf4 to 010bfbff has its CatchHandler @ 010c02ec */
        FUN_009c3f88(uVar5,&local_60,&local_70,*(long *)(param_4 + 0x10) + 8);
      }
      FUN_0109275c(local_f8);
    }
  }
  return;
}

