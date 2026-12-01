// rea decompile_all
// name: FUN_00d164b8
// address: 0xd164b8
// body: available
// range: 0xd164b8-0xd175df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d164b8(long *param_1,long param_2,undefined8 param_3)

{
  uint *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  void *__s;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined **local_3a8;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  long local_2a0;
  undefined4 local_298;
  undefined1 auStack_280 [8];
  undefined1 auStack_278 [8];
  undefined1 auStack_270 [8];
  undefined1 auStack_268 [8];
  undefined4 local_260;
  undefined1 auStack_25c [388];
  pthread_mutex_t *local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long *local_80;
  int iStack_78;
  undefined4 uStack_74;
  
  puVar1 = (uint *)((long)param_1 + 0x324);
  uVar8 = *(undefined8 *)(param_2 + 0x2c);
  lVar4 = param_1[0x65];
  lVar5 = param_1[0x66];
  plVar2 = param_1 + 1;
  *(undefined8 *)((long)param_1 + 0x32c) = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)puVar1 = uVar8;
  *(undefined4 *)((long)param_1 + 0x334) = *(undefined4 *)(param_2 + 0x3c);
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_2a0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x9dd00000036,
               plVar2,0,uVar8);
  lVar3 = local_2a0;
  if (local_2a0 != 0) {
    local_3a8 = (undefined **)0x0;
    uStack_3a0 = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (long *)0x0;
    iStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d16568 to 00d16657 has its CatchHandler @ 00d1766c */
    FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
    lVar3 = lVar3 + 0x40;
    local_a0 = local_3a8;
    FUN_0117db64(lVar3,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,iStack_78);
    local_a8 = 0x30;
    local_b0 = "Rtp::Private::NetworkZrtp::proceedAsTheResponder";
    local_c0 = local_80;
    FUN_0117d7a0(lVar3,&local_b0,&local_c0);
    FUN_0117dc58(lVar3,&local_d0);
    local_d0 = &DAT_0029b1fb;
    local_3a8 = (undefined **)0x0;
    uStack_3a0 = 0;
    uStack_c8 = 3;
    uStack_88._0_4_ = 3;
    uStack_88._4_4_ = uStack_c4;
    local_80 = (long *)0x0;
    iStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
    uStack_98._0_4_ = uStack_3a0;
    uStack_98._4_4_ = uStack_39c;
    lVar3 = local_2a0 + 0x40;
    local_a0 = local_3a8;
    FUN_0117db64(lVar3,&local_a0);
    uStack_b8._0_4_ = iStack_78;
    uStack_b8._4_4_ = uStack_74;
    local_a8 = 0x17;
    local_b0 = "\nNegotiated Algorithms:";
    local_c0 = local_80;
    FUN_0117d7a0(lVar3,&local_b0,&local_c0);
    FUN_0117dc58(lVar3,&local_d0);
    uVar7 = *puVar1;
    if (uVar7 < 5) {
      local_90 = (&PTR_s_Unspecified_013e5f90)[(int)uVar7];
      uVar11 = *(undefined4 *)(&DAT_002d7e40 + (long)(int)uVar7 * 4);
    }
    else {
      uVar11 = 3;
      local_90 = &DAT_002873af;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar11);
    local_80 = (long *)&DAT_0029b1fb;
    iStack_78 = 3;
    uStack_3a0 = 4;
    local_3a8 = (undefined **)&DAT_00276a73;
                    /* try { // try from 00d166b4 to 00d166c7 has its CatchHandler @ 00d17648 */
    uVar8 = FUN_008bcf9c(&local_2a0,&local_3a8,&local_80,&local_90);
    uVar7 = *(uint *)(param_1 + 0x65);
    if (uVar7 < 7) {
      local_a0 = (undefined **)(&PTR_s_Unspecified_013e5fb8)[(int)uVar7];
      uVar11 = *(undefined4 *)(&DAT_002d7e54 + (long)(int)uVar7 * 4);
    }
    else {
      uVar11 = 3;
      local_a0 = (undefined **)&DAT_002873af;
    }
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar11);
    local_80 = (long *)&DAT_0029b1fb;
    iStack_78 = 3;
    uStack_3a0 = 6;
    local_3a8 = (undefined **)0x2bb1ea;
                    /* try { // try from 00d16724 to 00d16733 has its CatchHandler @ 00d17644 */
    uVar8 = FUN_008bcf9c(uVar8,&local_3a8,&local_80,&local_a0);
    uVar7 = *(uint *)((long)param_1 + 0x32c);
    if (uVar7 < 5) {
      local_b0 = (&PTR_s_Unspecified_013e5ff0)[(int)uVar7];
      local_a8 = *(undefined4 *)(&DAT_002d7e70 + (long)(int)uVar7 * 4);
    }
    else {
      local_a8 = 3;
      local_b0 = "!!!";
    }
    local_80 = (long *)&DAT_0029b1fb;
    iStack_78 = 3;
    uStack_3a0 = 0xe;
    local_3a8 = (undefined **)0x2b4d4c;
                    /* try { // try from 00d16790 to 00d1679f has its CatchHandler @ 00d17640 */
    uVar8 = FUN_008bcf9c(uVar8,&local_3a8,&local_80,&local_b0);
    uVar7 = *(uint *)(param_1 + 0x66);
    if (uVar7 < 8) {
      local_c0 = (long *)(&PTR_s_Unspecified_013e6018)[(int)uVar7];
      uVar11 = *(undefined4 *)(&DAT_002d14fc + (long)(int)uVar7 * 4);
    }
    else {
      uVar11 = 3;
      local_c0 = (long *)&DAT_002873af;
    }
    uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar11);
    local_80 = (long *)&DAT_0029b1fb;
    iStack_78 = 3;
    uStack_3a0 = 0xd;
    local_3a8 = (undefined **)0x28bd08;
                    /* try { // try from 00d167fc to 00d1680b has its CatchHandler @ 00d1763c */
    uVar8 = FUN_008bcf9c(uVar8,&local_3a8,&local_80,&local_c0);
    uVar7 = *(uint *)((long)param_1 + 0x334);
    if (uVar7 < 3) {
      local_d0 = (&PTR_s_Unspecified_013e6058)[(int)uVar7];
      uStack_c8 = *(undefined4 *)(&DAT_002d7e84 + (long)(int)uVar7 * 4);
    }
    else {
      uStack_c8 = 3;
      local_d0 = &DAT_002873af;
    }
    local_80 = (long *)&DAT_0029b1fb;
    iStack_78 = 3;
    uStack_3a0 = 0xd;
    local_3a8 = (undefined **)0x2a00e6;
                    /* try { // try from 00d16868 to 00d16877 has its CatchHandler @ 00d17638 */
    FUN_008bcf9c(uVar8,&local_3a8,&local_80,&local_d0);
  }
  FUN_0109275c(&local_2a0);
  local_3a8 = (undefined **)(param_1 + 0xee);
  uStack_3a0 = 0x20;
  local_298 = 0x20;
  local_2a0 = param_2;
  FUN_0070e68c(&local_3a8,&local_2a0);
  uVar9 = FUN_00d17680(param_1);
  if ((uVar9 & 1) == 0) {
    iVar6 = 0x20;
    goto LAB_00d16b94;
  }
  iVar6 = (int)param_1[0x66];
  if (1 < iVar6 - 4U) {
    if (iVar6 == 6) {
      uVar9 = FUN_00d1aed0(param_1,param_1 + 0x99,param_2 + 0x80);
      if ((uVar9 & 1) == 0) {
        uVar8 = FUN_0108f990(0);
        FUN_01092b54(&local_2a0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",
                     0xa5400000036,plVar2,0,uVar8);
        lVar3 = local_2a0;
        if (local_2a0 != 0) {
          local_3a8 = (undefined **)0x0;
          uStack_3a0 = 0;
          uStack_c8 = 3;
          local_d0 = &DAT_0029b1fb;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = (long *)0x0;
          iStack_78 = 0;
          local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d174b0 to 00d1759f has its CatchHandler @ 00d175fc */
          FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
          uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
          lVar3 = lVar3 + 0x40;
          local_a0 = local_3a8;
          FUN_0117db64(lVar3,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,iStack_78);
          local_a8 = 0x30;
          local_b0 = "Rtp::Private::NetworkZrtp::proceedAsTheResponder";
          local_c0 = local_80;
          FUN_0117d7a0(lVar3,&local_b0,&local_c0);
          FUN_0117dc58(lVar3,&local_d0);
          lVar3 = local_2a0;
          local_d0 = &DAT_0029b1fb;
          local_3a8 = (undefined **)0x0;
          uStack_3a0 = 0;
          uStack_c8 = 3;
          uStack_88 = CONCAT44(uStack_c4,3);
          local_80 = (long *)0x0;
          iStack_78 = 0;
          local_90 = &DAT_0029b1fb;
          FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
          uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
          lVar3 = lVar3 + 0x40;
          local_a0 = local_3a8;
          FUN_0117db64(lVar3,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,iStack_78);
          local_a8 = 0x41;
          local_b0 = "\nShared secret cache mismatch.\nProceeding with a DH key exchange.";
          local_c0 = local_80;
          FUN_0117d7a0(lVar3,&local_b0,&local_c0);
          FUN_0117dc58(lVar3,&local_d0);
        }
        FUN_0109275c(&local_2a0);
        *(uint *)((long)param_1 + 0x3ec) = *(uint *)((long)param_1 + 0x3ec) & 0xffffffde;
        iVar6 = FUN_00d12ae4(param_1);
        if (iVar6 == 0) {
          uVar9 = FUN_00d11090(param_1,param_3);
          return uVar9;
        }
        goto LAB_00d16b94;
      }
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_2a0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xa3300000036
                   ,plVar2,0,uVar8);
      lVar3 = local_2a0;
      if (local_2a0 != 0) {
        local_3a8 = (undefined **)0x0;
        uStack_3a0 = 0;
        uStack_c8 = 3;
        local_d0 = &DAT_0029b1fb;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (long *)0x0;
        iStack_78 = 0;
        local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d16c6c to 00d16d5b has its CatchHandler @ 00d17604 */
        FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
        lVar3 = lVar3 + 0x40;
        local_a0 = local_3a8;
        FUN_0117db64(lVar3,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,iStack_78);
        local_a8 = 0x30;
        local_b0 = "Rtp::Private::NetworkZrtp::proceedAsTheResponder";
        local_c0 = local_80;
        FUN_0117d7a0(lVar3,&local_b0,&local_c0);
        FUN_0117dc58(lVar3,&local_d0);
        lVar3 = local_2a0;
        local_d0 = &DAT_0029b1fb;
        local_3a8 = (undefined **)0x0;
        uStack_3a0 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (long *)0x0;
        iStack_78 = 0;
        local_90 = &DAT_0029b1fb;
        FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
        lVar3 = lVar3 + 0x40;
        local_a0 = local_3a8;
        FUN_0117db64(lVar3,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,iStack_78);
        local_a8 = 0x14;
        local_b0 = "\nCalculating keys...";
        local_c0 = local_80;
        FUN_0117d7a0(lVar3,&local_b0,&local_c0);
        FUN_0117dc58(lVar3,&local_d0);
      }
      FUN_0109275c(&local_2a0);
      iVar6 = FUN_00d179b8(param_1,0);
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_2a0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xa3b00000036
                   ,plVar2,0,uVar8);
      lVar3 = local_2a0;
      if (local_2a0 != 0) {
        local_3a8 = (undefined **)0x0;
        uStack_3a0 = 0;
        uStack_c8 = 3;
        local_d0 = &DAT_0029b1fb;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (long *)0x0;
        iStack_78 = 0;
        local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d16dd4 to 00d16ec3 has its CatchHandler @ 00d17600 */
        FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
        lVar3 = lVar3 + 0x40;
        local_a0 = local_3a8;
        FUN_0117db64(lVar3,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,iStack_78);
        local_a8 = 0x30;
        local_b0 = "Rtp::Private::NetworkZrtp::proceedAsTheResponder";
        local_c0 = local_80;
        FUN_0117d7a0(lVar3,&local_b0,&local_c0);
        FUN_0117dc58(lVar3,&local_d0);
        lVar3 = local_2a0;
        local_d0 = &DAT_0029b1fb;
        local_3a8 = (undefined **)0x0;
        uStack_3a0 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (long *)0x0;
        iStack_78 = 0;
        local_90 = &DAT_0029b1fb;
        FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
        lVar3 = lVar3 + 0x40;
        local_a0 = local_3a8;
        FUN_0117db64(lVar3,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,iStack_78);
        local_a8 = 0x1b;
        local_b0 = "\nFinished calculating keys.";
        local_c0 = local_80;
        FUN_0117d7a0(lVar3,&local_b0,&local_c0);
        FUN_0117dc58(lVar3,&local_d0);
      }
    }
    else {
      if (iVar6 != 7) goto LAB_00d16bd4;
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_2a0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x9f700000036
                   ,plVar2,0,uVar8);
      lVar3 = local_2a0;
      if (local_2a0 != 0) {
        local_3a8 = (undefined **)0x0;
        uStack_3a0 = 0;
        uStack_c8 = 3;
        local_d0 = &DAT_0029b1fb;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (long *)0x0;
        iStack_78 = 0;
        local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d16930 to 00d16a1f has its CatchHandler @ 00d17634 */
        FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
        lVar3 = lVar3 + 0x40;
        local_a0 = local_3a8;
        FUN_0117db64(lVar3,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,iStack_78);
        local_a8 = 0x30;
        local_b0 = "Rtp::Private::NetworkZrtp::proceedAsTheResponder";
        local_c0 = local_80;
        FUN_0117d7a0(lVar3,&local_b0,&local_c0);
        FUN_0117dc58(lVar3,&local_d0);
        lVar3 = local_2a0;
        local_d0 = &DAT_0029b1fb;
        local_3a8 = (undefined **)0x0;
        uStack_3a0 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (long *)0x0;
        iStack_78 = 0;
        local_90 = &DAT_0029b1fb;
        FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
        lVar3 = lVar3 + 0x40;
        local_a0 = local_3a8;
        FUN_0117db64(lVar3,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,iStack_78);
        local_a8 = 0x14;
        local_b0 = "\nCalculating keys...";
        local_c0 = local_80;
        FUN_0117d7a0(lVar3,&local_b0,&local_c0);
        FUN_0117dc58(lVar3,&local_d0);
      }
      FUN_0109275c(&local_2a0);
      iVar6 = FUN_00d179b8(param_1,0);
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_2a0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x9ff00000036
                   ,plVar2,0,uVar8);
      lVar3 = local_2a0;
      if (local_2a0 != 0) {
        local_3a8 = (undefined **)0x0;
        uStack_3a0 = 0;
        uStack_c8 = 3;
        local_d0 = &DAT_0029b1fb;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (long *)0x0;
        iStack_78 = 0;
        local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d16a98 to 00d16b87 has its CatchHandler @ 00d17630 */
        FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
        lVar3 = lVar3 + 0x40;
        local_a0 = local_3a8;
        FUN_0117db64(lVar3,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,iStack_78);
        local_a8 = 0x30;
        local_b0 = "Rtp::Private::NetworkZrtp::proceedAsTheResponder";
        local_c0 = local_80;
        FUN_0117d7a0(lVar3,&local_b0,&local_c0);
        FUN_0117dc58(lVar3,&local_d0);
        lVar3 = local_2a0;
        local_d0 = &DAT_0029b1fb;
        local_3a8 = (undefined **)0x0;
        uStack_3a0 = 0;
        uStack_c8 = 3;
        uStack_88 = CONCAT44(uStack_c4,3);
        local_80 = (long *)0x0;
        iStack_78 = 0;
        local_90 = &DAT_0029b1fb;
        FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
        uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
        lVar3 = lVar3 + 0x40;
        local_a0 = local_3a8;
        FUN_0117db64(lVar3,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,iStack_78);
        local_a8 = 0x1b;
        local_b0 = "\nFinished calculating keys.";
        local_c0 = local_80;
        FUN_0117d7a0(lVar3,&local_b0,&local_c0);
        FUN_0117dc58(lVar3,&local_d0);
      }
    }
    FUN_0109275c(&local_2a0);
    if (iVar6 == 0) {
      lVar3 = param_1[0x14];
      *(int *)(param_1 + 0x14) = (int)lVar3 + 1;
      FUN_00d1a814(param_1,param_1 + 0x95,(int)lVar3,*(undefined4 *)(*(long *)(*param_1 + 8) + 0x10)
                   ,5);
      FUN_00d24ce4(param_1 + 0x17,param_1 + 0x95);
      uVar9 = FUN_00d0acec(param_1,0xd);
      return uVar9;
    }
LAB_00d16b94:
    uVar9 = FUN_00d0e0c4(param_1,iVar6,1,param_3);
    return uVar9;
  }
  if ((*puVar1 != 2) && (*puVar1 != 4)) {
    iVar6 = 0x51;
    goto LAB_00d16b94;
  }
LAB_00d16bd4:
  if ((int)lVar5 == iVar6) {
    uVar7 = (int)lVar4 - 1;
    if (uVar7 < 6) {
      iVar6 = *(int *)(&DAT_002d7ea8 + (long)(int)uVar7 * 4);
    }
    else {
      iVar6 = 0;
    }
    uVar7 = (int)param_1[0x65] - 1;
    if (uVar7 < 6) {
      if (iVar6 == *(int *)(&DAT_002d7ea8 + (long)(int)uVar7 * 4)) goto LAB_00d17204;
    }
    else if (iVar6 == 0) goto LAB_00d17204;
  }
  lVar4 = param_1[0x10];
  FUN_0132b14c(&local_d8,param_3);
                    /* try { // try from 00d16f2c to 00d16f57 has its CatchHandler @ 00d1760c */
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_2a0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xaaa00000036,
               plVar2,0,uVar8);
  lVar3 = local_2a0;
  if (local_2a0 != 0) {
    local_3a8 = (undefined **)0x0;
    uStack_3a0 = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (long *)0x0;
    iStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d16f8c to 00d1707b has its CatchHandler @ 00d17650 */
    FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
    lVar3 = lVar3 + 0x40;
    local_a0 = local_3a8;
    FUN_0117db64(lVar3,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,iStack_78);
    local_a8 = 0x30;
    local_b0 = "Rtp::Private::NetworkZrtp::proceedAsTheResponder";
    local_c0 = local_80;
    FUN_0117d7a0(lVar3,&local_b0,&local_c0);
    FUN_0117dc58(lVar3,&local_d0);
    lVar3 = local_2a0;
    local_d0 = &DAT_0029b1fb;
    local_3a8 = (undefined **)0x0;
    uStack_3a0 = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (long *)0x0;
    iStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
    lVar3 = lVar3 + 0x40;
    local_a0 = local_3a8;
    FUN_0117db64(lVar3,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,iStack_78);
    local_a8 = 0x27;
    local_b0 = "\nCalculating private & public values...";
    local_c0 = local_80;
    FUN_0117d7a0(lVar3,&local_b0,&local_c0);
    FUN_0117dc58(lVar3,&local_d0);
  }
  FUN_0109275c(&local_2a0);
                    /* try { // try from 00d17094 to 00d17097 has its CatchHandler @ 00d175f8 */
  FUN_00d13a2c(param_1 + 0x9b,(long)param_1 + 0x51a,(int)param_1[0x66],(int)param_1[0x65]);
                    /* try { // try from 00d17098 to 00d170c3 has its CatchHandler @ 00d17608 */
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_2a0,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xab200000036,
               plVar2,0,uVar8);
  lVar3 = local_2a0;
  if (local_2a0 != 0) {
    local_3a8 = (undefined **)0x0;
    uStack_3a0 = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (long *)0x0;
    iStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d170f8 to 00d171e7 has its CatchHandler @ 00d1764c */
    FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
    lVar3 = lVar3 + 0x40;
    local_a0 = local_3a8;
    FUN_0117db64(lVar3,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,iStack_78);
    local_a8 = 0x30;
    local_b0 = "Rtp::Private::NetworkZrtp::proceedAsTheResponder";
    local_c0 = local_80;
    FUN_0117d7a0(lVar3,&local_b0,&local_c0);
    FUN_0117dc58(lVar3,&local_d0);
    lVar3 = local_2a0;
    local_d0 = &DAT_0029b1fb;
    local_3a8 = (undefined **)0x0;
    uStack_3a0 = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (long *)0x0;
    iStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_3a8,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_39c,uStack_3a0);
    lVar3 = lVar3 + 0x40;
    local_a0 = local_3a8;
    FUN_0117db64(lVar3,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,iStack_78);
    local_a8 = 0x2e;
    local_b0 = "\nFinished calculating private & public values.";
    local_c0 = local_80;
    FUN_0117d7a0(lVar3,&local_b0,&local_c0);
    FUN_0117dc58(lVar3,&local_d0);
  }
  FUN_0109275c(&local_2a0);
                    /* try { // try from 00d171f4 to 00d171f7 has its CatchHandler @ 00d175f4 */
  uVar7 = pthread_mutex_lock(local_d8);
  if ((int)lVar4 != (int)param_1[0x10]) {
    return (ulong)uVar7;
  }
LAB_00d17204:
  local_80 = &local_2a0;
  local_3a8 = (undefined **)(param_1 + 0x28);
  iStack_78 = 0x20;
  uStack_3a0 = 0x20;
  FUN_0070e68c(&local_80,&local_3a8);
  local_2b0 = "Responder";
  local_2a8 = 9;
                    /* try { // try from 00d17254 to 00d1725f has its CatchHandler @ 00d175ec */
  FUN_00d14d68(param_1,auStack_280,auStack_278,auStack_270,auStack_268,&local_2b0,param_1 + 0x30);
  uVar7 = (int)param_1[0x66] - 1;
  if (uVar7 < 5) {
    local_260 = *(undefined4 *)(&DAT_002d7ed4 + (long)(int)uVar7 * 4);
  }
  else {
    local_260 = 0;
  }
  memcpy(auStack_25c,(void *)((long)param_1 + 0x51a),0x180);
                    /* try { // try from 00d1729c to 00d172a3 has its CatchHandler @ 00d175e4 */
  puVar10 = operator_new(0x40);
  puVar12 = (undefined4 *)param_1[0x94];
  lVar3 = param_1[0x1c];
  *(undefined8 *)(puVar10 + 4) = 0;
  *(undefined8 *)(puVar10 + 6) = 0;
  *(undefined8 *)(puVar10 + 2) = 0;
  *puVar10 = 3;
  puVar10[8] = (int)lVar3;
  *(undefined8 *)(puVar10 + 9) = 0x4b000000096;
  *(undefined8 *)(puVar10 + 0xc) = 0;
  *(undefined8 *)(puVar10 + 0xe) = 0;
  param_1[0x94] = (long)puVar10;
  if ((puVar12 != puVar10) && (puVar12 != (undefined4 *)0x0)) {
    puVar12[4] = 0;
    __s = *(void **)(puVar12 + 2);
    if (puVar12[5] != 0) {
      memset(__s,0,(long)(int)puVar12[5]);
      __s = *(void **)(puVar12 + 2);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    operator_delete(puVar12);
  }
  local_3a8 = &PTR_FUN_013e5d48;
  FUN_0108d52c(&uStack_3a0);
  iStack_78 = 0x20;
  uStack_2b8 = 0;
  local_2c0 = 0;
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2d8 = 0;
  local_2e0 = 0;
  uStack_2e8 = 0;
  local_2f0 = 0;
  uStack_2f8 = 0;
  local_300 = 0;
  uStack_308 = 0;
  local_310 = 0;
  uStack_318 = 0;
  local_320 = 0;
  uStack_328 = 0;
  local_330 = 0;
  local_80 = param_1 + 0x24;
  FUN_00d22f14(&uStack_3a0,&local_80);
  lVar3 = param_1[0x14];
  *(int *)(param_1 + 0x14) = (int)lVar3 + 1;
                    /* try { // try from 00d1738c to 00d17397 has its CatchHandler @ 00d17614 */
  FUN_00d1ba4c(param_1[0x94] + 8,(int)lVar3,*(undefined4 *)(*(long *)(*param_1 + 8) + 0x10),
               &local_2a0,&local_3a8);
  local_80 = (long *)(*(long *)(param_1[0x94] + 8) + 0xc);
  iStack_78 = *(int *)(param_1[0x94] + 0x10) + -0x10;
                    /* try { // try from 00d173b8 to 00d173bf has its CatchHandler @ 00d175e0 */
  FUN_0070e558(param_1 + 0x22,&local_80);
                    /* try { // try from 00d173cc to 00d173db has its CatchHandler @ 00d17614 */
  FUN_00d24ce4(param_1 + 0x17,param_1[0x94] + 8);
  FUN_00d0acec(param_1,0xc);
  local_3a8 = &PTR_FUN_013e5d48;
  uStack_328 = 0;
  local_330 = 0;
  uStack_318 = 0;
  local_320 = 0;
  uStack_308 = 0;
  local_310 = 0;
  uStack_2f8 = 0;
  local_300 = 0;
  uStack_2e8 = 0;
  local_2f0 = 0;
  uStack_2d8 = 0;
  local_2e0 = 0;
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2b8 = 0;
  local_2c0 = 0;
  uVar9 = FUN_0108d610(&uStack_3a0);
  return uVar9;
}

