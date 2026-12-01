// rea decompile_all
// name: FUN_010c8c6c
// address: 0x10c8c6c
// body: available
// range: 0x10c8c6c-0x10c937b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010c8c6c(undefined8 param_1,long *param_2,int *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  long *plVar10;
  void *pvVar11;
  undefined4 *local_160;
  undefined4 local_158;
  long local_150;
  long lStack_148;
  char *local_140;
  undefined4 local_138;
  long local_130;
  long lStack_128;
  char *local_120;
  undefined4 local_118;
  long local_110;
  long lStack_108;
  char *local_100;
  undefined4 local_f8;
  long local_f0;
  long lStack_e8;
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
  
  if ((int)param_4[1] != 0) {
    iVar1 = FUN_010d46e4(param_2,param_4);
    iVar2 = (int)param_2[1];
    if (iVar1 != iVar2) {
      iVar8 = *param_3;
      piVar7 = (int *)(*param_2 + (long)iVar1 * 0x10 + 8);
      if (*piVar7 == iVar8) {
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 010c8f2c to 010c8f57 has its CatchHandler @ 010c9398 */
        uVar3 = FUN_0108f990(0);
        FUN_01092b54(&local_f0,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x7330000002f,
                     &local_60,0,uVar3);
        FUN_0121c4d4(&local_60);
        lVar4 = local_f0;
        if (local_f0 != 0) {
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 010c8f94 to 010c9083 has its CatchHandler @ 010c93b4 */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          lVar4 = lVar4 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar4,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x28;
          local_a0 = "ali::network::dns::client::process_cname";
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
          lVar4 = local_f0 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(lVar4,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x15;
          local_a0 = "\nCNAME loop detected.";
          local_b0 = local_70;
          FUN_0117d7a0(lVar4,&local_a0,&local_b0);
          FUN_0117dc58(lVar4,&local_c0);
          local_70 = &DAT_0029b1fb;
          uStack_58 = CONCAT44(uStack_58._4_4_,10);
          local_60 = "Query Name";
          uStack_68 = 3;
                    /* try { // try from 010c90a8 to 010c90b7 has its CatchHandler @ 010c9388 */
          uVar3 = FUN_00a01164(&local_f0,&local_60,&local_70,param_3 + 2);
          lStack_108 = param_4[1];
          local_110 = *param_4;
          local_f8 = 5;
          local_100 = "Cname";
                    /* try { // try from 010c90d4 to 010c90df has its CatchHandler @ 010c9384 */
          FUN_009bfeac(uVar3,&local_100,&local_110);
        }
        FUN_0109275c(&local_f0);
        return 0;
      }
      if (iVar2 != 0) {
        piVar9 = (int *)(*param_2 + (long)iVar2 * 0x10 + -8);
        while( true ) {
          iVar2 = iVar2 + -1;
          if (*piVar9 == iVar8) {
            *piVar9 = *piVar7;
          }
          if (iVar2 == 0) break;
          iVar8 = *param_3;
          piVar9 = piVar9 + -4;
        }
      }
      local_60 = (char *)((long)&uStack_58 + 4);
      uStack_58 = 0;
                    /* try { // try from 010c9134 to 010c915f has its CatchHandler @ 010c9394 */
      uVar3 = FUN_0108f990(0);
      FUN_01092b54(&local_f0,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x7470000002f,
                   &local_60,0,uVar3);
      FUN_0121c4d4(&local_60);
      lVar4 = local_f0;
      if (local_f0 != 0) {
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 010c919c to 010c928b has its CatchHandler @ 010c93b0 */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        lVar4 = lVar4 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(lVar4,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x28;
        local_a0 = "ali::network::dns::client::process_cname";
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
        lVar4 = local_f0 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(lVar4,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x4b;
        local_a0 = "\nQuery name maps to a cname for which a transaction is already in progress.";
        local_b0 = local_70;
        FUN_0117d7a0(lVar4,&local_a0,&local_b0);
        FUN_0117dc58(lVar4,&local_c0);
        local_70 = &DAT_0029b1fb;
        uStack_58 = CONCAT44(uStack_58._4_4_,10);
        local_60 = "Query Name";
        uStack_68 = 3;
                    /* try { // try from 010c92b0 to 010c92bf has its CatchHandler @ 010c9380 */
        uVar3 = FUN_00a01164(&local_f0,&local_60,&local_70,param_3 + 2);
        lStack_128 = param_4[1];
        local_130 = *param_4;
        local_118 = 5;
        local_120 = "Cname";
                    /* try { // try from 010c92dc to 010c92e7 has its CatchHandler @ 010c937c */
        FUN_009bfeac(uVar3,&local_120,&local_130);
      }
      FUN_0109275c(&local_f0);
      return 2;
    }
    local_60 = (char *)((long)&uStack_58 + 4);
    uStack_58 = 0;
                    /* try { // try from 010c8cc4 to 010c8cef has its CatchHandler @ 010c939c */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x7520000002f,&local_60
                 ,0,uVar3);
    FUN_0121c4d4(&local_60);
    lVar4 = local_f0;
    if (local_f0 != 0) {
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 010c8d2c to 010c8e1b has its CatchHandler @ 010c93b8 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      lVar4 = lVar4 + 0x40;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(lVar4,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x28;
      local_a0 = "ali::network::dns::client::process_cname";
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
      lVar4 = local_f0 + 0x40;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(lVar4,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x1c;
      local_a0 = "\nQuery name maps to a CNAME.";
      local_b0 = local_70;
      FUN_0117d7a0(lVar4,&local_a0,&local_b0);
      FUN_0117dc58(lVar4,&local_c0);
      local_70 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_58._4_4_,10);
      local_60 = "Query Name";
      uStack_68 = 3;
                    /* try { // try from 010c8e40 to 010c8e4f has its CatchHandler @ 010c9390 */
      uVar3 = FUN_00a01164(&local_f0,&local_60,&local_70,param_3 + 2);
      lStack_148 = param_4[1];
      local_150 = *param_4;
      local_138 = 5;
      local_140 = "Cname";
                    /* try { // try from 010c8e6c to 010c8e77 has its CatchHandler @ 010c938c */
      FUN_009bfeac(uVar3,&local_140,&local_150);
    }
    FUN_0109275c(&local_f0);
    lStack_e8 = param_4[1];
    local_f0 = *param_4;
    lVar4 = FUN_0121b4a8(&local_f0);
    plVar10 = (long *)(param_3 + 2);
    lVar5 = *plVar10;
    *plVar10 = lVar4;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar11 = (void *)(lVar5 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
      if (iVar2 == 1) {
        operator_delete__(pvVar11);
      }
    }
    puVar6 = *(undefined4 **)(param_3 + 2);
    local_160 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_160 = puVar6;
    }
    local_158 = puVar6[-1];
    iVar2 = FUN_010c24a0(param_1,param_3 + 6,&local_160,param_3[4]);
    param_3[0x30] = iVar2;
    if (iVar2 == 0) {
      FUN_010d4884(param_2,plVar10,param_3);
      FUN_010c2b18(param_1,param_3);
      if (param_3[0x14] != 0) {
        iVar2 = param_3[0x14] + -1;
        param_3[0x14] = iVar2;
        FUN_0121c4d4(*(long *)(param_3 + 0x12) + (long)iVar2 * 0x10);
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          iVar1 = param_3[0x14];
          param_3[0x14] = (int)((long)iVar1 + -1);
          FUN_0121c4d4(*(long *)(param_3 + 0x12) + ((long)iVar1 + -1) * 0x10);
        }
      }
      param_3[0x18] = 0;
      param_3[0x1c] = 0;
      return 1;
    }
  }
  return 0;
}

