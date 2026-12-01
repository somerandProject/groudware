// rea decompile_all
// name: FUN_00d35540
// address: 0xd35540
// body: available
// range: 0xd35540-0xd35ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d35540(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  void *pvVar8;
  undefined4 uVar9;
  void *pvVar10;
  void *local_3a8;
  void *local_3a0;
  void *local_398;
  char *local_390;
  undefined8 uStack_388;
  undefined1 auStack_360 [320];
  void *local_220;
  void *local_218;
  char *local_210;
  undefined4 local_208;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *local_48;
  
  if (*(int *)(param_1 + 0x988) == 3) {
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_210,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x3690000002a,
                 param_1 + 0x10,0,uVar6);
    if (local_210 != (char *)0x0) {
      uVar4 = *(uint *)(param_1 + 0x988);
      if (uVar4 < 7) {
        local_80 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar4];
        uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar4 * 4);
      }
      else {
        uVar9 = 3;
        local_80 = "!!!";
      }
      uStack_78 = CONCAT44(uStack_78._4_4_,uVar9);
      uStack_388._0_4_ = 5;
      local_390 = "State";
      local_70 = "%{}";
      uStack_68 = 3;
                    /* try { // try from 00d35680 to 00d3571f has its CatchHandler @ 00d36098 */
      FUN_008bcf9c(&local_210,&local_390,&local_70,&local_80);
      local_c0 = "%{}";
      local_390 = (char *)0x0;
      uStack_388 = (ulong)uStack_388._4_4_ << 0x20;
      uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_78 = uStack_b8;
      local_80 = "%{}";
      FUN_0117da1c(&local_390,&local_70,&local_c0,&local_80);
      pcVar1 = local_210 + 0x40;
      uStack_88 = uStack_388;
      local_90 = local_390;
      FUN_0117db64(pcVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      uStack_98 = CONCAT44(uStack_98._4_4_,0x20);
      local_a0 = "Rtp::Session::processTheirAnswer";
      local_b0 = local_70;
      FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
      FUN_0117dc58(pcVar1,&local_c0);
      uVar4 = *(uint *)(param_1 + 0x988);
      if (uVar4 < 7) {
        local_80 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar4];
        uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar4 * 4);
      }
      else {
        uVar9 = 3;
        local_80 = "!!!";
      }
      uStack_78 = CONCAT44(uStack_78._4_4_,uVar9);
      local_390 = "State";
      uStack_388._0_4_ = 5;
      local_70 = "%{}";
      uStack_68 = 3;
                    /* try { // try from 00d3594c to 00d3595f has its CatchHandler @ 00d36058 */
      uVar6 = FUN_008bcf9c(&local_210,&local_390,&local_70,&local_80);
                    /* try { // try from 00d3596c to 00d35973 has its CatchHandler @ 00d36054 */
      FUN_01211ea4(&local_90,param_1 + 0x1038);
      local_70 = "%{}";
      uStack_388._0_4_ = 0x12;
      local_390 = "Our Original Offer";
      uStack_68 = 3;
                    /* try { // try from 00d35994 to 00d359a7 has its CatchHandler @ 00d36044 */
      uVar6 = FUN_008ad3f0(uVar6,&local_390,&local_70,&local_90);
                    /* try { // try from 00d359ac to 00d359b7 has its CatchHandler @ 00d36040 */
      FUN_01211ea4(&local_a0,param_2);
      local_70 = "%{}";
      uStack_388._0_4_ = 0x12;
      local_390 = "Our Answered Offer";
      uStack_68 = 3;
                    /* try { // try from 00d359d8 to 00d359eb has its CatchHandler @ 00d36030 */
      uVar6 = FUN_008ad3f0(uVar6,&local_390,&local_70,&local_a0);
                    /* try { // try from 00d359f0 to 00d359fb has its CatchHandler @ 00d3602c */
      FUN_01211ea4(&local_b0,param_3);
      local_70 = "%{}";
      uStack_388 = CONCAT44(uStack_388._4_4_,0xc);
      local_390 = "Their Answer";
      uStack_68 = 3;
                    /* try { // try from 00d35a1c to 00d35a2f has its CatchHandler @ 00d3601c */
      FUN_008ad3f0(uVar6,&local_390,&local_70,&local_b0);
      FUN_0121c4d4(&local_b0);
      FUN_0121c4d4(&local_a0);
      FUN_0121c4d4(&local_90);
    }
    FUN_0109275c(&local_210);
    lVar3 = param_1 + 0x1038;
    FUN_0120b790(&local_210,lVar3);
    local_48 = (void *)0x0;
    local_220 = (void *)0x0;
    local_218 = (void *)0x0;
                    /* try { // try from 00d35a6c to 00d35a77 has its CatchHandler @ 00d3609c */
    FUN_0120b790(auStack_360,param_3);
                    /* try { // try from 00d35a78 to 00d35a93 has its CatchHandler @ 00d36078 */
    FUN_00d360dc(param_1,&local_210,&local_48,&local_218,&local_220,auStack_360);
    FUN_00d2e524(auStack_360);
    pvVar8 = local_48;
    pvVar10 = local_218;
    if (((local_48 == (void *)0x0) && (local_218 == (void *)0x0)) && (local_220 == (void *)0x0)) {
                    /* try { // try from 00d35ab4 to 00d35adf has its CatchHandler @ 00d36074 */
      uVar6 = FUN_0108f990(0);
      FUN_01092b54(&local_390,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x3880000002a,
                   param_1 + 0x10,0,uVar6);
      if (local_390 != (char *)0x0) {
        uVar4 = *(uint *)(param_1 + 0x988);
        if (uVar4 < 7) {
          local_90 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar4];
          uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar4 * 4);
        }
        else {
          uVar9 = 3;
          local_90 = "!!!";
        }
        uStack_88 = CONCAT44(uStack_88._4_4_,uVar9);
        uStack_78._0_4_ = 3;
        local_70 = "State";
        uStack_68 = 5;
        local_80 = "%{}";
                    /* try { // try from 00d35d44 to 00d35e6f has its CatchHandler @ 00d36088 */
        FUN_008bcf9c(&local_390,&local_70,&local_80,&local_90);
        pcVar1 = local_390;
        local_d0 = &DAT_0029b1fb;
        local_70 = (char *)0x0;
        uStack_68 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (char *)0x0;
        uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
        local_90 = "%{}";
        FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_64,uStack_68);
        pcVar1 = pcVar1 + 0x40;
        local_a0 = local_70;
        FUN_0117db64(pcVar1,&local_a0);
        uStack_a8._0_4_ = 0x20;
        local_b0 = "Rtp::Session::processTheirAnswer";
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
        FUN_0117dc58(pcVar1,&local_d0);
        pcVar1 = local_390;
        local_d0 = &DAT_0029b1fb;
        local_70 = (char *)0x0;
        uStack_68 = 0;
        uStack_c8 = 3;
        uStack_88._0_4_ = 3;
        uStack_88._4_4_ = uStack_c4;
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        local_90 = "%{}";
        FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_64,uStack_68);
        pcVar1 = pcVar1 + 0x40;
        local_a0 = local_70;
        FUN_0117db64(pcVar1,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x21);
        local_b0 = "\nCannot start/update RTP session.";
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
        FUN_0117dc58(pcVar1,&local_d0);
        local_80 = "%{}";
        uStack_88 = CONCAT44(uStack_88._4_4_,0x32);
        local_90 = "No acceptable audio, video or text message stream.";
        local_70 = "Reason";
        uStack_78 = CONCAT44(uStack_78._4_4_,3);
        uStack_68 = 6;
                    /* try { // try from 00d35ea4 to 00d35eb7 has its CatchHandler @ 00d35ff4 */
        FUN_008e22fc(&local_390,&local_70,&local_80,&local_90);
      }
      FUN_0109275c(&local_390);
    }
    else {
                    /* try { // try from 00d35b14 to 00d35b3f has its CatchHandler @ 00d3609c */
      FUN_0120c228(lVar3,&local_210);
      FUN_01215688(lVar3);
      FUN_00d38b3c(param_1,0,pvVar8,pvVar10,param_3);
      if (pvVar8 != (void *)0x0) {
        FUN_00d39090(param_1,lVar3,pvVar8,param_3);
        pvVar10 = local_218;
      }
      if (pvVar10 != (void *)0x0) {
        FUN_00d39090(param_1,lVar3,pvVar10,param_3);
      }
      pvVar10 = local_220;
      if (local_220 == (void *)0x0) {
                    /* try { // try from 00d35c24 to 00d35c4f has its CatchHandler @ 00d3609c */
        iVar5 = FUN_00d4adec(lVar3,0xc0);
        if (iVar5 != *(int *)(param_1 + 0x1170)) {
          FUN_00d391b4(param_1,3);
          FUN_00d39300(param_1);
        }
      }
      else {
        *(undefined4 *)((long)local_220 + 4) = 0;
      }
      local_398 = local_48;
      local_3a0 = local_218;
      local_48 = (void *)0x0;
      local_220 = (void *)0x0;
      local_218 = (void *)0x0;
      local_3a8 = pvVar10;
                    /* try { // try from 00d35c68 to 00d35c7b has its CatchHandler @ 00d35ff8 */
      FUN_00d39440(param_1,&local_398,&local_3a0,&local_3a8);
      pvVar10 = local_3a8;
      if (local_3a8 != (void *)0x0) {
        puVar2 = (undefined8 *)((long)local_3a8 + 8);
        FUN_00cd0b4c(puVar2,*(undefined4 *)((long)local_3a8 + 0x10));
        pvVar8 = *(void **)((long)pvVar10 + 8);
        if (*(int *)((long)pvVar10 + 0x14) != 0) {
          memset(pvVar8,0,(long)*(int *)((long)pvVar10 + 0x14) * 0x88);
          pvVar8 = (void *)*puVar2;
        }
        if (pvVar8 != (void *)0x0) {
          operator_delete__(pvVar8);
        }
        operator_delete(pvVar10);
      }
      pvVar10 = local_3a0;
      local_3a8 = (void *)0xffffffffffffffff;
      if (local_3a0 != (void *)0x0) {
        FUN_00d56c68(local_3a0);
        operator_delete(pvVar10);
      }
      pvVar10 = local_398;
      local_3a0 = (void *)0xffffffffffffffff;
      if (local_398 != (void *)0x0) {
        FUN_00d56c68(local_398);
        operator_delete(pvVar10);
      }
      local_398 = (void *)0xffffffffffffffff;
    }
                    /* try { // try from 00d35ec4 to 00d35ecb has its CatchHandler @ 00d3609c */
    FUN_00d35318(param_1,param_4 >> 8 & 1);
    if ((param_4 & 1) != 0) {
      if (*(int *)(param_1 + 0x988) != 5) {
        if (*(int *)(param_1 + 0x988) - 1U < 2) {
          plVar7 = *(long **)(param_1 + 0xa68);
          *(undefined8 *)(param_1 + 0xa68) = 0;
          if (plVar7 != (long *)0x0) {
            (**(code **)(*plVar7 + 8))();
          }
          plVar7 = *(long **)(param_1 + 0xa70);
          *(undefined8 *)(param_1 + 0xa70) = 0;
          if (plVar7 != (long *)0x0) {
            (**(code **)(*plVar7 + 8))();
          }
        }
        *(undefined4 *)(param_1 + 0x988) = 5;
                    /* try { // try from 00d35f24 to 00d35f4f has its CatchHandler @ 00d3609c */
        FUN_0109f05c(param_1 + 0x9a0);
        if (*(int *)(param_1 + 0x988) - 3U < 2) {
          FUN_00d44a24(param_1);
          FUN_00d436dc(param_1);
        }
      }
      FUN_00d32d24(param_1);
    }
    pvVar10 = local_220;
    if (local_220 != (void *)0x0) {
      puVar2 = (undefined8 *)((long)local_220 + 8);
      FUN_00cd0b4c(puVar2,*(undefined4 *)((long)local_220 + 0x10));
      pvVar8 = *(void **)((long)pvVar10 + 8);
      if (*(int *)((long)pvVar10 + 0x14) != 0) {
        memset(pvVar8,0,(long)*(int *)((long)pvVar10 + 0x14) * 0x88);
        pvVar8 = (void *)*puVar2;
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete__(pvVar8);
      }
      operator_delete(pvVar10);
    }
    pvVar10 = local_218;
    if (local_218 != (void *)0x0) {
      FUN_00d56c68(local_218);
      operator_delete(pvVar10);
    }
    pvVar10 = local_48;
    if (local_48 != (void *)0x0) {
      FUN_00d56c68(local_48);
      operator_delete(pvVar10);
    }
    FUN_00d2e524(&local_210);
  }
  else {
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_210,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x35b0000002a,
                 param_1 + 0x10,0,uVar6);
    if (local_210 != (char *)0x0) {
      uVar4 = *(uint *)(param_1 + 0x988);
      if (uVar4 < 7) {
        local_80 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar4];
        uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar4 * 4);
      }
      else {
        uVar9 = 3;
        local_80 = "!!!";
      }
      uStack_78 = CONCAT44(uStack_78._4_4_,uVar9);
      uStack_388._0_4_ = 5;
      local_390 = "State";
      local_70 = "%{}";
      uStack_68 = 3;
                    /* try { // try from 00d35784 to 00d358af has its CatchHandler @ 00d360c8 */
      FUN_008bcf9c(&local_210,&local_390,&local_70,&local_80);
      pcVar1 = local_210;
      local_c0 = "%{}";
      local_390 = (char *)0x0;
      uStack_388 = (ulong)uStack_388._4_4_ << 0x20;
      uStack_b8._0_4_ = 3;
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_78._0_4_ = 3;
      uStack_78._4_4_ = uStack_b8._4_4_;
      local_80 = "%{}";
      FUN_0117da1c(&local_390,&local_70,&local_c0,&local_80);
      pcVar1 = pcVar1 + 0x40;
      uStack_88 = uStack_388;
      local_90 = local_390;
      FUN_0117db64(pcVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      uStack_98._0_4_ = 0x20;
      local_a0 = "Rtp::Session::processTheirAnswer";
      local_b0 = local_70;
      FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
      FUN_0117dc58(pcVar1,&local_c0);
      local_c0 = "%{}";
      local_390 = (char *)0x0;
      uStack_388 = uStack_388 & 0xffffffff00000000;
      uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
      local_70 = (char *)0x0;
      uStack_68 = 0;
      uStack_78 = uStack_b8;
      local_80 = "%{}";
      FUN_0117da1c(&local_390,&local_70,&local_c0,&local_80);
      pcVar1 = local_210 + 0x40;
      uStack_88 = uStack_388;
      local_90 = local_390;
      FUN_0117db64(pcVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      uStack_98 = CONCAT44(uStack_98._4_4_,0x21);
      local_a0 = "\nCannot start/update RTP session.";
      local_b0 = local_70;
      FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
      FUN_0117dc58(pcVar1,&local_c0);
      local_70 = "%{}";
      uStack_78 = CONCAT44(uStack_78._4_4_,0xc);
      local_80 = "Logic error.";
      local_390 = "Reason";
      uStack_68 = 3;
      uStack_388._0_4_ = 6;
                    /* try { // try from 00d358e4 to 00d358f7 has its CatchHandler @ 00d3605c */
      uVar6 = FUN_008e22fc(&local_210,&local_390,&local_70,&local_80);
      uVar4 = *(uint *)(param_1 + 0x988);
      if (uVar4 < 7) {
        local_90 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar4];
        uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar4 * 4);
      }
      else {
        uVar9 = 3;
        local_90 = "!!!";
      }
      uStack_88 = CONCAT44(uStack_88._4_4_,uVar9);
      local_390 = "State";
      uStack_388 = CONCAT44(uStack_388._4_4_,5);
      local_70 = "%{}";
      uStack_68 = 3;
                    /* try { // try from 00d35bac to 00d35bbb has its CatchHandler @ 00d36018 */
      FUN_008bcf9c(uVar6,&local_390,&local_70,&local_90);
    }
    FUN_0109275c(&local_210);
    uVar6 = FUN_0107e9fc(2);
    local_390 = "/builds/master/acrobits/siplib/src/Rtp.cpp";
    local_210 = "Unexpected state.";
    uStack_388 = 0x3640000002a;
    local_208 = 0x11;
    FUN_0121c414(&local_70,&local_210);
                    /* try { // try from 00d35c00 to 00d35c17 has its CatchHandler @ 00d36060 */
    FUN_00d34a0c(param_1,2,uVar6,&local_390,&local_70);
    FUN_0121c4d4(&local_70);
  }
  return param_1;
}

