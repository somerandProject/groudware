// rea decompile_all
// name: FUN_00d0cf88
// address: 0xd0cf88
// body: available
// range: 0xd0cf88-0xd0d7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d0d798) */
/* WARNING: Removing unreachable block (ram,0x00d0d7a8) */
/* WARNING: Removing unreachable block (ram,0x00d0d7b4) */
/* WARNING: Removing unreachable block (ram,0x00d0d7b8) */
/* WARNING: Removing unreachable block (ram,0x00d0d7bc) */

void FUN_00d0cf88(long *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined **local_288;
  undefined1 auStack_280 [112];
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined *local_190;
  undefined4 local_188;
  undefined *local_180;
  undefined4 local_178;
  undefined *local_170;
  undefined4 local_168;
  undefined *local_160;
  undefined4 local_158;
  undefined *local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined4 local_138;
  undefined *local_130;
  undefined4 local_128;
  undefined *local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined4 local_108;
  undefined *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long *local_70;
  int iStack_68;
  undefined4 uStack_64;
  
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_288,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xf3800000036,
               param_1 + 1,0,uVar6);
  ppuVar1 = local_288;
  if (local_288 != (undefined **)0x0) {
    local_70 = (long *)0x0;
    iStack_68 = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (undefined4 *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d0d010 to 00d0d0ff has its CatchHandler @ 00d0d838 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,iStack_68);
    ppuVar1 = ppuVar1 + 8;
    local_a0 = local_70;
    FUN_0117db64(ppuVar1,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x24;
    local_b0 = "Rtp::Private::NetworkZrtp::sendHello";
    local_c0 = local_80;
    FUN_0117d7a0(ppuVar1,&local_b0,&local_c0);
    FUN_0117dc58(ppuVar1,&local_d0);
    local_d0 = &DAT_0029b1fb;
    local_70 = (long *)0x0;
    iStack_68 = 0;
    uStack_c8 = 3;
    uStack_88._0_4_ = 3;
    uStack_88._4_4_ = uStack_c4;
    local_80 = (undefined4 *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98._0_4_ = iStack_68;
    uStack_98._4_4_ = uStack_64;
    ppuVar1 = local_288 + 8;
    local_a0 = local_70;
    FUN_0117db64(ppuVar1,&local_a0);
    uStack_b8._0_4_ = uStack_78;
    uStack_b8._4_4_ = uStack_74;
    local_a8 = 0x16;
    local_b0 = "\nSending HELLO packet.";
    local_c0 = local_80;
    FUN_0117d7a0(ppuVar1,&local_b0,&local_c0);
    FUN_0117dc58(ppuVar1,&local_d0);
    local_90 = (undefined *)((long)param_1 + 0x1d4);
    local_e0 = &DAT_002b7ca9;
    local_f0 = "%{encode:HEX}";
    local_d8 = 3;
    local_e8 = 0xd;
    uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
                    /* try { // try from 00d0d138 to 00d0d14b has its CatchHandler @ 00d0d814 */
    uVar6 = FUN_00d12934(&local_288,&local_e0,&local_f0,&local_90);
    bVar5 = (char)param_1[0x3c] != '\0';
    local_a0 = (long *)&DAT_0027c07d;
    if (bVar5) {
      local_a0 = (long *)&DAT_00275f42;
    }
    local_70 = (long *)0x2a30c5;
    uVar8 = 2;
    if (bVar5) {
      uVar8 = 3;
    }
    local_80 = (undefined4 *)&DAT_0029b1fb;
    iStack_68 = 0x11;
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar8);
    uStack_78 = 3;
                    /* try { // try from 00d0d194 to 00d0d1a3 has its CatchHandler @ 00d0d810 */
    uVar6 = FUN_008e22fc(uVar6,&local_70,&local_80,&local_a0);
    iStack_68 = 0x11;
    bVar5 = *(char *)((long)param_1 + 0x1e1) != '\0';
    local_80 = (undefined4 *)&DAT_0029b1fb;
    local_70 = (long *)0x2a00cd;
    local_b0 = "No";
    if (bVar5) {
      local_b0 = "Yes";
    }
    local_a8 = 2;
    if (bVar5) {
      local_a8 = 3;
    }
    uStack_78 = 3;
                    /* try { // try from 00d0d1d8 to 00d0d1e7 has its CatchHandler @ 00d0d80c */
    uVar6 = FUN_008e22fc(uVar6,&local_70,&local_80,&local_b0);
    local_80 = (undefined4 *)&DAT_0029b1fb;
    bVar5 = *(char *)((long)param_1 + 0x1e2) != '\0';
    uStack_78 = 3;
    local_c0 = (undefined4 *)&DAT_0027c07d;
    if (bVar5) {
      local_c0 = (undefined4 *)&DAT_00275f42;
    }
    uVar8 = 2;
    if (bVar5) {
      uVar8 = 3;
    }
    local_70 = (long *)0x29408d;
    iStack_68 = 7;
    uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar8);
                    /* try { // try from 00d0d220 to 00d0d22f has its CatchHandler @ 00d0d808 */
    FUN_008e22fc(uVar6,&local_70,&local_80,&local_c0);
    local_90 = (undefined *)((long)&uStack_88 + 4);
    uStack_88 = 0;
    if (*(int *)((long)param_1 + 0x1e4) != 0) {
      uVar9 = 0;
      do {
        if (uVar9 != 0) {
          local_100 = &DAT_002b8fef;
          local_f8 = 2;
                    /* try { // try from 00d0d280 to 00d0d28b has its CatchHandler @ 00d0d850 */
          FUN_0121d03c(&local_90,&local_100);
        }
        uVar3 = *(uint *)((long)param_1 + uVar9 * 4 + 0x1e8);
        if (uVar3 < 5) {
          local_110 = (&PTR_s_Unspecified_013e5f90)[(int)uVar3];
          local_108 = *(undefined4 *)(&DAT_002d7e40 + (long)(int)uVar3 * 4);
        }
        else {
          local_108 = 3;
          local_110 = &DAT_002873af;
        }
                    /* try { // try from 00d0d2b4 to 00d0d2bf has its CatchHandler @ 00d0d864 */
        FUN_0121d03c(&local_90,&local_110);
        uVar9 = uVar9 + 1;
      } while (uVar9 != *(uint *)((long)param_1 + 0x1e4));
    }
    local_80 = (undefined4 *)&DAT_0029b1fb;
    iStack_68 = 6;
    local_70 = (long *)0x2a00df;
    uStack_78 = 3;
                    /* try { // try from 00d0d2f0 to 00d0d303 has its CatchHandler @ 00d0d804 */
    FUN_008ad3f0(&local_288,&local_70,&local_80,&local_90);
    uStack_88 = uStack_88 & 0xffffffff00000000;
    *local_90 = 0;
    if (*(int *)((long)param_1 + 0x224) != 0) {
      uVar9 = 0;
      do {
        if (uVar9 != 0) {
          local_120 = &DAT_002b8fef;
          local_118 = 2;
                    /* try { // try from 00d0d348 to 00d0d353 has its CatchHandler @ 00d0d84c */
          FUN_0121d03c(&local_90,&local_120);
        }
        uVar3 = *(uint *)((long)param_1 + uVar9 * 4 + 0x228);
        if (uVar3 < 7) {
          local_130 = (&PTR_s_Unspecified_013e5fb8)[(int)uVar3];
          local_128 = *(undefined4 *)(&DAT_002d7e54 + (long)(int)uVar3 * 4);
        }
        else {
          local_128 = 3;
          local_130 = &DAT_002873af;
        }
                    /* try { // try from 00d0d37c to 00d0d387 has its CatchHandler @ 00d0d860 */
        FUN_0121d03c(&local_90,&local_130);
        uVar9 = uVar9 + 1;
      } while (uVar9 != *(uint *)((long)param_1 + 0x224));
    }
    local_80 = (undefined4 *)&DAT_0029b1fb;
    iStack_68 = 7;
    local_70 = (long *)0x2a30d7;
    uStack_78 = 3;
                    /* try { // try from 00d0d3b8 to 00d0d3cb has its CatchHandler @ 00d0d800 */
    FUN_008ad3f0(&local_288,&local_70,&local_80,&local_90);
    uStack_88 = uStack_88 & 0xffffffff00000000;
    *local_90 = 0;
    if (*(int *)((long)param_1 + 0x264) != 0) {
      uVar9 = 0;
      do {
        if (uVar9 != 0) {
          local_140 = &DAT_002b8fef;
          local_138 = 2;
                    /* try { // try from 00d0d410 to 00d0d41b has its CatchHandler @ 00d0d848 */
          FUN_0121d03c(&local_90,&local_140);
        }
        uVar3 = *(uint *)((long)param_1 + uVar9 * 4 + 0x268);
        if (uVar3 < 5) {
          local_150 = (&PTR_s_Unspecified_013e5ff0)[(int)uVar3];
          local_148 = *(undefined4 *)(&DAT_002d7e70 + (long)(int)uVar3 * 4);
        }
        else {
          local_148 = 3;
          local_150 = &DAT_002873af;
        }
                    /* try { // try from 00d0d444 to 00d0d44f has its CatchHandler @ 00d0d85c */
        FUN_0121d03c(&local_90,&local_150);
        uVar9 = uVar9 + 1;
      } while (uVar9 != *(uint *)((long)param_1 + 0x264));
    }
    local_80 = (undefined4 *)&DAT_0029b1fb;
    iStack_68 = 0xf;
    local_70 = (long *)0x2ca514;
    uStack_78 = 3;
                    /* try { // try from 00d0d480 to 00d0d493 has its CatchHandler @ 00d0d7fc */
    FUN_008ad3f0(&local_288,&local_70,&local_80,&local_90);
    uStack_88 = uStack_88 & 0xffffffff00000000;
    *local_90 = 0;
    if (*(int *)((long)param_1 + 0x2a4) != 0) {
      uVar9 = 0;
      do {
        if (uVar9 != 0) {
          local_160 = &DAT_002b8fef;
          local_158 = 2;
                    /* try { // try from 00d0d4d8 to 00d0d4e3 has its CatchHandler @ 00d0d844 */
          FUN_0121d03c(&local_90,&local_160);
        }
        uVar3 = *(uint *)((long)param_1 + uVar9 * 4 + 0x2a8);
        if (uVar3 < 8) {
          local_170 = (&PTR_s_Unspecified_013e5f50)[(int)uVar3];
          local_168 = *(undefined4 *)(&DAT_002d133c + (long)(int)uVar3 * 4);
        }
        else {
          local_168 = 3;
          local_170 = &DAT_002873af;
        }
                    /* try { // try from 00d0d50c to 00d0d517 has its CatchHandler @ 00d0d858 */
        FUN_0121d03c(&local_90,&local_170);
        uVar9 = uVar9 + 1;
      } while (uVar9 != *(uint *)((long)param_1 + 0x2a4));
    }
    local_80 = (undefined4 *)&DAT_0029b1fb;
    iStack_68 = 0xe;
    local_70 = (long *)0x285580;
    uStack_78 = 3;
                    /* try { // try from 00d0d548 to 00d0d55b has its CatchHandler @ 00d0d7f8 */
    FUN_008ad3f0(&local_288,&local_70,&local_80,&local_90);
    uStack_88 = uStack_88 & 0xffffffff00000000;
    *local_90 = 0;
    if (*(int *)((long)param_1 + 0x2e4) != 0) {
      uVar9 = 0;
      do {
        if (uVar9 != 0) {
          local_180 = &DAT_002b8fef;
          local_178 = 2;
                    /* try { // try from 00d0d5a0 to 00d0d5ab has its CatchHandler @ 00d0d840 */
          FUN_0121d03c(&local_90,&local_180);
        }
        uVar3 = *(uint *)((long)param_1 + uVar9 * 4 + 0x2e8);
        if (uVar3 < 3) {
          local_190 = (&PTR_s_Unspecified_013e6058)[(int)uVar3];
          local_188 = *(undefined4 *)(&DAT_002d7e84 + (long)(int)uVar3 * 4);
        }
        else {
          local_188 = 3;
          local_190 = &DAT_002873af;
        }
                    /* try { // try from 00d0d5d4 to 00d0d5df has its CatchHandler @ 00d0d854 */
        FUN_0121d03c(&local_90,&local_190);
        uVar9 = uVar9 + 1;
      } while (uVar9 != *(uint *)((long)param_1 + 0x2e4));
    }
    local_80 = (undefined4 *)&DAT_0029b1fb;
    iStack_68 = 3;
    local_70 = (long *)&DAT_002ca524;
    uStack_78 = 3;
                    /* try { // try from 00d0d60c to 00d0d61f has its CatchHandler @ 00d0d7f4 */
    FUN_008ad3f0(&local_288,&local_70,&local_80,&local_90);
    FUN_0121c4d4(&local_90);
  }
  FUN_0109275c(&local_288);
  puVar7 = operator_new(0x40);
  lVar4 = param_1[0x1c];
  *puVar7 = 0;
  *(undefined8 *)(puVar7 + 4) = 0;
  *(undefined8 *)(puVar7 + 6) = 0;
  puVar7[8] = (int)lVar4 << 1;
  *(undefined8 *)(puVar7 + 9) = 0xc800000032;
  *(undefined8 *)(puVar7 + 2) = 0;
  local_288 = &PTR_FUN_013e5d48;
  *(code **)(puVar7 + 0xc) = FUN_00d0e474;
  *(undefined8 *)(puVar7 + 0xe) = 0;
  local_80 = puVar7;
  FUN_0108d52c(auStack_280);
  iStack_68 = 0x20;
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_208 = 0;
  local_210 = 0;
  local_70 = param_1 + 0x2c;
  FUN_00d22f14(auStack_280,&local_70);
  lVar4 = param_1[0x14];
  *(int *)(param_1 + 0x14) = (int)lVar4 + 1;
                    /* try { // try from 00d0d6f0 to 00d0d6fb has its CatchHandler @ 00d0d81c */
  FUN_00d1e4bc(puVar7 + 2,(int)lVar4,*(undefined4 *)(*(long *)(*param_1 + 8) + 0x10),param_1 + 0x34,
               &local_288);
  local_70 = (long *)(*(long *)(puVar7 + 2) + 0xc);
  iStack_68 = puVar7[4] + -0x10;
                    /* try { // try from 00d0d718 to 00d0d71f has its CatchHandler @ 00d0d818 */
  FUN_0070e558(param_1 + 0x1e,&local_70);
  iVar2 = (int)param_1[0x16];
  local_80 = (undefined4 *)0x0;
  if (iVar2 == *(int *)((long)param_1 + 0xb4)) {
                    /* try { // try from 00d0d73c to 00d0d74b has its CatchHandler @ 00d0d7e4 */
    FUN_00d245c0(param_1 + 0x15,(long)iVar2,0,puVar7,1);
  }
  else {
    *(undefined4 **)(param_1[0x15] + (long)iVar2 * 8) = puVar7;
    *(int *)(param_1 + 0x16) = iVar2 + 1;
  }
  local_288 = &PTR_FUN_013e5d48;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = 0;
  FUN_0108d610(auStack_280);
  return;
}

