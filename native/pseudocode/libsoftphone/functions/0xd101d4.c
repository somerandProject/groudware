// rea decompile_all
// name: FUN_00d101d4
// address: 0xd101d4
// body: available
// range: 0xd101d4-0xd10fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d10e2c) */

undefined8 FUN_00d101d4(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined4 uVar9;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  undefined *local_2a0;
  undefined4 local_298;
  char *local_290;
  undefined4 local_288;
  undefined *local_280;
  undefined4 local_278;
  char *local_270;
  undefined4 local_268;
  undefined *local_260;
  undefined4 local_258;
  char *local_250;
  undefined4 local_248;
  undefined *local_240;
  undefined4 local_238;
  char *local_230;
  undefined4 local_228;
  char *local_220;
  undefined4 local_218;
  char *local_210;
  undefined4 local_208;
  undefined *local_200;
  undefined4 local_1f8;
  undefined *local_1f0;
  undefined4 local_1e8;
  undefined *local_1e0;
  undefined4 local_1d8;
  undefined *local_1d0;
  undefined4 local_1c8;
  undefined *local_1c0;
  undefined4 local_1b8;
  undefined *local_1b0;
  undefined4 local_1a8;
  undefined *local_1a0;
  undefined4 local_198;
  undefined *local_190;
  undefined4 local_188;
  undefined *local_180;
  undefined4 local_178;
  undefined *local_170;
  undefined4 local_168;
  undefined *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined4 local_138;
  long local_130;
  undefined4 local_128;
  undefined8 local_100;
  undefined8 uStack_f8;
  int local_e8 [2];
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  uStack_f8 = param_2[1];
  local_100 = *param_2;
  local_e8[0] = 0;
  uVar6 = FUN_00d1233c(param_1,&local_100,local_e8);
  iVar5 = local_e8[0];
  if ((uVar6 & 1) == 0) {
    if (local_e8[0] == 0) {
      return 0;
    }
    FUN_00d0bd18(param_1,0);
    goto LAB_00d10fb4;
  }
  lVar1 = param_1 + 8;
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(&local_130,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x52000000036,
               lVar1,0,uVar7);
  lVar2 = local_130;
  if (local_130 != 0) {
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00d10280 to 00d1036f has its CatchHandler @ 00d11048 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar2 = lVar2 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar2,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x36;
    local_c0 = "Rtp::Private::NetworkZrtp::processIncomingHelloMessage";
    local_d0 = local_88;
    FUN_0117d7a0(lVar2,&local_c0,&local_d0);
    FUN_0117dc58(lVar2,&local_e0);
    lVar2 = local_130;
    local_e0 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98._0_4_ = 3;
    uStack_98._4_4_ = uStack_d4;
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8._0_4_ = uStack_70;
    uStack_a8._4_4_ = uStack_6c;
    lVar2 = lVar2 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar2,&local_b0);
    uStack_c8._0_4_ = uStack_80;
    uStack_c8._4_4_ = uStack_7c;
    local_b8 = 0x17;
    local_c0 = "\nReceived HELLO packet.";
    local_d0 = local_88;
    FUN_0117d7a0(lVar2,&local_c0,&local_d0);
    FUN_0117dc58(lVar2,&local_e0);
    local_a0 = (undefined *)(param_1 + 0x7b0);
    local_140 = &DAT_002b7ca9;
    local_150 = "%{encode:HEX}";
    local_138 = 3;
    local_148 = 0xd;
    uStack_98 = CONCAT44(uStack_98._4_4_,0xc);
                    /* try { // try from 00d103a8 to 00d103bb has its CatchHandler @ 00d1103c */
    uVar7 = FUN_00d12934(&local_130,&local_140,&local_150,&local_a0);
    bVar4 = *(char *)(param_1 + 0x7bc) != '\0';
    local_b0 = "No";
    if (bVar4) {
      local_b0 = "Yes";
    }
    local_78 = "Signature Capable";
    uVar9 = 2;
    if (bVar4) {
      uVar9 = 3;
    }
    local_88 = &DAT_0029b1fb;
    uStack_70 = 0x11;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar9);
    uStack_80 = 3;
                    /* try { // try from 00d10404 to 00d10413 has its CatchHandler @ 00d11038 */
    uVar7 = FUN_008e22fc(uVar7,&local_78,&local_88,&local_b0);
    uStack_70 = 0x11;
    bVar4 = *(char *)(param_1 + 0x7bd) != '\0';
    local_88 = &DAT_0029b1fb;
    local_78 = "Man in the Middle";
    local_c0 = "No";
    if (bVar4) {
      local_c0 = "Yes";
    }
    local_b8 = 2;
    if (bVar4) {
      local_b8 = 3;
    }
    uStack_80 = 3;
                    /* try { // try from 00d10448 to 00d10457 has its CatchHandler @ 00d11034 */
    uVar7 = FUN_008e22fc(uVar7,&local_78,&local_88,&local_c0);
    bVar4 = *(char *)(param_1 + 0x7be) != '\0';
    local_88 = &DAT_0029b1fb;
    local_d0 = &DAT_0027c07d;
    if (bVar4) {
      local_d0 = &DAT_00275f42;
    }
    uVar9 = 2;
    if (bVar4) {
      uVar9 = 3;
    }
    local_78 = "Passive";
    uStack_70 = 7;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,uVar9);
    uStack_80 = 3;
                    /* try { // try from 00d10494 to 00d104a3 has its CatchHandler @ 00d11030 */
    FUN_008e22fc(uVar7,&local_78,&local_88,&local_d0);
    local_a0 = (undefined *)((long)&uStack_98 + 4);
    uStack_98 = 0;
    if (*(int *)(param_1 + 0x7c8) != 0) {
      uVar6 = 0;
      do {
        if (uVar6 != 0) {
          local_160 = &DAT_002b8fef;
          local_158 = 2;
                    /* try { // try from 00d104f4 to 00d104ff has its CatchHandler @ 00d11060 */
          FUN_0121d03c(&local_a0,&local_160);
        }
        uVar3 = *(uint *)(param_1 + 0x7cc + uVar6 * 4);
        if (uVar3 < 5) {
          local_170 = (&PTR_s_Unspecified_013e5f90)[(int)uVar3];
          local_168 = *(undefined4 *)(&DAT_002d7e40 + (long)(int)uVar3 * 4);
        }
        else {
          local_168 = 3;
          local_170 = &DAT_002873af;
        }
                    /* try { // try from 00d10528 to 00d10533 has its CatchHandler @ 00d11074 */
        FUN_0121d03c(&local_a0,&local_170);
        uVar6 = uVar6 + 1;
      } while (uVar6 != *(uint *)(param_1 + 0x7c8));
    }
    local_88 = &DAT_0029b1fb;
    uStack_70 = 6;
    local_78 = "Hashes";
    uStack_80 = 3;
                    /* try { // try from 00d10564 to 00d10577 has its CatchHandler @ 00d1102c */
    FUN_008ad3f0(&local_130,&local_78,&local_88,&local_a0);
    uStack_98 = uStack_98 & 0xffffffff00000000;
    *local_a0 = 0;
    if (*(int *)(param_1 + 0x808) != 0) {
      uVar6 = 0;
      do {
        if (uVar6 != 0) {
          local_180 = &DAT_002b8fef;
          local_178 = 2;
                    /* try { // try from 00d105bc to 00d105c7 has its CatchHandler @ 00d1105c */
          FUN_0121d03c(&local_a0,&local_180);
        }
        uVar3 = *(uint *)(param_1 + 0x80c + uVar6 * 4);
        if (uVar3 < 7) {
          local_190 = (&PTR_s_Unspecified_013e5fb8)[(int)uVar3];
          local_188 = *(undefined4 *)(&DAT_002d7e54 + (long)(int)uVar3 * 4);
        }
        else {
          local_188 = 3;
          local_190 = &DAT_002873af;
        }
                    /* try { // try from 00d105f0 to 00d105fb has its CatchHandler @ 00d11070 */
        FUN_0121d03c(&local_a0,&local_190);
        uVar6 = uVar6 + 1;
      } while (uVar6 != *(uint *)(param_1 + 0x808));
    }
    local_88 = &DAT_0029b1fb;
    uStack_70 = 7;
    local_78 = "Ciphers";
    uStack_80 = 3;
                    /* try { // try from 00d1062c to 00d1063f has its CatchHandler @ 00d11028 */
    FUN_008ad3f0(&local_130,&local_78,&local_88,&local_a0);
    uStack_98 = uStack_98 & 0xffffffff00000000;
    *local_a0 = 0;
    if (*(int *)(param_1 + 0x848) != 0) {
      uVar6 = 0;
      do {
        if (uVar6 != 0) {
          local_1a0 = &DAT_002b8fef;
          local_198 = 2;
                    /* try { // try from 00d10684 to 00d1068f has its CatchHandler @ 00d11058 */
          FUN_0121d03c(&local_a0,&local_1a0);
        }
        uVar3 = *(uint *)(param_1 + 0x84c + uVar6 * 4);
        if (uVar3 < 5) {
          local_1b0 = (&PTR_s_Unspecified_013e5ff0)[(int)uVar3];
          local_1a8 = *(undefined4 *)(&DAT_002d7e70 + (long)(int)uVar3 * 4);
        }
        else {
          local_1a8 = 3;
          local_1b0 = &DAT_002873af;
        }
                    /* try { // try from 00d106b8 to 00d106c3 has its CatchHandler @ 00d1106c */
        FUN_0121d03c(&local_a0,&local_1b0);
        uVar6 = uVar6 + 1;
      } while (uVar6 != *(uint *)(param_1 + 0x848));
    }
    local_88 = &DAT_0029b1fb;
    uStack_70 = 0xf;
    local_78 = "Authentications";
    uStack_80 = 3;
                    /* try { // try from 00d106f4 to 00d10707 has its CatchHandler @ 00d11024 */
    FUN_008ad3f0(&local_130,&local_78,&local_88,&local_a0);
    uStack_98 = uStack_98 & 0xffffffff00000000;
    *local_a0 = 0;
    if (*(int *)(param_1 + 0x888) != 0) {
      uVar6 = 0;
      do {
        if (uVar6 != 0) {
          local_1c0 = &DAT_002b8fef;
          local_1b8 = 2;
                    /* try { // try from 00d1074c to 00d10757 has its CatchHandler @ 00d11054 */
          FUN_0121d03c(&local_a0,&local_1c0);
        }
        uVar3 = *(uint *)(param_1 + 0x88c + uVar6 * 4);
        if (uVar3 < 8) {
          local_1d0 = (&PTR_s_Unspecified_013e5f50)[(int)uVar3];
          local_1c8 = *(undefined4 *)(&DAT_002d133c + (long)(int)uVar3 * 4);
        }
        else {
          local_1c8 = 3;
          local_1d0 = &DAT_002873af;
        }
                    /* try { // try from 00d10780 to 00d1078b has its CatchHandler @ 00d11068 */
        FUN_0121d03c(&local_a0,&local_1d0);
        uVar6 = uVar6 + 1;
      } while (uVar6 != *(uint *)(param_1 + 0x888));
    }
    local_88 = &DAT_0029b1fb;
    uStack_70 = 0xe;
    local_78 = "Key Agreements";
    uStack_80 = 3;
                    /* try { // try from 00d107bc to 00d107cf has its CatchHandler @ 00d11020 */
    FUN_008ad3f0(&local_130,&local_78,&local_88,&local_a0);
    uStack_98 = uStack_98 & 0xffffffff00000000;
    *local_a0 = 0;
    if (*(int *)(param_1 + 0x8c8) != 0) {
      uVar6 = 0;
      do {
        if (uVar6 != 0) {
          local_1e0 = &DAT_002b8fef;
          local_1d8 = 2;
                    /* try { // try from 00d10814 to 00d1081f has its CatchHandler @ 00d11050 */
          FUN_0121d03c(&local_a0,&local_1e0);
        }
        uVar3 = *(uint *)(param_1 + 0x8cc + uVar6 * 4);
        if (uVar3 < 3) {
          local_1f0 = (&PTR_s_Unspecified_013e6058)[(int)uVar3];
          local_1e8 = *(undefined4 *)(&DAT_002d7e84 + (long)(int)uVar3 * 4);
        }
        else {
          local_1e8 = 3;
          local_1f0 = &DAT_002873af;
        }
                    /* try { // try from 00d10848 to 00d10853 has its CatchHandler @ 00d11064 */
        FUN_0121d03c(&local_a0,&local_1f0);
        uVar6 = uVar6 + 1;
      } while (uVar6 != *(uint *)(param_1 + 0x8c8));
    }
    local_88 = &DAT_0029b1fb;
    uStack_70 = 3;
    local_78 = "Sas";
    uStack_80 = 3;
                    /* try { // try from 00d10880 to 00d10893 has its CatchHandler @ 00d1101c */
    FUN_008ad3f0(&local_130,&local_78,&local_88,&local_a0);
    FUN_0121c4d4(&local_a0);
  }
  FUN_0109275c(&local_130);
  if ((((((*(char *)(param_1 + 0x1d4) == *(char *)(param_1 + 0x7b0)) &&
         (*(char *)(param_1 + 0x1d5) == *(char *)(param_1 + 0x7b1))) &&
        (*(char *)(param_1 + 0x1d6) == *(char *)(param_1 + 0x7b2))) &&
       (((*(char *)(param_1 + 0x1d7) == *(char *)(param_1 + 0x7b3) &&
         (*(char *)(param_1 + 0x1d8) == *(char *)(param_1 + 0x7b4))) &&
        ((*(char *)(param_1 + 0x1d9) == *(char *)(param_1 + 0x7b5) &&
         ((*(char *)(param_1 + 0x1da) == *(char *)(param_1 + 0x7b6) &&
          (*(char *)(param_1 + 0x1db) == *(char *)(param_1 + 0x7b7))))))))) &&
      (*(char *)(param_1 + 0x1dc) == *(char *)(param_1 + 0x7b8))) &&
     (((*(char *)(param_1 + 0x1dd) == *(char *)(param_1 + 0x7b9) &&
       (*(char *)(param_1 + 0x1de) == *(char *)(param_1 + 0x7ba))) &&
      (*(char *)(param_1 + 0x1df) == *(char *)(param_1 + 0x7bb))))) {
    FUN_00d0bd18(param_1,0);
    iVar5 = 0x90;
    goto LAB_00d10fb4;
  }
  plVar8 = (long *)FUN_00c5c000();
  uVar6 = (**(code **)(*plVar8 + 0x18))(plVar8,param_1 + 1000,(undefined1 *)(param_1 + 0x7b0));
  if ((uVar6 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x3ec) = 0;
LAB_00d10e38:
    local_130 = param_1 + 0x368;
    local_128 = 0x20;
    FUN_0120228c(&local_130);
    if ((*(byte *)(param_1 + 0x3ec) >> 1 & 1) != 0) goto LAB_00d10ee8;
LAB_00d10e58:
    local_130 = param_1 + 0x388;
    local_128 = 0x20;
    FUN_0120228c(&local_130);
    if ((*(byte *)(param_1 + 0x3ec) >> 2 & 1) != 0) goto LAB_00d10e78;
LAB_00d10f18:
    local_130 = param_1 + 0x3a8;
    local_128 = 0x20;
    FUN_0120228c(&local_130);
  }
  else {
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_130,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x57600000036,
                 lVar1,0,uVar7);
    lVar2 = local_130;
    if (local_130 != 0) {
      local_78 = (char *)0x0;
      uStack_70 = 0;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00d10a24 to 00d10b13 has its CatchHandler @ 00d11044 */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_6c,uStack_70);
      lVar2 = lVar2 + 0x40;
      local_b0 = local_78;
      FUN_0117db64(lVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x36;
      local_c0 = "Rtp::Private::NetworkZrtp::processIncomingHelloMessage";
      local_d0 = local_88;
      FUN_0117d7a0(lVar2,&local_c0,&local_d0);
      FUN_0117dc58(lVar2,&local_e0);
      lVar2 = local_130;
      local_e0 = &DAT_0029b1fb;
      local_78 = (char *)0x0;
      uStack_70 = 0;
      uStack_d8 = 3;
      uStack_98._0_4_ = 3;
      uStack_98._4_4_ = uStack_d4;
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8._0_4_ = uStack_70;
      uStack_a8._4_4_ = uStack_6c;
      lVar2 = lVar2 + 0x40;
      local_b0 = local_78;
      FUN_0117db64(lVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x14;
      local_c0 = "\nLoaded Cache Entry:";
      local_d0 = local_88;
      FUN_0117d7a0(lVar2,&local_c0,&local_d0);
      FUN_0117dc58(lVar2,&local_e0);
      local_200 = &DAT_002b7ca9;
      local_1f8 = 3;
      local_210 = "%{encode:HEX}";
      local_208 = 0xd;
      uStack_98 = CONCAT44(uStack_98._4_4_,0xc);
                    /* try { // try from 00d10b48 to 00d10b5b has its CatchHandler @ 00d11018 */
      local_a0 = (undefined1 *)(param_1 + 0x7b0);
      uVar7 = FUN_00d12934(&local_130,&local_200,&local_210,&local_a0);
      local_88 = &DAT_0029b1fb;
      uStack_80 = 3;
      uStack_70 = 7;
      local_78 = "Expires";
                    /* try { // try from 00d10b78 to 00d10b87 has its CatchHandler @ 00d11014 */
      uVar7 = FUN_008e24ac(uVar7,&local_78,&local_88,param_1 + 1000);
      local_220 = "Flags";
      local_218 = 5;
      local_230 = "0x%{08X}";
      local_228 = 8;
                    /* try { // try from 00d10bb4 to 00d10bbf has its CatchHandler @ 00d11010 */
      uVar7 = FUN_009d2cd4(uVar7,&local_220,&local_230,param_1 + 0x3ec);
      local_250 = "%{encode:HEX}";
      local_238 = 3;
      local_240 = &DAT_002a5dea;
      local_78 = (char *)(param_1 + 0x3f0);
      local_248 = 0xd;
      uStack_70 = 0x20;
                    /* try { // try from 00d10bf0 to 00d10bff has its CatchHandler @ 00d1100c */
      uVar7 = FUN_00d12934(uVar7,&local_240,&local_250,&local_78);
      local_258 = 3;
      local_270 = "%{encode:HEX}";
      local_268 = 0xd;
      uStack_80 = 0x20;
      local_260 = &DAT_002c4022;
      local_88 = (undefined *)(param_1 + 0x410);
                    /* try { // try from 00d10c24 to 00d10c33 has its CatchHandler @ 00d11008 */
      uVar7 = FUN_00d12934(uVar7,&local_260,&local_270,&local_88);
      local_290 = "%{encode:HEX}";
      local_278 = 3;
      local_280 = &DAT_002ca528;
      local_b0 = (char *)(param_1 + 0x430);
      local_288 = 0xd;
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x20);
                    /* try { // try from 00d10c64 to 00d10c73 has its CatchHandler @ 00d11004 */
      uVar7 = FUN_00d12934(uVar7,&local_280,&local_290,&local_b0);
      local_298 = 3;
      local_2b0 = "%{encode:HEX}";
      local_2a8 = 0xd;
      local_b8 = 0x20;
      local_2a0 = &DAT_00291736;
      local_c0 = (char *)(param_1 + 0x450);
                    /* try { // try from 00d10c98 to 00d10ca7 has its CatchHandler @ 00d11000 */
      FUN_00d12934(uVar7,&local_2a0,&local_2b0,&local_c0);
    }
    FUN_0109275c(&local_130);
    iVar5 = FUN_012372a8();
    if (*(int *)(param_1 + 1000) < iVar5) {
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(&local_130,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x59100000036
                   ,lVar1,0,uVar7);
      lVar1 = local_130;
      if (local_130 != 0) {
        local_78 = (char *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00d10d20 to 00d10e0f has its CatchHandler @ 00d11040 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar1 = lVar1 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x36;
        local_c0 = "Rtp::Private::NetworkZrtp::processIncomingHelloMessage";
        local_d0 = local_88;
        FUN_0117d7a0(lVar1,&local_c0,&local_d0);
        FUN_0117dc58(lVar1,&local_e0);
        local_e0 = &DAT_0029b1fb;
        local_78 = (char *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        lVar1 = local_130 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x33;
        local_c0 = "\nCache entry has expired; invalidating Rs1 and Rs2.";
        local_d0 = local_88;
        FUN_0117d7a0(lVar1,&local_c0,&local_d0);
        FUN_0117dc58(lVar1,&local_e0);
      }
      FUN_0109275c(&local_130);
      *(uint *)(param_1 + 0x3ec) = *(uint *)(param_1 + 0x3ec) & 0xfffffffc;
      goto LAB_00d10e38;
    }
    if ((*(uint *)(param_1 + 0x3ec) & 1) == 0) goto LAB_00d10e38;
    local_78 = (char *)(param_1 + 0x368);
    local_130 = param_1 + 0x3f0;
    uStack_70 = 0x20;
    local_128 = 0x20;
    FUN_0070e68c(&local_78,&local_130);
    if ((*(byte *)(param_1 + 0x3ec) >> 1 & 1) == 0) goto LAB_00d10e58;
LAB_00d10ee8:
    local_78 = (char *)(param_1 + 0x388);
    local_130 = param_1 + 0x410;
    uStack_70 = 0x20;
    local_128 = 0x20;
    FUN_0070e68c(&local_78,&local_130);
    if ((*(byte *)(param_1 + 0x3ec) >> 2 & 1) == 0) goto LAB_00d10f18;
LAB_00d10e78:
    local_78 = (char *)(param_1 + 0x3a8);
    local_130 = param_1 + 0x430;
    uStack_70 = 0x20;
    local_128 = 0x20;
    FUN_0070e68c(&local_78,&local_130);
  }
  if ((~*(uint *)(param_1 + 0x3ec) & 0x18) == 0) {
    local_78 = (char *)(param_1 + 0x3c8);
    local_130 = param_1 + 0x450;
    uStack_70 = 0x20;
    local_128 = 0x20;
    FUN_0070e68c(&local_78,&local_130);
  }
  else {
    local_130 = param_1 + 0x3c8;
    local_128 = 0x20;
    FUN_0120228c(&local_130);
  }
  if ((*(int *)(param_1 + 0x330) == 7) || (iVar5 = FUN_00d12ae4(param_1), iVar5 == 0)) {
    uStack_2b8 = param_2[1];
    local_2c0 = *param_2;
    FUN_0070e558(param_1 + 0x6f0,&local_2c0);
    return 1;
  }
  FUN_00d0bd18(param_1,0);
LAB_00d10fb4:
  FUN_00d0e0c4(param_1,iVar5,1,param_3);
  return 0;
}

