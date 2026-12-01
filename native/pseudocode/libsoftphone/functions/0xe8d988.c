// rea decompile_all
// name: FUN_00e8d988
// address: 0xe8d988
// body: available
// range: 0xe8d988-0xe8e3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8d988(long param_1)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  undefined4 uVar7;
  long lVar8;
  long *local_170;
  char *local_168;
  undefined4 local_160;
  undefined4 local_154;
  char *local_150;
  undefined8 local_148;
  char *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 *local_120;
  undefined8 uStack_118;
  undefined *local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  char *local_100;
  undefined8 uStack_f8;
  char *local_f0;
  undefined8 uStack_e8;
  char *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  int iStack_a8;
  undefined4 uStack_a4;
  int local_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined2 uStack_90;
  undefined2 uStack_8e;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  undefined6 uStack_86;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  long *local_78;
  
  lVar8 = param_1 + 0x160;
  if (*(int *)(param_1 + 0x3c4) < 20000) {
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_a0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                 0x2f60000003b,lVar8,0,uVar3);
    if (CONCAT44(uStack_9c,local_a0) != 0) {
      uVar2 = *(uint *)(param_1 + 0x208);
      if (uVar2 < 7) {
        local_c0 = (&PTR_s_Initializing_013e99f0)[(int)uVar2];
        uVar7 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar2 * 4);
      }
      else {
        uVar7 = 3;
        local_c0 = "!!!";
      }
      uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar7);
      local_140 = "State";
      uStack_138._0_4_ = 5;
      local_b0 = "%{}";
      iStack_a8 = 3;
                    /* try { // try from 00e8dc58 to 00e8dd7b has its CatchHandler @ 00e8e4c4 */
      FUN_008bcf9c(&local_a0,&local_140,&local_b0,&local_c0);
      local_100 = "%{}";
      lVar6 = CONCAT44(uStack_9c,local_a0);
      local_140 = (char *)0x0;
      uStack_138 = (ulong)uStack_138._4_4_ << 0x20;
      uStack_f8._0_4_ = 3;
      local_b0 = (char *)0x0;
      iStack_a8 = 0;
      uStack_b8._0_4_ = 3;
      uStack_b8._4_4_ = uStack_f8._4_4_;
      local_c0 = "%{}";
      FUN_0117da1c(&local_140,&local_b0,&local_100,&local_c0);
      lVar6 = lVar6 + 0x40;
      uStack_c8 = uStack_138;
      local_d0 = local_140;
      FUN_0117db64(lVar6,&local_d0);
      uStack_e8 = CONCAT44(uStack_a4,iStack_a8);
      local_e0 = "SipisClientTransport::writeWantIncomingCall";
      uStack_d8._0_4_ = 0x2b;
      local_f0 = local_b0;
      FUN_0117d7a0(lVar6,&local_e0,&local_f0);
      FUN_0117dc58(lVar6,&local_100);
      local_100 = "%{}";
      local_140 = (char *)0x0;
      uStack_138 = uStack_138 & 0xffffffff00000000;
      uStack_f8 = CONCAT44(uStack_f8._4_4_,3);
      local_b0 = (char *)0x0;
      iStack_a8 = 0;
      uStack_b8 = uStack_f8;
      local_c0 = "%{}";
      FUN_0117da1c(&local_140,&local_b0,&local_100,&local_c0);
      lVar6 = CONCAT44(uStack_9c,local_a0) + 0x40;
      uStack_c8 = uStack_138;
      local_d0 = local_140;
      FUN_0117db64(lVar6,&local_d0);
      uStack_e8 = CONCAT44(uStack_a4,iStack_a8);
      uStack_d8 = CONCAT44(uStack_d8._4_4_,0x1c);
      local_e0 = "\nWriting WANT-INCOMING-CALL.";
      local_f0 = local_b0;
      FUN_0117d7a0(lVar6,&local_e0,&local_f0);
      FUN_0117dc58(lVar6,&local_100);
    }
    FUN_0109275c(&local_a0);
    local_140 = (char *)((long)&uStack_138 + 4);
    local_120 = (undefined1 *)((long)&uStack_118 + 4);
    uStack_138 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_a0 = 0x27d025;
    uStack_9c = 0;
    local_98._0_4_ = 0x12;
                    /* try { // try from 00e8ddbc to 00e8ddc7 has its CatchHandler @ 00e8e484 */
    FUN_0121cc9c(&local_140,&local_a0);
    local_b0 = "Version";
    iStack_a8 = 7;
    local_a0 = 0x2a5835;
    uStack_9c = 0;
    local_98._0_4_ = 3;
                    /* try { // try from 00e8ddf0 to 00e8ddfb has its CatchHandler @ 00e8e47c */
    FUN_0121c414(&local_c0,&local_a0);
                    /* try { // try from 00e8de00 to 00e8de0f has its CatchHandler @ 00e8e470 */
    FUN_00a77e4c(&local_130,&local_b0,&local_c0);
    FUN_0121c4d4(&local_c0);
    local_98._0_4_ = 8;
    local_a0 = 0x29695e;
    uStack_9c = 0;
                    /* try { // try from 00e8de30 to 00e8de3f has its CatchHandler @ 00e8e468 */
    FUN_00e94ba0(&local_130,&local_a0,param_1 + 0x1d8);
    uStack_b8 = CONCAT44(uStack_b8._4_4_,9);
    local_c0 = "RequestId";
    local_98._4_4_ = 0;
    uStack_90 = 0;
    uStack_9c = 0;
    local_98._0_4_ = 0;
    uStack_8e = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    local_a0 = 1;
                    /* try { // try from 00e8de70 to 00e8de77 has its CatchHandler @ 00e8e460 */
    FUN_0104f834(&local_a0,*(undefined4 *)(param_1 + 0x3c0));
    local_b0 = (char *)((ulong)&local_a0 | 4);
    iStack_a8 = local_a0 + -1;
                    /* try { // try from 00e8de8c to 00e8de97 has its CatchHandler @ 00e8e458 */
    FUN_0121c414(&local_d0,&local_b0);
                    /* try { // try from 00e8de98 to 00e8dea7 has its CatchHandler @ 00e8e44c */
    FUN_00a77e4c(&local_130,&local_c0,&local_d0);
    FUN_0121c4d4(&local_d0);
    lVar6 = *(long *)(param_1 + 0x3c8);
    if (lVar6 != 0) {
      local_98 = &uStack_8c;
      local_e0 = (char *)((long)&uStack_d8 + 4);
      uStack_90 = 0;
      uStack_8e = 0;
      uStack_8c = 0;
      uStack_d8 = 0;
      local_c0 = "";
      if (*(char **)(param_1 + 0x1d8) != (char *)0x0) {
        local_c0 = *(char **)(param_1 + 0x1d8);
      }
      local_a0 = 0x13f3fc8;
      uStack_9c = 0;
      pcVar5 = (code *)**(long **)(lVar6 + 0x40);
      uVar1 = (*(long **)(lVar6 + 0x40))[1];
      plVar4 = (long *)(lVar6 + ((long)uVar1 >> 1));
      if ((uVar1 & 1) != 0) {
        pcVar5 = *(code **)(pcVar5 + *plVar4);
      }
      local_b0 = "WANT-INCOMING-CALL";
      uStack_b8 = CONCAT44(uStack_b8._4_4_,*(undefined4 *)(param_1 + 0x1e0));
      iStack_a8 = 0x12;
      uStack_c8 = uStack_c8 & 0xffffffff00000000;
                    /* try { // try from 00e8df3c to 00e8df4f has its CatchHandler @ 00e8e3f4 */
      local_d0 = local_e0;
      (*pcVar5)(plVar4,&local_a0,&local_b0,&local_c0,&local_d0);
      FUN_0121c4d4(&local_e0);
      if (CONCAT22(uStack_8e,uStack_90) != 0) {
        iStack_a8 = 0xd;
        local_b0 = "Authorization";
                    /* try { // try from 00e8df78 to 00e8df83 has its CatchHandler @ 00e8e3d4 */
        FUN_00e94ba0(&local_130,&local_b0,&local_98);
      }
      local_a0 = 0x13f3fc8;
      uStack_9c = 0;
      FUN_0121c4d4(&local_98);
    }
    local_150 = (char *)((long)&local_148 + 4);
    local_148 = 0;
                    /* try { // try from 00e8dfb4 to 00e8dfbf has its CatchHandler @ 00e8e48c */
    FUN_00e94040(&local_140,&local_150);
                    /* try { // try from 00e8dfc0 to 00e8dfef has its CatchHandler @ 00e8e494 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_a0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                 0x3200000003b,lVar8,0,uVar3);
    if (CONCAT44(uStack_9c,local_a0) != 0) {
      uVar2 = *(uint *)(param_1 + 0x208);
      if (uVar2 < 7) {
        local_d0 = (&PTR_s_Initializing_013e99f0)[(int)uVar2];
        uVar7 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar2 * 4);
      }
      else {
        uVar7 = 3;
        local_d0 = "!!!";
      }
      uStack_c8 = CONCAT44(uStack_c8._4_4_,uVar7);
      local_b0 = "State";
      iStack_a8 = 5;
      local_c0 = "%{}";
      uStack_b8._0_4_ = 3;
                    /* try { // try from 00e8e04c to 00e8e16f has its CatchHandler @ 00e8e4a0 */
      FUN_008bcf9c(&local_a0,&local_b0,&local_c0,&local_d0);
      local_110 = &DAT_0029b1fb;
      lVar8 = CONCAT44(uStack_9c,local_a0);
      local_b0 = (char *)0x0;
      iStack_a8 = 0;
      uStack_108 = 3;
      uStack_c8 = CONCAT44(uStack_104,3);
      local_c0 = (char *)0x0;
      uStack_b8 = (ulong)uStack_b8._4_4_ << 0x20;
      local_d0 = "%{}";
      FUN_0117da1c(&local_b0,&local_c0,&local_110,&local_d0);
      uStack_d8 = CONCAT44(uStack_a4,iStack_a8);
      lVar8 = lVar8 + 0x40;
      local_e0 = local_b0;
      FUN_0117db64(lVar8,&local_e0);
      local_f0 = "SipisClientTransport::writeWantIncomingCall";
      uStack_e8._0_4_ = 0x2b;
      uStack_f8 = uStack_b8;
      local_100 = local_c0;
      FUN_0117d7a0(lVar8,&local_f0,&local_100);
      FUN_0117dc58(lVar8,&local_110);
      local_110 = &DAT_0029b1fb;
      lVar8 = CONCAT44(uStack_9c,local_a0);
      local_b0 = (char *)0x0;
      iStack_a8 = 0;
      uStack_108 = 3;
      uStack_c8 = CONCAT44(uStack_104,3);
      local_c0 = (char *)0x0;
      uStack_b8 = uStack_b8 & 0xffffffff00000000;
      local_d0 = "%{}";
      FUN_0117da1c(&local_b0,&local_c0,&local_110,&local_d0);
      uStack_d8 = CONCAT44(uStack_a4,iStack_a8);
      lVar8 = lVar8 + 0x40;
      local_e0 = local_b0;
      FUN_0117db64(lVar8,&local_e0);
      uStack_e8._0_4_ = 0x11;
      local_f0 = "\nSending message.";
      uStack_f8 = uStack_b8;
      local_100 = local_c0;
      FUN_0117d7a0(lVar8,&local_f0,&local_100);
      FUN_0117dc58(lVar8,&local_110);
      local_c0 = "%{}";
      iStack_a8 = 0xd;
      local_b0 = "Local Address";
      uStack_b8._0_4_ = 3;
                    /* try { // try from 00e8e194 to 00e8e1a3 has its CatchHandler @ 00e8e3f0 */
      uVar3 = FUN_00a00e08(&local_a0,&local_b0,&local_c0,param_1 + 0x248);
      local_c0 = "%{}";
      iStack_a8 = 0xe;
      local_b0 = "Remote Address";
      uStack_b8._0_4_ = 3;
                    /* try { // try from 00e8e1c4 to 00e8e1cf has its CatchHandler @ 00e8e3ec */
      uVar3 = FUN_00a00e08(uVar3,&local_b0,&local_c0,param_1 + 0x2b8);
      local_c0 = "%{}";
      local_154 = (undefined4)local_148;
      local_b0 = "Message Size";
      iStack_a8 = 0xc;
      uStack_b8._0_4_ = 3;
                    /* try { // try from 00e8e1f8 to 00e8e293 has its CatchHandler @ 00e8e49c */
      plVar4 = (long *)FUN_008e24ac(uVar3,&local_b0,&local_c0,&local_154);
      local_110 = &DAT_0029b1fb;
      uStack_108 = 3;
      lVar8 = *plVar4;
      uStack_c8 = CONCAT44(uStack_104,3);
      local_b0 = (char *)0x0;
      iStack_a8 = 0;
      local_c0 = (char *)0x0;
      uStack_b8 = (ulong)uStack_b8._4_4_ << 0x20;
      local_d0 = "%{}";
      FUN_0117da1c(&local_b0,&local_c0,&local_110,&local_d0);
      uStack_d8 = CONCAT44(uStack_a4,iStack_a8);
      lVar8 = lVar8 + 0x60;
      local_e0 = local_b0;
      FUN_0117db64(lVar8,&local_e0);
      local_f0 = "";
      if (local_150 != (char *)0x0) {
        local_f0 = local_150;
      }
      uStack_e8 = CONCAT44(uStack_e8._4_4_,(undefined4)local_148);
      uStack_f8 = uStack_b8;
      local_100 = local_c0;
      FUN_0117d7a0(lVar8,&local_f0,&local_100);
      FUN_0117dc58(lVar8,&local_110);
    }
    FUN_0109275c(&local_a0);
    local_168 = "";
    if (local_150 != (char *)0x0) {
      local_168 = local_150;
    }
    local_160 = (undefined4)local_148;
                    /* try { // try from 00e8e2c0 to 00e8e2c7 has its CatchHandler @ 00e8e48c */
    FUN_010ac9bc(*(undefined8 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x17c),&local_168);
    uStack_7c = 0;
    uStack_80 = 0;
    local_a0 = 0x13e9998;
    uStack_9c = 0;
    local_98._0_4_ = (undefined4)param_1;
    local_98._4_4_ = (undefined4)((ulong)param_1 >> 0x20);
    uStack_90 = 0xd988;
    uStack_8e = 0xe8;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_86 = 0;
    local_78 = (long *)&local_a0;
                    /* try { // try from 00e8e2ec to 00e8e2f3 has its CatchHandler @ 00e8e43c */
    plVar4 = operator_new(0x48);
    *plVar4 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar4 + 1);
    plVar4[8] = 0;
    *plVar4 = (long)&PTR_LAB_013ccaa8;
    plVar4[4] = 0;
    plVar4[3] = 0;
    plVar4[6] = 0;
    plVar4[5] = 0;
    *(undefined8 *)((long)plVar4 + 0x37) = 0;
    if (local_78 != (long *)0x0) {
                    /* try { // try from 00e8e340 to 00e8e343 has its CatchHandler @ 00e8e3dc */
      lVar8 = (**(code **)(*local_78 + 0x10))();
      plVar4[8] = lVar8;
    }
    uVar7 = *(undefined4 *)(param_1 + 0x3c4);
    plVar4[1] = (long)"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp";
    plVar4[2] = 0x32d0000003b;
    local_170 = plVar4;
                    /* try { // try from 00e8e360 to 00e8e367 has its CatchHandler @ 00e8e414 */
    FUN_0109ed60(param_1 + 0x3f0,&local_170,uVar7);
    if (local_170 != (long *)0x0) {
      (**(code **)(*local_170 + 8))();
    }
    local_170 = (long *)0xffffffffffffffff;
    *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) << 1;
    FUN_0121c4d4(&local_150);
    FUN_0121c4d4(&local_120);
    FUN_008bf8bc(&local_130);
    FUN_0121c4d4(&local_140);
  }
  else {
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_a0,"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp",
                 0x2e10000003b,lVar8,0,uVar3);
    if (CONCAT44(uStack_9c,local_a0) != 0) {
      uVar2 = *(uint *)(param_1 + 0x208);
      if (uVar2 < 7) {
        local_c0 = (&PTR_s_Initializing_013e99f0)[(int)uVar2];
        uVar7 = *(undefined4 *)(&DAT_002da058 + (long)(int)uVar2 * 4);
      }
      else {
        uVar7 = 3;
        local_c0 = "!!!";
      }
      uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar7);
      iStack_a8 = 3;
      local_140 = "State";
      uStack_138._0_4_ = 5;
      local_b0 = "%{}";
                    /* try { // try from 00e8dad0 to 00e8dbfb has its CatchHandler @ 00e8e4c8 */
      FUN_008bcf9c(&local_a0,&local_140,&local_b0,&local_c0);
      local_100 = "%{}";
      lVar8 = CONCAT44(uStack_9c,local_a0);
      local_140 = (char *)0x0;
      uStack_138 = (ulong)uStack_138._4_4_ << 0x20;
      uStack_f8._0_4_ = 3;
      local_b0 = (char *)0x0;
      iStack_a8 = 0;
      uStack_b8._0_4_ = 3;
      uStack_b8._4_4_ = uStack_f8._4_4_;
      local_c0 = "%{}";
      FUN_0117da1c(&local_140,&local_b0,&local_100,&local_c0);
      lVar8 = lVar8 + 0x40;
      uStack_c8 = uStack_138;
      local_d0 = local_140;
      FUN_0117db64(lVar8,&local_d0);
      uStack_e8 = CONCAT44(uStack_a4,iStack_a8);
      uStack_d8._0_4_ = 0x2b;
      local_e0 = "SipisClientTransport::writeWantIncomingCall";
      local_f0 = local_b0;
      FUN_0117d7a0(lVar8,&local_e0,&local_f0);
      FUN_0117dc58(lVar8,&local_100);
      local_100 = "%{}";
      local_140 = (char *)0x0;
      uStack_138 = uStack_138 & 0xffffffff00000000;
      uStack_f8 = CONCAT44(uStack_f8._4_4_,3);
      local_b0 = (char *)0x0;
      iStack_a8 = 0;
      uStack_b8 = uStack_f8;
      local_c0 = "%{}";
      FUN_0117da1c(&local_140,&local_b0,&local_100,&local_c0);
      lVar8 = CONCAT44(uStack_9c,local_a0) + 0x40;
      uStack_c8 = uStack_138;
      local_d0 = local_140;
      FUN_0117db64(lVar8,&local_d0);
      uStack_e8 = CONCAT44(uStack_a4,iStack_a8);
      uStack_d8 = CONCAT44(uStack_d8._4_4_,0x34);
      local_e0 = "\nNo response to WANT-INCOMING-CALL; reporting error.";
      local_f0 = local_b0;
      FUN_0117d7a0(lVar8,&local_e0,&local_f0);
      FUN_0117dc58(lVar8,&local_100);
    }
    FUN_0109275c(&local_a0);
    if (*(int *)(param_1 + 0x208) != 6) {
      *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x208);
      *(undefined4 *)(param_1 + 0x208) = 6;
      FUN_0109f05c(param_1 + 0x210);
      FUN_00e8eb24(param_1);
    }
  }
  return;
}

