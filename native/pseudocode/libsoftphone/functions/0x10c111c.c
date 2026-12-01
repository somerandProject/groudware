// rea decompile_all
// name: FUN_010c111c
// address: 0x10c111c
// body: available
// range: 0x10c111c-0x10c1c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010c111c(long param_1,long *param_2,long *param_3,long param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined **local_168;
  long lStack_160;
  code *local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined3 uStack_144;
  undefined ***local_140;
  void *local_138;
  void *local_130;
  void *local_128;
  void *local_120;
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
  
  iVar2 = (int)param_3[1];
  local_c8[0] = param_5;
  if (iVar2 == *(int *)((long)param_3 + 0xc)) {
    FUN_010d192c(param_3,(long)iVar2,0,param_4,1);
    lVar6 = *(long *)(param_4 + 0x10);
  }
  else {
    *(long *)(*param_3 + (long)iVar2 * 8) = param_4;
    *(int *)(param_3 + 1) = iVar2 + 1;
    lVar6 = *(long *)(param_4 + 0x10);
  }
  if (lVar6 != 0) {
    iVar2 = FUN_010d2050(param_2);
    if (((iVar2 != (int)param_2[1]) &&
        (plVar9 = *(long **)(*param_2 + (long)iVar2 * 0x10 + 8), plVar9 != (long *)0x0)) &&
       (0 < *plVar9)) {
      lVar6 = FUN_01236cbc(plVar9 + 1);
      if (lVar6 <= *plVar9) {
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 010c18f0 to 010c191b has its CatchHandler @ 010c1cf0 */
        uVar3 = FUN_0108f990(0);
        FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x3770000002f,
                     &local_60,0,uVar3);
        FUN_0121c4d4(&local_60);
        lVar6 = local_f8[0];
        if (local_f8[0] != 0) {
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 010c1958 to 010c1a47 has its CatchHandler @ 010c1d14 */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar6 = lVar6 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar6,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x1e;
          local_a0 = "ali::network::dns::client::add";
          local_b0 = local_70;
          FUN_0117d7a0(lVar6,&local_a0,&local_b0);
          FUN_0117dc58(lVar6,&local_c0);
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar6 = local_f8[0] + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar6,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x17;
          local_a0 = "\nUsing cached response.";
          local_b0 = local_70;
          FUN_0117d7a0(lVar6,&local_a0,&local_b0);
          FUN_0117dc58(lVar6,&local_c0);
          local_70 = &DAT_0029b1fb;
          uStack_58._0_4_ = 10;
          local_60 = "Query Name";
          uStack_68 = 3;
                    /* try { // try from 010c1a6c to 010c1a7b has its CatchHandler @ 010c1c98 */
          uVar3 = FUN_00a01164(local_f8,&local_60,&local_70,*(undefined8 *)(param_4 + 0x10));
          FUN_010bc52c(&local_80,local_c8);
          uStack_58._0_4_ = 10;
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Query Type";
                    /* try { // try from 010c1aa4 to 010c1ab7 has its CatchHandler @ 010c1c94 */
          uVar3 = FUN_008bcf9c(uVar3,&local_60,&local_70,&local_80);
          local_70 = &DAT_0029b1fb;
          local_60 = "Context";
          uStack_58 = CONCAT44(uStack_58._4_4_,7);
          uStack_68 = 3;
                    /* try { // try from 010c1ae0 to 010c1aeb has its CatchHandler @ 010c1c90 */
          uVar3 = FUN_009c3f88(uVar3,&local_60,&local_70,*(long *)(param_4 + 0x10) + 8);
          local_108 = "Expires In";
          local_100 = 10;
          local_118 = "%{} seconds";
          local_110 = 0xb;
          lVar6 = *plVar9;
          if (lVar6 < 0) {
            uVar8 = 0;
          }
          else {
                    /* try { // try from 010c1b20 to 010c1b27 has its CatchHandler @ 010c1cb0 */
            lVar4 = FUN_01236cbc(plVar9 + 1);
            uVar7 = lVar6 - lVar4;
            uVar8 = (undefined4)((uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
          }
          local_60 = (char *)CONCAT44(local_60._4_4_,uVar8);
                    /* try { // try from 010c1bf0 to 010c1c03 has its CatchHandler @ 010c1cb0 */
          FUN_008e24ac(uVar3,&local_108,&local_118,&local_60);
        }
        FUN_0109275c(local_f8);
        lVar6 = plVar9[3];
        local_120 = (void *)0x0;
        if (lVar6 != 0) {
                    /* try { // try from 010c1c18 to 010c1c1f has its CatchHandler @ 010c1c8c */
          pvVar5 = operator_new(0x10);
                    /* try { // try from 010c1c24 to 010c1c2b has its CatchHandler @ 010c1c7c */
          FUN_010d2254(pvVar5,lVar6);
          local_120 = pvVar5;
        }
                    /* try { // try from 010c1c30 to 010c1c3f has its CatchHandler @ 010c1c9c */
        FUN_010b0980(param_4,&local_120,0);
        pvVar5 = local_120;
        if (local_120 == (void *)0x0) {
          return;
        }
        FUN_010b0e68(local_120);
        operator_delete(pvVar5);
        return;
      }
    }
    iVar2 = FUN_010cf758(param_3 + 2,*(undefined8 *)(param_4 + 0x10));
    if (iVar2 == (int)param_3[3]) {
      FUN_010c232c(&local_128,param_1,*(undefined8 *)(param_4 + 0x10),param_5);
      if (*(int *)((long)local_128 + 0xc0) == 0) {
                    /* try { // try from 010c1670 to 010c1677 has its CatchHandler @ 010c1cd8 */
        FUN_010d4884(param_3 + 2,(long)local_128 + 8);
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 010c1684 to 010c16af has its CatchHandler @ 010c1d10 */
        uVar3 = FUN_0108f990(0);
        FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x3ac0000002f,
                     &local_60,0,uVar3);
        FUN_0121c4d4(&local_60);
        lVar6 = local_f8[0];
        if (local_f8[0] != 0) {
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 010c16ec to 010c17db has its CatchHandler @ 010c1d28 */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar6 = lVar6 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar6,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x1e;
          local_a0 = "ali::network::dns::client::add";
          local_b0 = local_70;
          FUN_0117d7a0(lVar6,&local_a0,&local_b0);
          FUN_0117dc58(lVar6,&local_c0);
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar6 = local_f8[0] + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar6,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x18;
          local_a0 = "\nSubmitting transaction.";
          local_b0 = local_70;
          FUN_0117d7a0(lVar6,&local_a0,&local_b0);
          FUN_0117dc58(lVar6,&local_c0);
          local_70 = &DAT_0029b1fb;
          local_60 = "Query Name";
          uStack_58._0_4_ = 10;
          uStack_68 = 3;
                    /* try { // try from 010c1804 to 010c1813 has its CatchHandler @ 010c1cbc */
          uVar3 = FUN_00a01164(local_f8,&local_60,&local_70,(long)local_128 + 8);
          FUN_010bc52c(&local_80,(long)local_128 + 0x10);
          uStack_58 = CONCAT44(uStack_58._4_4_,10);
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Query Type";
                    /* try { // try from 010c1840 to 010c1853 has its CatchHandler @ 010c1cb8 */
          FUN_008bcf9c(uVar3,&local_60,&local_70,&local_80);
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
                    /* try { // try from 010c1890 to 010c189b has its CatchHandler @ 010c1cc0 */
        lStack_160 = param_1;
        FUN_010c7a6c(*(undefined8 *)(param_1 + 0xf0),&local_138,&local_168);
        if (local_140 != (undefined ***)0x0) {
                    /* try { // try from 010c18ac to 010c18b3 has its CatchHandler @ 010c1cb4 */
          (*(code *)(*local_140)[3])(local_140,&local_168);
          local_140 = (undefined ***)0x0;
        }
        pvVar5 = local_138;
        if (local_138 != (void *)0x0) {
          FUN_010cdbe4(local_138);
          operator_delete(pvVar5);
        }
        local_138 = (void *)0xffffffffffffffff;
        pvVar5 = local_128;
      }
      else {
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 010c122c to 010c1257 has its CatchHandler @ 010c1d18 */
        uVar3 = FUN_0108f990(0);
        FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x39a0000002f,
                     &local_60,0,uVar3);
        FUN_0121c4d4(&local_60);
        lVar6 = local_f8[0];
        if (local_f8[0] != 0) {
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 010c1294 to 010c1383 has its CatchHandler @ 010c1d40 */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar6 = lVar6 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar6,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x1e;
          local_a0 = "ali::network::dns::client::add";
          local_b0 = local_70;
          FUN_0117d7a0(lVar6,&local_a0,&local_b0);
          FUN_0117dc58(lVar6,&local_c0);
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar6 = local_f8[0] + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar6,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x23;
          local_a0 = "\nFailed to create DNS query packet.";
          local_b0 = local_70;
          FUN_0117d7a0(lVar6,&local_a0,&local_b0);
          FUN_0117dc58(lVar6,&local_c0);
          local_70 = &DAT_0029b1fb;
          uStack_58._0_4_ = 10;
          local_60 = "Query Name";
          uStack_68 = 3;
                    /* try { // try from 010c13a8 to 010c13b7 has its CatchHandler @ 010c1cec */
          uVar3 = FUN_00a01164(local_f8,&local_60,&local_70,*(undefined8 *)(param_4 + 0x10));
          FUN_010bc52c(&local_80,local_c8);
          uStack_58._0_4_ = 10;
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Query Type";
                    /* try { // try from 010c13e0 to 010c13f3 has its CatchHandler @ 010c1ce8 */
          uVar3 = FUN_008bcf9c(uVar3,&local_60,&local_70,&local_80);
          local_70 = &DAT_0029b1fb;
          local_60 = "Context";
          uStack_58._0_4_ = 7;
          uStack_68 = 3;
                    /* try { // try from 010c141c to 010c1427 has its CatchHandler @ 010c1ce4 */
          uVar3 = FUN_009c3f88(uVar3,&local_60,&local_70,*(long *)(param_4 + 0x10) + 8);
          uVar1 = *(uint *)((long)local_128 + 0xc0);
          if (uVar1 < 5) {
            local_90 = (&PTR_s_Success_013f3908)[(int)uVar1];
            uVar8 = *(undefined4 *)(&DAT_003199ac + (long)(int)uVar1 * 4);
          }
          else {
            uVar8 = 3;
            local_90 = "!!!";
          }
          uStack_88 = CONCAT44(uStack_88._4_4_,uVar8);
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          uStack_58 = CONCAT44(uStack_58._4_4_,6);
          local_60 = "Result";
                    /* try { // try from 010c1b80 to 010c1b8f has its CatchHandler @ 010c1ce0 */
          FUN_008bcf9c(uVar3,&local_60,&local_70,&local_90);
        }
        FUN_0109275c(local_f8);
        local_130 = (void *)0x0;
                    /* try { // try from 010c1b9c to 010c1bab has its CatchHandler @ 010c1cf4 */
        FUN_010b0980(param_4,&local_130,0);
        pvVar5 = local_130;
        if (local_130 != (void *)0x0) {
          FUN_010b0e68(local_130);
          operator_delete(pvVar5);
        }
        local_130 = (void *)0xffffffffffffffff;
        pvVar5 = local_128;
      }
      if (pvVar5 != (void *)0x0) {
        local_128 = pvVar5;
        FUN_010cdbe4(pvVar5);
        operator_delete(pvVar5);
      }
    }
    else {
      local_60 = (char *)((long)&uStack_58 + 4);
      uStack_58 = 0;
                    /* try { // try from 010c1464 to 010c148f has its CatchHandler @ 010c1d2c */
      uVar3 = FUN_0108f990(0);
      FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x38a0000002f,
                   &local_60,0,uVar3);
      FUN_0121c4d4(&local_60);
      lVar6 = local_f8[0];
      if (local_f8[0] != 0) {
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 010c14cc to 010c15bb has its CatchHandler @ 010c1d5c */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        lVar6 = lVar6 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(lVar6,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x1e;
        local_a0 = "ali::network::dns::client::add";
        local_b0 = local_70;
        FUN_0117d7a0(lVar6,&local_a0,&local_b0);
        FUN_0117dc58(lVar6,&local_c0);
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        lVar6 = local_f8[0] + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(lVar6,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x32;
        local_a0 = "\nA query for the same name is already in progress.";
        local_b0 = local_70;
        FUN_0117d7a0(lVar6,&local_a0,&local_b0);
        FUN_0117dc58(lVar6,&local_c0);
        local_70 = &DAT_0029b1fb;
        uStack_58._0_4_ = 10;
        local_60 = "Query Name";
        uStack_68 = 3;
                    /* try { // try from 010c15e0 to 010c15ef has its CatchHandler @ 010c1d0c */
        uVar3 = FUN_00a01164(local_f8,&local_60,&local_70,*(undefined8 *)(param_4 + 0x10));
        FUN_010bc52c(&local_80,local_c8);
        uStack_58._0_4_ = 10;
        local_70 = &DAT_0029b1fb;
        uStack_68 = 3;
        local_60 = "Query Type";
                    /* try { // try from 010c1618 to 010c162b has its CatchHandler @ 010c1d08 */
        uVar3 = FUN_008bcf9c(uVar3,&local_60,&local_70,&local_80);
        local_70 = &DAT_0029b1fb;
        local_60 = "Context";
        uStack_58 = CONCAT44(uStack_58._4_4_,7);
        uStack_68 = 3;
                    /* try { // try from 010c1654 to 010c165f has its CatchHandler @ 010c1d04 */
        FUN_009c3f88(uVar3,&local_60,&local_70,*(long *)(param_4 + 0x10) + 8);
      }
      FUN_0109275c(local_f8);
    }
  }
  return;
}

