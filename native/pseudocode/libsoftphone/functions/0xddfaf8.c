// rea decompile_all
// name: FUN_00ddfaf8
// address: 0xddfaf8
// body: available
// range: 0xddfaf8-0xddffc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ddfaf8(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  short *psVar10;
  int iVar11;
  void *pvVar12;
  void *pvVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined *local_108;
  undefined4 local_100;
  void *local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  void *local_28;
  
  uVar2 = *(uint *)((long)param_1 + 0x6bc);
  iVar4 = (*(int *)(param_1 + 0xd7) - uVar2) + 0x80;
  iVar11 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar11;
  if (iVar4 <= 0x80 - iVar11) {
    iVar1 = iVar4;
  }
  uVar7 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(param_1 + 0xd7) + 1, *(int *)(param_1 + 0xd7) = iVar4, iVar4 == 0x80)) {
    uVar7 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0xd7) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    iVar11 = uVar7 - (uVar2 & 0xffffff80);
  }
  param_1[(long)iVar11 + 0xd8] = "serverRequestINVITE";
  *(uint *)((long)param_1 + 0x6bc) = uVar7 + 1;
  if (*(int *)(param_1 + 0x56) - 1U < 2) {
    local_70 = &DAT_002bb5c3;
    uVar14 = param_1[0xb9];
    local_68 = 3;
    local_78 = 0xf;
    local_80 = "Request Pending";
    FUN_00dd734c(&local_28,param_1,&local_70,&local_80,*param_3);
                    /* try { // try from 00ddfbf0 to 00ddfbff has its CatchHandler @ 00de000c */
    FUN_00e34b38(uVar14,param_2,&local_28);
    if (local_28 != (void *)0x0) {
      FUN_0122c6f4(local_28);
      operator_delete(local_28);
    }
  }
  else if (*(int *)(param_1 + 0x56) == 0) {
    local_100 = 4;
    local_108 = &DAT_0029a3d5;
    lVar5 = FUN_0081a9b4(*param_3 + 0x10,&local_108);
    if (*(int *)(*(long *)(lVar5 + 8) + -4) == 0) {
      pvVar12 = (void *)param_1[0x62];
      param_1[0x62] = 0;
      if (pvVar12 != (void *)0x0) {
        FUN_00d2e524((long)pvVar12 + 0x30);
        FUN_0122c6f4(pvVar12);
        operator_delete(pvVar12);
      }
    }
    else {
      uVar6 = FUN_00ddcdcc(param_1,param_1 + 0x62,*param_3);
      if ((uVar6 & 1) == 0) {
        local_118 = &DAT_0027e6c3;
        local_110 = 3;
        local_128 = "Unsupported Media Type";
        local_120 = 0x16;
        FUN_00dd734c(&local_50,param_1,&local_118,&local_128,*param_3);
        local_130 = 7;
        local_138 = "Headers";
                    /* try { // try from 00ddfcc8 to 00ddfccf has its CatchHandler @ 00ddfff0 */
        lVar5 = FUN_0081a9b4(local_50 + 0x10,&local_138);
        local_148 = "Accept";
        local_140 = 6;
                    /* try { // try from 00ddfce8 to 00ddfd0f has its CatchHandler @ 00ddfff4 */
        lVar5 = FUN_0081a9b4(lVar5 + 0x10,&local_148);
        local_c0 = "application/sdp";
        local_b8 = 0xf;
        uVar14 = FUN_0121b4a8(&local_c0);
        lVar9 = *(long *)(lVar5 + 8);
        *(undefined8 *)(lVar5 + 8) = uVar14;
        if (*(int *)(lVar9 + -4) != 0) {
          pvVar12 = (void *)(lVar9 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar4 == 1) {
            operator_delete__(pvVar12);
          }
        }
        local_150 = local_50;
        local_50 = (char *)0x0;
                    /* try { // try from 00ddfd50 to 00ddfd5b has its CatchHandler @ 00ddffdc */
        FUN_00e34b38(param_1[0xb9],param_2,&local_150);
        pcVar3 = local_150;
        if (local_150 != (char *)0x0) {
          FUN_0122c6f4(local_150);
          operator_delete(pcVar3);
        }
        pcVar3 = local_50;
        local_150 = (char *)0xffffffffffffffff;
        if (local_50 == (char *)0x0) {
          return;
        }
        FUN_0122c6f4(local_50);
        operator_delete(pcVar3);
        return;
      }
    }
    uVar8 = 3;
    if (param_1[0x62] == 0) {
      uVar8 = 4;
    }
    *(undefined4 *)(param_1 + 0x56) = uVar8;
    pvVar12 = (void *)*param_3;
    *param_3 = 0;
    pvVar13 = (void *)param_1[0x57];
    param_1[0x57] = pvVar12;
    if ((pvVar13 != pvVar12) && (pvVar13 != (void *)0x0)) {
      FUN_0122c6f4(pvVar13);
      operator_delete(pvVar13);
    }
    param_1[0x58] = param_2;
    FUN_0109f05c(param_1 + 100);
  }
  else {
    if (param_1[0x59] != 0) {
      local_88 = 9;
      local_90 = "transport";
      lVar5 = FUN_008ad5b4(*param_3 + 0x20,&local_90);
      psVar10 = *(short **)(lVar5 + 8);
      if ((*(int *)(psVar10 + -2) == 3) && (*psVar10 == 0x6475 && (char)psVar10[1] == 'p')) {
        uVar14 = FUN_0108f990(0);
        FUN_01092b54(&local_c0,"/builds/master/acrobits/siplib/src/Sip_Call.cpp",0xa590000002f,
                     param_1 + 0x1e,0,uVar14);
        if (local_c0 != (char *)0x0) {
          local_c8 = 0x1e;
          local_d0 = "Sip::Call::serverRequestINVITE";
                    /* try { // try from 00ddff38 to 00ddff5f has its CatchHandler @ 00ddffc8 */
          uVar14 = FUN_008b4804(&local_c0,&local_d0);
          local_d8 = 0x27;
          local_e0 = "\nIgnoring unexpected re-INVITE message.";
          uVar14 = FUN_008b4804(uVar14,&local_e0);
          local_e8 = 0x3a;
          local_f0 = "We didn\'t receive ACK message for the previous INVITE yet.";
          local_50 = "Reason";
          local_48 = 6;
          local_60 = &DAT_0029b1fb;
          local_58 = 3;
                    /* try { // try from 00ddff9c to 00ddffab has its CatchHandler @ 00ddffc4 */
          FUN_008e22fc(uVar14,&local_50,&local_60,&local_f0);
        }
        FUN_0109275c(&local_c0);
        FUN_00e34d5c(param_1[0xb9],param_2);
        return;
      }
    }
    uVar15 = param_1[0xb9];
    uVar14 = *param_1;
    FUN_01202668(&local_c0,0);
    lVar5 = FUN_01181944(uVar14,&local_c0);
    iVar4 = FUN_012025c0(lVar5 + 4,8);
    FUN_00e1f2e4(&local_f8,uVar14,iVar4 + 1,*param_3);
                    /* try { // try from 00ddfe30 to 00ddfe3f has its CatchHandler @ 00de0000 */
    FUN_00e34b38(uVar15,param_2,&local_f8);
    if (local_f8 != (void *)0x0) {
      FUN_0122c6f4(local_f8);
      operator_delete(local_f8);
    }
  }
  return;
}

