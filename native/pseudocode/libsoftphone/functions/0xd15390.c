// rea decompile_all
// name: FUN_00d15390
// address: 0xd15390
// body: available
// range: 0xd15390-0xd15af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d15390(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long local_190 [6];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uStack_148 = param_2[1];
  local_150 = *param_2;
  local_c0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_118 = 0;
  local_120 = 0;
  local_108 = 0;
  uStack_110 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
                    /* try { // try from 00d153d4 to 00d15417 has its CatchHandler @ 00d15b30 */
  uVar3 = FUN_00d16188(&local_140,&local_150);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 00d15700 to 00d1571f has its CatchHandler @ 00d15b30 */
    FUN_00d0bd18(param_1,2);
    FUN_00d0e0c4(param_1,0x10,1,param_3);
  }
  else if ((*(int *)(param_1 + 0x330) == (int)local_108) ||
          ((*(int *)(param_1 + 0x330) != 7 && ((int)local_108 != 7)))) {
    uStack_158 = param_2[1];
    local_160 = *param_2;
    FUN_0070e558(param_1 + 0x700,&local_160);
    uVar3 = FUN_00d15f94(param_1,&local_140);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 00d15724 to 00d1574f has its CatchHandler @ 00d15b0c */
      uVar4 = FUN_0108f990(0);
      FUN_01092b54(local_190,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x9bd00000036,
                   param_1 + 8,0,uVar4);
      lVar1 = local_190[0];
      if (local_190[0] != 0) {
        local_50 = (char *)0x0;
        uStack_48 = 0;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d15784 to 00d15873 has its CatchHandler @ 00d15b18 */
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,uStack_48);
        lVar1 = lVar1 + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar1,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x37;
        local_90 = "Rtp::Private::NetworkZrtp::processIncomingCommitMessage";
        local_a0 = local_60;
        FUN_0117d7a0(lVar1,&local_90,&local_a0);
        FUN_0117dc58(lVar1,&local_b0);
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        uStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,uStack_48);
        lVar1 = local_190[0] + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar1,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x16;
        local_90 = "\nWe are the Responder.";
        local_a0 = local_60;
        FUN_0117d7a0(lVar1,&local_90,&local_a0);
        FUN_0117dc58(lVar1,&local_b0);
      }
      FUN_0109275c(local_190);
                    /* try { // try from 00d1587c to 00d15897 has its CatchHandler @ 00d15b30 */
      FUN_00d0bd18(param_1,2);
      FUN_00d164b8(param_1,&local_140,param_3);
    }
    else {
                    /* try { // try from 00d15428 to 00d15457 has its CatchHandler @ 00d15b14 */
      uVar4 = FUN_0108f990(0);
      FUN_01092b54(local_190,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x9a500000036,
                   param_1 + 8,0,uVar4);
      lVar1 = local_190[0];
      if (local_190[0] != 0) {
        local_50 = (char *)0x0;
        uStack_48 = 0;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d1548c to 00d1557b has its CatchHandler @ 00d15b20 */
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,uStack_48);
        lVar1 = lVar1 + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar1,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x37;
        local_90 = "Rtp::Private::NetworkZrtp::processIncomingCommitMessage";
        local_a0 = local_60;
        FUN_0117d7a0(lVar1,&local_90,&local_a0);
        FUN_0117dc58(lVar1,&local_b0);
        lVar1 = local_190[0];
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        uStack_48 = 0;
        uStack_a8 = 3;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,uStack_48);
        lVar1 = lVar1 + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar1,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x16;
        local_90 = "\nWe are the Initiator.";
        local_a0 = local_60;
        FUN_0117d7a0(lVar1,&local_90,&local_a0);
        FUN_0117dc58(lVar1,&local_b0);
      }
      FUN_0109275c(local_190);
                    /* try { // try from 00d15584 to 00d155af has its CatchHandler @ 00d15b10 */
      uVar4 = FUN_0108f990(0);
      FUN_01092b54(local_190,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x9aa00000036,
                   param_1 + 8,0,uVar4);
      lVar1 = local_190[0];
      if (local_190[0] != 0) {
        local_50 = (char *)0x0;
        uStack_48 = 0;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d155e4 to 00d156d3 has its CatchHandler @ 00d15b1c */
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78 = CONCAT44(uStack_44,uStack_48);
        lVar1 = lVar1 + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar1,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x37;
        local_90 = "Rtp::Private::NetworkZrtp::processIncomingCommitMessage";
        local_a0 = local_60;
        FUN_0117d7a0(lVar1,&local_90,&local_a0);
        FUN_0117dc58(lVar1,&local_b0);
        local_b0 = &DAT_0029b1fb;
        local_50 = (char *)0x0;
        uStack_48 = 0;
        uStack_a8 = 3;
        uStack_68._0_4_ = 3;
        uStack_68._4_4_ = uStack_a4;
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        uStack_78._0_4_ = uStack_48;
        uStack_78._4_4_ = uStack_44;
        lVar1 = local_190[0] + 0x40;
        local_80 = local_50;
        FUN_0117db64(lVar1,&local_80);
        uStack_98._0_4_ = uStack_58;
        uStack_98._4_4_ = uStack_54;
        local_88 = 0x17;
        local_90 = "\nNegotiated Algorithms:";
        local_a0 = local_60;
        FUN_0117d7a0(lVar1,&local_90,&local_a0);
        FUN_0117dc58(lVar1,&local_b0);
        uVar2 = *(uint *)(param_1 + 0x324);
        if (uVar2 < 5) {
          local_70 = (&PTR_s_Unspecified_013e5f90)[(int)uVar2];
          uVar5 = *(undefined4 *)(&DAT_002d7e40 + (long)(int)uVar2 * 4);
        }
        else {
          uVar5 = 3;
          local_70 = &DAT_002873af;
        }
        uStack_68 = CONCAT44(uStack_68._4_4_,uVar5);
        local_60 = &DAT_0029b1fb;
        uStack_58 = 3;
        uStack_48 = 4;
        local_50 = "Hash";
                    /* try { // try from 00d158f0 to 00d15903 has its CatchHandler @ 00d15b04 */
        uVar4 = FUN_008bcf9c(local_190,&local_50,&local_60,&local_70);
        uVar2 = *(uint *)(param_1 + 0x328);
        if (uVar2 < 7) {
          local_80 = (&PTR_s_Unspecified_013e5fb8)[(int)uVar2];
          uVar5 = *(undefined4 *)(&DAT_002d7e54 + (long)(int)uVar2 * 4);
        }
        else {
          uVar5 = 3;
          local_80 = "!!!";
        }
        uStack_78 = CONCAT44(uStack_78._4_4_,uVar5);
        local_60 = &DAT_0029b1fb;
        uStack_58 = 3;
        uStack_48 = 6;
        local_50 = "Cipher";
                    /* try { // try from 00d15960 to 00d1596f has its CatchHandler @ 00d15b00 */
        uVar4 = FUN_008bcf9c(uVar4,&local_50,&local_60,&local_80);
        uVar2 = *(uint *)(param_1 + 0x32c);
        if (uVar2 < 5) {
          local_90 = (&PTR_s_Unspecified_013e5ff0)[(int)uVar2];
          local_88 = *(undefined4 *)(&DAT_002d7e70 + (long)(int)uVar2 * 4);
        }
        else {
          local_88 = 3;
          local_90 = "!!!";
        }
        local_60 = &DAT_0029b1fb;
        uStack_58 = 3;
        uStack_48 = 0xe;
        local_50 = "Authentication";
                    /* try { // try from 00d159cc to 00d159db has its CatchHandler @ 00d15afc */
        uVar4 = FUN_008bcf9c(uVar4,&local_50,&local_60,&local_90);
        uVar2 = *(uint *)(param_1 + 0x330);
        if (uVar2 < 8) {
          local_a0 = (&PTR_s_Unspecified_013e6018)[(int)uVar2];
          uVar5 = *(undefined4 *)(&DAT_002d14fc + (long)(int)uVar2 * 4);
        }
        else {
          uVar5 = 3;
          local_a0 = &DAT_002873af;
        }
        uStack_98 = CONCAT44(uStack_98._4_4_,uVar5);
        local_60 = &DAT_0029b1fb;
        uStack_58 = 3;
        uStack_48 = 0xd;
        local_50 = "Key Agreement";
                    /* try { // try from 00d15a38 to 00d15a47 has its CatchHandler @ 00d15af8 */
        uVar4 = FUN_008bcf9c(uVar4,&local_50,&local_60,&local_a0);
        uVar2 = *(uint *)(param_1 + 0x334);
        if (uVar2 < 3) {
          local_b0 = (&PTR_s_Unspecified_013e6058)[(int)uVar2];
          uStack_a8 = *(undefined4 *)(&DAT_002d7e84 + (long)(int)uVar2 * 4);
        }
        else {
          uStack_a8 = 3;
          local_b0 = &DAT_002873af;
        }
        local_60 = &DAT_0029b1fb;
        uStack_58 = 3;
        uStack_48 = 0xd;
        local_50 = "Sas Rendering";
                    /* try { // try from 00d15aa4 to 00d15ab3 has its CatchHandler @ 00d15af4 */
        FUN_008bcf9c(uVar4,&local_50,&local_60,&local_b0);
      }
      FUN_0109275c(local_190);
      uVar4 = 9;
      if ((*(uint *)(param_1 + 0x330) & 0xfffffffe) != 6) {
        uVar4 = 7;
      }
                    /* try { // try from 00d15ad4 to 00d15adb has its CatchHandler @ 00d15b30 */
      FUN_00d0acec(param_1,uVar4);
    }
  }
  else {
                    /* try { // try from 00d1589c to 00d158bb has its CatchHandler @ 00d15b08 */
    FUN_00d0bd18(param_1,2);
    FUN_00d0e0c4(param_1,0x20,1,param_3);
  }
  return;
}

