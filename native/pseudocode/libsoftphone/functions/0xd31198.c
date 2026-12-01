// rea decompile_all
// name: FUN_00d31198
// address: 0xd31198
// body: available
// range: 0xd31198-0xd31d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00d31198(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined *local_360;
  undefined4 local_358;
  long local_350;
  undefined8 uStack_348;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined2 uStack_334;
  short sStack_332;
  undefined4 uStack_330;
  undefined2 uStack_32c;
  short local_32a;
  undefined4 uStack_328;
  undefined2 uStack_324;
  undefined2 uStack_322;
  undefined8 local_320;
  undefined8 uStack_318;
  long local_310;
  undefined8 uStack_308;
  long local_300;
  undefined8 uStack_2f8;
  undefined4 local_2f0 [2];
  undefined1 auStack_2e8 [16];
  undefined8 local_2d8;
  undefined6 uStack_2d0;
  short sStack_2ca;
  undefined6 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined2 local_290;
  byte local_288;
  undefined1 auStack_280 [16];
  undefined8 local_270;
  undefined6 uStack_268;
  short sStack_262;
  undefined6 uStack_260;
  undefined1 auStack_258 [16];
  undefined4 local_248;
  byte local_244;
  undefined8 local_240;
  long lStack_238;
  undefined8 local_230;
  int local_228;
  short sStack_224;
  short sStack_222;
  short sStack_220;
  short sStack_21e;
  short sStack_21c;
  short sStack_21a;
  short sStack_218;
  short sStack_216;
  undefined2 uStack_214;
  undefined2 uStack_212;
  long local_210;
  undefined8 uStack_208;
  long local_200;
  undefined8 uStack_1f8;
  long local_1f0;
  undefined8 uStack_1e8;
  undefined2 local_1e0;
  byte local_1d8;
  long local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  short sStack_1b4;
  short sStack_1b2;
  undefined4 uStack_1b0;
  undefined2 uStack_1ac;
  long local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined1 local_194;
  undefined8 local_190;
  long lStack_188;
  undefined8 local_180;
  int iStack_178;
  short sStack_174;
  short sStack_172;
  short local_170;
  short local_16e;
  short local_16c;
  short local_16a;
  short sStack_168;
  short sStack_166;
  undefined2 uStack_164;
  undefined2 uStack_162;
  long local_160;
  undefined8 local_158;
  long local_150;
  undefined8 local_148;
  long local_140;
  undefined8 local_138;
  undefined2 local_130;
  byte local_128;
  long local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  short sStack_102;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  long local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined1 local_e4;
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
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  lStack_188 = (long)&local_180 + 4;
  local_150 = (long)&local_148 + 4;
  local_190 = 0;
  local_160 = (long)&local_158 + 4;
  local_240 = 0;
  local_228 = 0;
  local_230 = 0;
  lVar1 = param_1 + 0xd78;
  iStack_178 = 0;
  local_180 = 0;
  uStack_164 = 0;
  uStack_162 = 0;
  local_140 = (long)&local_138 + 4;
  local_210 = (long)&uStack_208 + 4;
  local_16c = 0;
  local_16a = 0;
  sStack_168 = 0;
  sStack_166 = 0;
  sStack_174 = 0;
  sStack_172 = 0;
  local_170 = 0;
  local_16e = 0;
  local_120 = (long)&local_118 + 4;
  uStack_214 = 0;
  uStack_212 = 0;
  local_158 = 0;
  local_f8 = (long)&local_f0 + 4;
  local_148 = 0;
  local_138 = 0;
  lStack_238 = (long)&local_230 + 4;
  local_130 = 0;
  local_128 = 0;
  local_200 = (long)&uStack_1f8 + 4;
  local_118 = 0;
  local_110 = 0;
  uStack_1f8 = 0;
  local_1f0 = (long)&uStack_1e8 + 4;
  uStack_104 = 0;
  sStack_102 = 0;
  uStack_100 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_fc = 0;
  uStack_1e8 = 0;
  local_1d0 = (long)&uStack_1c8 + 4;
  local_f0 = 0;
  local_e8 = 0;
  uStack_1c8 = 0;
  local_1a8 = (long)&uStack_1a0 + 4;
  local_e4 = 0;
  uStack_208 = 0;
  sStack_21c = 0;
  sStack_21a = 0;
  sStack_218 = 0;
  sStack_216 = 0;
  sStack_224 = 0;
  sStack_222 = 0;
  sStack_220 = 0;
  sStack_21e = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  local_1c0 = 0;
  uStack_1b0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1ac = 0;
  uStack_1a0 = 0;
  local_198 = 0;
  local_194 = 0;
                    /* try { // try from 00d312a8 to 00d312b3 has its CatchHandler @ 00d31d5c */
  sStack_1b4 = sStack_21c;
  sStack_1b2 = sStack_21a;
  FUN_00c38a24(local_2f0,lVar1);
  if (*(long *)(param_1 + 0x1378) != 0) {
                    /* try { // try from 00d312c0 to 00d31803 has its CatchHandler @ 00d31d74 */
    FUN_00d83bfc(*(long *)(param_1 + 0x1378) + 8,&local_190);
  }
  if (*(long *)(param_1 + 0x14e0) != 0) {
    FUN_00d83bfc(*(long *)(param_1 + 0x14e0) + 8,&local_240);
  }
  if (((((((int)local_180 == 0 && iStack_178 == 0) && (sStack_174 == 0)) && (sStack_172 == 0)) &&
       ((local_170 == 0 && (local_16e == 0)))) &&
      ((local_16c == 0 && ((local_16a == 0 && (sStack_168 == 0)))))) && (sStack_166 == 0)) {
    if ((((((int)local_230 == 0) && (local_228 == 0)) && (sStack_224 == 0)) &&
        (((sStack_222 == 0 && (sStack_220 == 0)) &&
         ((sStack_21e == 0 && ((sStack_21c == 0 && (sStack_21a == 0)))))))) &&
       ((sStack_218 == 0 && (sStack_216 == 0)))) {
      uStack_348 = &uStack_33c;
      local_320 = (long)&uStack_318 + 4;
      uStack_338 = 0;
      local_340 = 0;
      uStack_33c = 0;
      uStack_324 = 0;
      uStack_322 = 0;
      local_350 = 0;
      local_310 = (long)&uStack_308 + 4;
      uStack_318 = 0;
      local_300 = (long)&uStack_2f8 + 4;
      uStack_308 = 0;
      uStack_2f8 = 0;
      uStack_32c = 0;
      local_32a = 0;
      uStack_328 = 0;
      uStack_334 = 0;
      sStack_332 = 0;
      uStack_330 = 0;
      local_2f0[0] = 0;
      FUN_0121cd54(auStack_2e8,(ulong)&local_350 | 8,0,0x7fffffff);
      uStack_2d0 = CONCAT24(uStack_32c,uStack_330);
      local_2d8 = CONCAT26(sStack_332,CONCAT24(uStack_334,uStack_338));
      sStack_2ca = local_32a;
      uStack_2c8 = (undefined6)(CONCAT26(uStack_324,CONCAT42(uStack_328,local_32a)) >> 0x10);
      FUN_0121cd54(auStack_2c0,&local_320,0,0x7fffffff);
      FUN_0121cd54(auStack_2b0,&local_310,0,0x7fffffff);
      FUN_0121cd54(auStack_2a0,&local_300,0,0x7fffffff);
      FUN_0121c4d4(&local_300);
      FUN_0121c4d4(&local_310);
      FUN_0121c4d4(&local_320);
      FUN_0121c4d4((ulong)&local_350 | 8);
    }
    else {
      local_2f0[0] = (undefined4)local_240;
                    /* try { // try from 00d31ccc to 00d31d27 has its CatchHandler @ 00d31d74 */
      FUN_0121cbc8(auStack_2e8,(ulong)&local_240 | 8,0,0x7fffffff);
      uStack_2d0 = CONCAT24(sStack_21c,CONCAT22(sStack_21e,sStack_220));
      local_2d8 = CONCAT26(sStack_222,CONCAT24(sStack_224,local_228));
      sStack_2ca = sStack_21a;
      uStack_2c8 = (undefined6)
                   (CONCAT26(uStack_214,CONCAT24(sStack_216,CONCAT22(sStack_218,sStack_21a))) >>
                   0x10);
      FUN_0121cbc8(auStack_2c0,&local_210,0,0x7fffffff);
      FUN_0121cbc8(auStack_2b0,&local_200,0,0x7fffffff);
      FUN_0121cbc8(auStack_2a0,&local_1f0,0,0x7fffffff);
    }
  }
  else {
    local_2f0[0] = (undefined4)local_190;
    FUN_0121cbc8(auStack_2e8,(ulong)&local_190 | 8,0,0x7fffffff);
    uStack_2d0 = CONCAT24(local_16c,CONCAT22(local_16e,local_170));
    local_2d8 = CONCAT26(sStack_172,CONCAT24(sStack_174,iStack_178));
    sStack_2ca = local_16a;
    uStack_2c8 = (undefined6)
                 (CONCAT26(uStack_164,CONCAT24(sStack_166,CONCAT22(sStack_168,local_16a))) >> 0x10);
    FUN_0121cbc8(auStack_2c0,&local_160,0,0x7fffffff);
    FUN_0121cbc8(auStack_2b0,&local_150,0,0x7fffffff);
    FUN_0121cbc8(auStack_2a0,&local_140,0,0x7fffffff);
  }
  local_288 = local_128 | local_1d8 & 1;
  local_290 = CONCAT11(local_130._1_1_ != '\0' | local_1e0._1_1_ & 1,
                       (char)local_130 != '\0' | (byte)local_1e0 & 1);
  if (local_128 == 0) {
    if (local_1d8 == 0) {
      local_350 = (long)&uStack_348 + 4;
      lVar12 = (long)&local_320 + 4;
      local_340 = 0;
      uStack_32c = 0;
      uStack_334 = 0;
      sStack_332 = 0;
      uStack_330 = 0;
      uStack_33c = 0;
      uStack_338 = 0;
      uStack_348 = (undefined4 *)0x0;
      uStack_328 = (undefined4)lVar12;
      uStack_324 = (undefined2)((ulong)lVar12 >> 0x20);
      uStack_322 = (undefined2)((ulong)lVar12 >> 0x30);
      local_320 = 0;
      FUN_0121cd54(auStack_280,&local_350,0,0x7fffffff);
      uStack_268 = CONCAT24(uStack_334,uStack_338);
      local_270 = CONCAT44(uStack_33c,local_340);
      sStack_262 = sStack_332;
      uStack_260 = (undefined6)(CONCAT26(uStack_32c,CONCAT42(uStack_330,sStack_332)) >> 0x10);
      FUN_0121cd54(auStack_258,&uStack_328,0,0x7fffffff);
      FUN_0121c4d4(&uStack_328);
      FUN_0121c4d4(&local_350);
      iVar2 = *(int *)(param_1 + 0x1648);
      goto joined_r0x00d316f8;
    }
    FUN_0121cbc8(auStack_280,&local_1d0,0,0x7fffffff);
    uStack_268 = CONCAT24(sStack_1b4,uStack_1b8);
    local_270 = CONCAT44(uStack_1bc,local_1c0);
    sStack_262 = sStack_1b2;
    uStack_260 = (undefined6)(CONCAT26(uStack_1ac,CONCAT42(uStack_1b0,sStack_1b2)) >> 0x10);
    FUN_0121cbc8(auStack_258,&local_1a8,0,0x7fffffff);
  }
  else {
    FUN_0121cbc8(auStack_280,&local_120,0,0x7fffffff);
    uStack_268 = CONCAT24(uStack_104,uStack_108);
    local_270 = CONCAT44(uStack_10c,local_110);
    sStack_262 = sStack_102;
    uStack_260 = (undefined6)(CONCAT26(uStack_fc,CONCAT42(uStack_100,sStack_102)) >> 0x10);
    FUN_0121cbc8(auStack_258,&local_f8,0,0x7fffffff);
  }
  iVar2 = *(int *)(param_1 + 0x1648);
joined_r0x00d316f8:
  if (iVar2 == 0) {
    local_248 = 0;
  }
  else {
    lVar12 = 0;
    iVar11 = 0;
    iVar10 = 0;
    iVar8 = 0;
    do {
      iVar3 = *(int *)(*(long *)((param_1 + 0x1653U & 0xfffffffffffffff8) + (long)iVar2 * 8 + -8 +
                                lVar12 * 8) + 0x78);
      if (iVar3 == 2) {
        iVar8 = iVar8 + 1;
      }
      else if (iVar3 == 1) {
        iVar11 = iVar11 + 1;
      }
      else if (iVar3 == 0) {
        iVar10 = iVar10 + 1;
      }
      lVar12 = lVar12 + -1;
    } while (iVar2 + (int)lVar12 != 0);
    if (iVar11 == iVar2) {
      local_248 = 2;
    }
    else if (iVar10 == 0) {
      local_248 = 2;
      if (iVar8 == iVar2) {
        local_248 = 3;
      }
    }
    else {
      local_248 = 1;
    }
  }
  local_244 = FUN_00d48ac4(param_1 + 0x1268);
  local_244 = local_244 & 1;
  uVar6 = FUN_00d489ec(local_2f0,lVar1);
  if ((uVar6 & 1) == 0) {
    *(undefined4 *)(param_1 + 0xd78) = local_2f0[0];
    FUN_0121cbc8(param_1 + 0xd80,auStack_2e8,0,0x7fffffff);
    *(ulong *)(param_1 + 0xd98) = CONCAT26(sStack_2ca,uStack_2d0);
    *(undefined8 *)(param_1 + 0xd90) = local_2d8;
    *(ulong *)(param_1 + 0xd9e) = CONCAT62(uStack_2c8,sStack_2ca);
    FUN_0121cbc8(param_1 + 0xda8,auStack_2c0,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0xdb8,auStack_2b0,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0xdc8,auStack_2a0,0,0x7fffffff);
    *(undefined2 *)(param_1 + 0xdd8) = local_290;
    *(byte *)(param_1 + 0xde0) = local_288;
    FUN_0121cbc8(param_1 + 0xde8,auStack_280,0,0x7fffffff);
    *(ulong *)(param_1 + 0xe00) = CONCAT26(sStack_262,uStack_268);
    *(undefined8 *)(param_1 + 0xdf8) = local_270;
    *(ulong *)(param_1 + 0xe06) = CONCAT62(uStack_260,sStack_262);
    FUN_0121cbc8(param_1 + 0xe10,auStack_258,0,0x7fffffff);
    *(undefined4 *)(param_1 + 0xe20) = local_248;
    *(byte *)(param_1 + 0xe24) = local_244;
                    /* try { // try from 00d31814 to 00d3183f has its CatchHandler @ 00d31d58 */
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_350,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x19b20000002a,
                 param_1 + 0x10,0,uVar7);
    if (local_350 != 0) {
      uVar4 = *(uint *)(param_1 + 0x988);
      if (uVar4 < 7) {
        local_a0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar4];
        uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar4 * 4);
      }
      else {
        uVar9 = 3;
        local_a0 = &DAT_002873af;
      }
      uStack_98 = CONCAT44(uStack_98._4_4_,uVar9);
      uStack_88 = 3;
      local_80 = "State";
      uStack_78 = 5;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d318ac to 00d319d7 has its CatchHandler @ 00d31d64 */
      FUN_008bcf9c(&local_350,&local_80,&local_90,&local_a0);
      lVar12 = local_350;
      local_e0 = &DAT_0029b1fb;
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      lVar12 = lVar12 + 0x40;
      local_b0 = local_80;
      FUN_0117db64(lVar12,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x27;
      local_c0 = "Rtp::Session::collectNatTraversalStatus";
      local_d0 = local_90;
      FUN_0117d7a0(lVar12,&local_c0,&local_d0);
      FUN_0117dc58(lVar12,&local_e0);
      lVar12 = local_350;
      local_e0 = &DAT_0029b1fb;
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8._0_4_ = uStack_78;
      uStack_a8._4_4_ = uStack_74;
      lVar12 = lVar12 + 0x40;
      local_b0 = local_80;
      FUN_0117db64(lVar12,&local_b0);
      uStack_c8._0_4_ = uStack_88;
      uStack_c8._4_4_ = uStack_84;
      local_b8 = 0x1e;
      local_c0 = "\nNAT traversal status changed.";
      local_d0 = local_90;
      FUN_0117d7a0(lVar12,&local_c0,&local_d0);
      FUN_0117dc58(lVar12,&local_e0);
      local_a0 = (undefined *)((long)&uStack_98 + 4);
      uStack_98 = 0;
                    /* try { // try from 00d319e4 to 00d319ef has its CatchHandler @ 00d31d44 */
      FUN_00d06984(lVar1,&local_a0);
      local_90 = &DAT_0029b1fb;
      uStack_78 = 0xd;
      local_80 = "Local Address";
      uStack_88 = 3;
                    /* try { // try from 00d31a10 to 00d31a23 has its CatchHandler @ 00d31d40 */
      uVar7 = FUN_008ad3f0(&local_350,&local_80,&local_90,&local_a0);
      bVar5 = *(char *)(param_1 + 0xdd8) != '\0';
      local_b0 = &DAT_0027c07d;
      if (bVar5) {
        local_b0 = &DAT_00275f42;
      }
      local_80 = "Detected NAT";
      uVar9 = 2;
      if (bVar5) {
        uVar9 = 3;
      }
      local_90 = &DAT_0029b1fb;
      uStack_78 = 0xc;
      uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar9);
      uStack_88 = 3;
                    /* try { // try from 00d31a6c to 00d31a7b has its CatchHandler @ 00d31d3c */
      uVar7 = FUN_008e22fc(uVar7,&local_80,&local_90,&local_b0);
      local_90 = &DAT_0029b1fb;
      bVar5 = *(char *)(param_1 + 0xdd9) != '\0';
      local_80 = "Detected Symmetric NAT";
      local_c0 = "No";
      if (bVar5) {
        local_c0 = "Yes";
      }
      local_b8 = 2;
      if (bVar5) {
        local_b8 = 3;
      }
      uStack_78 = 0x16;
      uStack_88 = 3;
                    /* try { // try from 00d31ab4 to 00d31ac3 has its CatchHandler @ 00d31d38 */
      uVar7 = FUN_008e22fc(uVar7,&local_80,&local_90,&local_c0);
      local_90 = &DAT_0029b1fb;
      bVar5 = *(char *)(param_1 + 0xde0) != '\0';
      uStack_88 = 3;
      local_d0 = &DAT_0027c07d;
      if (bVar5) {
        local_d0 = &DAT_00275f42;
      }
      uVar9 = 2;
      if (bVar5) {
        uVar9 = 3;
      }
      local_80 = "Using Relay Server";
      uStack_78 = 0x12;
      uStack_c8 = CONCAT44(uStack_c8._4_4_,uVar9);
                    /* try { // try from 00d31afc to 00d31b0b has its CatchHandler @ 00d31d34 */
      uVar7 = FUN_008e22fc(uVar7,&local_80,&local_90,&local_d0);
      local_90 = &DAT_0029b1fb;
      uStack_78 = 0x14;
      local_80 = "Relay Server Address";
      uStack_88 = 3;
                    /* try { // try from 00d31b30 to 00d31b3b has its CatchHandler @ 00d31d30 */
      uVar7 = FUN_00a00e08(uVar7,&local_80,&local_90,param_1 + 0xde8);
                    /* try { // try from 00d31b44 to 00d31b7f has its CatchHandler @ 00d31d48 */
      FUN_00d06aa8(&local_e0,param_1 + 0xe20);
      local_90 = &DAT_0029b1fb;
      uStack_78 = 9;
      local_80 = "Ice State";
      uStack_88 = 3;
      uVar7 = FUN_008bcf9c(uVar7,&local_80,&local_90,&local_e0);
      local_90 = &DAT_0029b1fb;
      bVar5 = *(char *)(param_1 + 0xe24) != '\0';
      uStack_88 = 3;
      local_360 = &DAT_0027c07d;
      if (bVar5) {
        local_360 = &DAT_00275f42;
      }
      local_358 = 2;
      if (bVar5) {
        local_358 = 3;
      }
      local_80 = "Ice Found Some Valid Pair";
      uStack_78 = 0x19;
                    /* try { // try from 00d31bb8 to 00d31bc7 has its CatchHandler @ 00d31d2c */
      FUN_008e22fc(uVar7,&local_80,&local_90,&local_360);
      FUN_0121c4d4(&local_a0);
    }
    FUN_0109275c(&local_350);
  }
  FUN_0121c4d4(auStack_258);
  FUN_0121c4d4(auStack_280);
  FUN_0121c4d4(auStack_2a0);
  FUN_0121c4d4(auStack_2b0);
  FUN_0121c4d4(auStack_2c0);
  FUN_0121c4d4(auStack_2e8);
  FUN_0121c4d4(&local_1a8);
  FUN_0121c4d4(&local_1d0);
  FUN_0121c4d4(&local_1f0);
  FUN_0121c4d4(&local_200);
  FUN_0121c4d4(&local_210);
  FUN_0121c4d4((ulong)&local_240 | 8);
  FUN_0121c4d4(&local_f8);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(&local_140);
  FUN_0121c4d4(&local_150);
  FUN_0121c4d4(&local_160);
  FUN_0121c4d4((ulong)&local_190 | 8);
  return ~uVar6 & 1;
}

