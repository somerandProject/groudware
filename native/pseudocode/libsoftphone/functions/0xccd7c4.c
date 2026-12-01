// rea decompile_all
// name: FUN_00ccd7c4
// address: 0xccd7c4
// body: available
// range: 0xccd7c4-0xcce0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ccdf80) */
/* WARNING: Removing unreachable block (ram,0x00ccdf98) */

void FUN_00ccd7c4(long param_1)

{
  undefined **ppuVar1;
  char *pcVar2;
  ulong uVar3;
  undefined **ppuVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  long *plVar9;
  code *pcVar10;
  undefined4 *puVar11;
  void *pvVar12;
  long lVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  undefined4 *local_2b8;
  int local_2b0;
  char *local_2a8;
  undefined4 local_2a0;
  undefined4 *local_298;
  undefined4 local_290;
  char *local_288;
  undefined4 local_280;
  undefined4 *local_278;
  undefined4 local_270;
  char *local_268;
  undefined4 local_260;
  undefined4 *local_258;
  undefined4 local_250;
  char *local_248;
  undefined4 local_240;
  uint *local_238;
  int local_230;
  char *local_228;
  undefined4 local_220;
  undefined4 *local_218;
  int local_210;
  char *local_208;
  undefined4 local_200;
  undefined4 *local_1f8;
  undefined4 local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  undefined4 *local_1d8;
  undefined4 local_1d0;
  char *local_1c8;
  undefined4 local_1c0;
  undefined4 *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  undefined1 *local_198;
  undefined8 uStack_190;
  char *local_188;
  undefined4 local_180;
  undefined **local_178;
  undefined1 local_170 [8];
  undefined8 uStack_168;
  undefined4 local_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined2 uStack_15a;
  undefined4 uStack_158;
  undefined1 uStack_154;
  undefined1 uStack_153;
  undefined2 uStack_152;
  undefined8 local_150;
  undefined4 uStack_148;
  uint uStack_144;
  undefined8 local_140;
  int iStack_138;
  uint uStack_134;
  long local_130;
  undefined8 uStack_128;
  undefined4 *local_120;
  undefined8 uStack_118;
  undefined4 *local_110;
  undefined8 uStack_108;
  undefined4 *local_100;
  undefined8 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  undefined4 *local_e0;
  int local_d8;
  undefined1 local_d4 [4];
  undefined4 *local_d0;
  int local_c8;
  undefined1 local_c4 [4];
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined **local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char local_7c [4];
  char *local_78;
  undefined4 local_70;
  char local_6c [12];
  
  lVar13 = *(long *)(param_1 + 0xc0);
  local_a8 = 4;
  local_b0 = &DAT_00293f00;
  FUN_00cc61d0(&local_a0,lVar13,&local_b0);
  ppuVar4 = local_a0;
                    /* try { // try from 00ccd81c to 00ccd8e3 has its CatchHandler @ 00cce1a4 */
  FUN_0121cbc8(param_1 + 0x220,local_a0 + 1,0,0x7fffffff);
  iVar6 = *(int *)(ppuVar4 + 7);
  ppuVar4[0xc] = (undefined *)0x0;
  ppuVar4[0xd] = (undefined *)0x0;
  ppuVar4[0xb] = (undefined *)0x1;
  if (iVar6 == *(int *)((long)ppuVar4 + 0x3c)) {
    FUN_00cd5dcc(ppuVar4 + 6,(long)iVar6,0,param_1 + 0x128,1);
  }
  else {
    FUN_00cd1e4c(ppuVar4[6] + (long)iVar6 * 0x88,param_1 + 0x128);
    *(int *)(ppuVar4 + 7) = *(int *)(ppuVar4 + 7) + 1;
  }
  local_178 = *(undefined ***)(param_1 + 0x1e0);
  ppuVar1 = ppuVar4 + 4;
  local_170._0_4_ = *(undefined4 *)(param_1 + 0x1e8);
  FUN_00cd1588(ppuVar1,&local_178);
  lVar15 = (long)*(int *)(param_1 + 500);
  if (*(int *)(param_1 + 500) < *(int *)(param_1 + 0x1d8)) {
    iVar6 = *(int *)(ppuVar4 + 5);
    lVar13 = *(long *)(param_1 + 0x1d0) + lVar15 * 0x88;
    if (iVar6 == *(int *)((long)ppuVar4 + 0x2c)) {
      FUN_00cd5dcc(ppuVar1,(long)iVar6,0,lVar13,1);
    }
    else {
                    /* try { // try from 00ccd994 to 00ccd99b has its CatchHandler @ 00cce1a4 */
      FUN_00cd1e4c(*ppuVar1 + (long)iVar6 * 0x88,lVar13);
      *(int *)(ppuVar4 + 5) = *(int *)(ppuVar4 + 5) + 1;
    }
  }
  else {
    lVar16 = *(long *)(lVar13 + 0x28);
    local_100 = (undefined4 *)0x0;
    local_f8 = 0;
    uStack_134 = 0;
    lVar13 = (long)&local_150 + 4;
    uStack_148 = 0;
    local_150 = (uint *)0x0;
    local_160 = 0;
    uStack_15b = 0;
    uStack_15a = 0;
    local_130 = (long)&uStack_128 + 4;
    local_120 = (undefined4 *)((long)&uStack_118 + 4);
    uStack_158 = (undefined4)lVar13;
    uStack_154 = (undefined1)((ulong)lVar13 >> 0x20);
    uStack_153 = (undefined1)((ulong)lVar13 >> 0x28);
    uStack_152 = (undefined2)((ulong)lVar13 >> 0x30);
    local_110 = (undefined4 *)((long)&uStack_108 + 4);
    local_140._4_4_ = 0;
    iStack_138 = 0;
    uStack_144 = 0;
    local_140._0_4_ = 0;
    uStack_128 = 0;
    local_178 = (undefined **)(local_170 + 4);
    uStack_168 = &uStack_15c;
    uStack_118 = 0;
    uStack_108 = 0;
    local_170 = (undefined1  [8])0x0;
    uStack_15c = 0;
    if (*(int *)(ppuVar4 + 5) == *(int *)((long)ppuVar4 + 0x2c)) {
                    /* try { // try from 00ccd974 to 00ccd983 has its CatchHandler @ 00cce0e8 */
      FUN_00cd3448(ppuVar1,*(int *)(ppuVar4 + 5),0,&local_178);
    }
    else {
                    /* try { // try from 00ccd9ac to 00ccd9b7 has its CatchHandler @ 00cce0e8 */
      FUN_00cd3324(ppuVar1,&local_178);
    }
    puVar14 = ppuVar4[4];
    lVar13 = (long)*(int *)(ppuVar4 + 5) + -1;
    FUN_00cd09cc(&local_100);
    FUN_0121c4d4(&local_110);
    FUN_0121c4d4(&local_120);
    FUN_0121c4d4(&local_130);
    FUN_0121c4d4(&uStack_158);
    FUN_0121c4d4(&uStack_168);
    FUN_0121c4d4(&local_178);
    bVar5 = *(char *)(lVar16 + lVar15 * 0x38) != '\0';
    pcVar2 = &DAT_002b13d7;
    if (bVar5) {
      pcVar2 = "msrps";
    }
    uVar8 = 4;
    if (bVar5) {
      uVar8 = 5;
    }
                    /* try { // try from 00ccda44 to 00ccda4b has its CatchHandler @ 00cce0e0 */
    local_178 = (undefined **)pcVar2;
    local_170._0_4_ = uVar8;
    FUN_0121cc9c(puVar14 + lVar13 * 0x88,&local_178);
    lVar16 = lVar16 + lVar15 * 0x38;
    puVar11 = *(undefined4 **)(lVar16 + 8);
    local_b8 = *(undefined4 *)(lVar16 + 0x10);
    local_c0 = &DAT_002bc31a;
    if (puVar11 != (undefined4 *)0x0) {
      local_c0 = puVar11;
    }
                    /* try { // try from 00ccda6c to 00ccda7f has its CatchHandler @ 00cce0d8 */
    FUN_010a4c58(&local_178,&local_c0,0xb27);
    FUN_0121cd54(puVar14 + lVar13 * 0x88 + 0x20,&local_178,0,0x7fffffff);
    *(ulong *)(puVar14 + lVar13 * 0x88 + 0x38) =
         CONCAT26(uStack_15a,CONCAT15(uStack_15b,CONCAT14(uStack_15c,local_160)));
    *(undefined1 **)(puVar14 + lVar13 * 0x88 + 0x30) = uStack_168;
    *(ulong *)(puVar14 + lVar13 * 0x88 + 0x3e) =
         CONCAT17(uStack_153,CONCAT16(uStack_154,CONCAT42(uStack_158,uStack_15a)));
    FUN_0121cd54(puVar14 + lVar13 * 0x88 + 0x48,&local_150,0,0x7fffffff);
    FUN_0121c4d4(&local_150);
    FUN_0121c4d4(&local_178);
    local_178 = (undefined **)&DAT_0028b241;
    local_170._0_4_ = 3;
                    /* try { // try from 00ccdaf0 to 00ccdaf7 has its CatchHandler @ 00cce0d0 */
    FUN_0121cc9c(puVar14 + lVar13 * 0x88 + 0x68,&local_178);
  }
  local_150 = &uStack_144;
  local_140 = &uStack_134;
  uStack_158 = 0;
  local_130 = (long)&uStack_128 + 4;
  local_e0 = (undefined4 *)local_d4;
  uStack_154 = 0;
  lVar13 = *(long *)(param_1 + 0x1f8);
  local_120 = (undefined4 *)((long)&uStack_118 + 4);
  local_170 = (undefined1  [8])((long)&uStack_168 + 4);
  uStack_148 = 0;
  local_110 = (undefined4 *)((long)&uStack_108 + 4);
  uStack_144 = uStack_144 & 0xffffff00;
  iStack_138 = 0;
  local_100 = (undefined4 *)((long)&local_f8 + 4);
  uStack_134 = uStack_134 & 0xffffff00;
  local_f0 = (undefined4 *)local_e4;
  uStack_128 = uStack_128 & 0xffffff0000000000;
  local_d0 = (undefined4 *)local_c4;
  uStack_118 = uStack_118 & 0xffffff0000000000;
  uStack_108 = uStack_108 & 0xffffff0000000000;
  local_f8 = local_f8 & 0xffffff0000000000;
  local_e8 = 0;
  local_e4[0] = 0;
  local_d8 = 0;
  local_d4[0] = 0;
  local_c8 = 0;
  local_c4[0] = 0;
  local_178 = &PTR_FUN_013f4000;
  uStack_168 = (undefined1 *)((ulong)uStack_168 & 0xffffff0000000000);
  uVar8 = *(undefined4 *)(ppuVar4 + 0x11);
  local_160 = SUB84(&uStack_154,0);
  uStack_15c = (undefined1)((ulong)&uStack_154 >> 0x20);
  uStack_15b = (undefined1)((ulong)&uStack_154 >> 0x28);
  uStack_15a = (undefined2)((ulong)&uStack_154 >> 0x30);
  local_78 = local_6c;
  pcVar2 = "";
  if (ppuVar4[0x10] != (char *)0x0) {
    pcVar2 = ppuVar4[0x10];
  }
  local_70 = 0;
  local_6c[0] = '\0';
                    /* try { // try from 00ccdbf8 to 00ccdc13 has its CatchHandler @ 00cce198 */
  FUN_00cc3abc(ppuVar4[4] + (long)*(int *)(ppuVar4 + 5) * 0x88 + -0x88,&local_78);
  FUN_0121c350(&local_188,&local_78,0,0x7fffffff);
  FUN_0121c4d4(&local_78);
  local_198 = (undefined1 *)((long)&uStack_190 + 4);
  plVar9 = *(long **)(lVar13 + 0x40);
  local_88 = "";
  if (local_188 != (char *)0x0) {
    local_88 = local_188;
  }
  uStack_190 = 0;
  pcVar10 = (code *)*plVar9;
  uVar3 = plVar9[1];
  plVar9 = (long *)(lVar13 + ((long)uVar3 >> 1));
  if ((uVar3 & 1) != 0) {
    pcVar10 = *(code **)(pcVar10 + *plVar9);
  }
  local_80 = local_180;
  local_90 = 0;
                    /* try { // try from 00ccdc6c to 00ccdc7f has its CatchHandler @ 00cce13c */
  local_98 = local_198;
  local_78 = pcVar2;
  local_70 = uVar8;
  (*pcVar10)(plVar9,&local_178,&local_78,&local_88,&local_98);
  FUN_0121c4d4(&local_198);
  FUN_0121c4d4(&local_188);
  if (local_c8 != 0) {
    local_88 = local_7c;
    local_80 = 0;
    local_7c[0] = '\0';
    local_1a8 = "Digest username=";
    local_1a0 = 0x10;
                    /* try { // try from 00ccdcc0 to 00ccdceb has its CatchHandler @ 00cce164 */
    uVar7 = FUN_0121d03c(&local_88,&local_1a8);
    local_1b8 = &DAT_002bc31a;
    if (local_170 != (undefined1  [8])0x0) {
      local_1b8 = (undefined4 *)local_170;
    }
    local_1b0 = (undefined4)uStack_168;
    uVar7 = FUN_0121d03c(uVar7,&local_1b8);
    local_1c0 = 8;
    local_1c8 = ", realm=";
                    /* try { // try from 00ccdd00 to 00ccdd27 has its CatchHandler @ 00cce160 */
    uVar7 = FUN_0121d03c(uVar7,&local_1c8);
    puVar11 = (undefined4 *)CONCAT26(uStack_15a,CONCAT15(uStack_15b,CONCAT14(uStack_15c,local_160)))
    ;
    local_1d8 = &DAT_002bc31a;
    if (puVar11 != (undefined4 *)0x0) {
      local_1d8 = puVar11;
    }
    local_1d0 = uStack_158;
    uVar7 = FUN_0121d03c(uVar7,&local_1d8);
    local_1e0 = 8;
    local_1e8 = ", nonce=";
                    /* try { // try from 00ccdd3c to 00ccdd63 has its CatchHandler @ 00cce15c */
    uVar7 = FUN_0121d03c(uVar7,&local_1e8);
    local_1f8 = &DAT_002bc31a;
    if (local_120 != (undefined4 *)0x0) {
      local_1f8 = local_120;
    }
    local_1f0 = (undefined4)uStack_118;
    uVar7 = FUN_0121d03c(uVar7,&local_1f8);
    local_200 = 0xb;
    local_208 = ", response=";
                    /* try { // try from 00ccdd78 to 00ccdd9f has its CatchHandler @ 00cce158 */
    uVar7 = FUN_0121d03c(uVar7,&local_208);
    local_218 = &DAT_002bc31a;
    if (local_d0 != (undefined4 *)0x0) {
      local_218 = local_d0;
    }
    local_210 = local_c8;
    FUN_0121d03c(uVar7,&local_218);
    if (iStack_138 != 0) {
      local_220 = 0xc;
      local_228 = ", algorithm=";
                    /* try { // try from 00ccddbc to 00ccdde7 has its CatchHandler @ 00cce138 */
      uVar7 = FUN_0121d03c(&local_88,&local_228);
      local_238 = &DAT_002bc31a;
      if (local_140 != (uint *)0x0) {
        local_238 = local_140;
      }
      local_230 = iStack_138;
      FUN_0121d03c(uVar7,&local_238);
    }
    local_240 = 9;
    local_248 = ", cnonce=";
                    /* try { // try from 00ccddfc to 00ccde27 has its CatchHandler @ 00cce154 */
    uVar7 = FUN_0121d03c(&local_88,&local_248);
    local_258 = &DAT_002bc31a;
    if (local_f0 != (undefined4 *)0x0) {
      local_258 = local_f0;
    }
    local_250 = local_e8;
    FUN_0121d03c(uVar7,&local_258);
    if ((int)uStack_108 != 0) {
      local_260 = 9;
      local_268 = ", opaque=";
                    /* try { // try from 00ccde44 to 00ccde6f has its CatchHandler @ 00cce134 */
      uVar7 = FUN_0121d03c(&local_88,&local_268);
      local_278 = &DAT_002bc31a;
      if (local_110 != (undefined4 *)0x0) {
        local_278 = local_110;
      }
      local_270 = (int)uStack_108;
      FUN_0121d03c(uVar7,&local_278);
    }
    local_280 = 6;
    local_288 = ", qop=";
                    /* try { // try from 00ccde84 to 00ccdeaf has its CatchHandler @ 00cce150 */
    uVar7 = FUN_0121d03c(&local_88,&local_288);
    local_298 = &DAT_002bc31a;
    if (local_100 != (undefined4 *)0x0) {
      local_298 = local_100;
    }
    local_290 = (undefined4)local_f8;
    FUN_0121d03c(uVar7,&local_298);
    if (local_d8 != 0) {
      local_2a0 = 5;
      local_2a8 = ", nc=";
                    /* try { // try from 00ccdecc to 00ccdef7 has its CatchHandler @ 00cce130 */
      uVar7 = FUN_0121d03c(&local_88,&local_2a8);
      local_2b8 = &DAT_002bc31a;
      if (local_e0 != (undefined4 *)0x0) {
        local_2b8 = local_e0;
      }
      local_2b0 = local_d8;
      FUN_0121d03c(uVar7,&local_2b8);
    }
    ppuVar4 = local_a0;
    local_78 = "";
    if (local_88 != (char *)0x0) {
      local_78 = local_88;
    }
    local_70 = local_80;
                    /* try { // try from 00ccdf14 to 00ccdf1b has its CatchHandler @ 00cce12c */
    uVar7 = FUN_0121b4a8(&local_78);
    local_70 = 0xd;
    local_78 = "Authorization";
                    /* try { // try from 00ccdf38 to 00ccdf3f has its CatchHandler @ 00cce0f8 */
    lVar13 = FUN_00a5efbc(ppuVar4 + 0xe,&local_78);
    lVar15 = *(long *)(lVar13 + 8);
    *(undefined8 *)(lVar13 + 8) = uVar7;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar12 = (void *)(lVar15 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar6 == 1) {
        operator_delete__(pvVar12);
      }
    }
    FUN_0121c4d4(&local_88);
  }
  local_178 = &PTR_FUN_013f4000;
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_110);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(&local_140);
  FUN_0121c4d4(&local_150);
  FUN_0121c4d4(&local_160);
  FUN_0121c4d4(local_170);
  lVar13 = *(long *)(param_1 + 0xc0);
  if (*(int *)(lVar13 + 0x160) == 3) {
    local_178 = local_a0;
                    /* try { // try from 00cce02c to 00cce037 has its CatchHandler @ 00cce0ac */
    FUN_00cc64c0(lVar13 + 0x1a0,&local_178);
    if (local_178 != (undefined **)0x0) {
      (**(code **)(*local_178 + 8))();
    }
    local_178 = (undefined **)0xffffffffffffffff;
    if (*(int *)(lVar13 + 0x1b4) - *(int *)(lVar13 + 0x1b0) == 1) {
      FUN_00cc6610(lVar13);
      FUN_00cc702c(lVar13);
    }
  }
  else if (local_a0 != (undefined **)0x0) {
    (**(code **)(*local_a0 + 8))();
  }
  return;
}

