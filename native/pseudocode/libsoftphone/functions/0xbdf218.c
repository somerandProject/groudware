// rea decompile_all
// name: FUN_00bdf218
// address: 0xbdf218
// body: available
// range: 0xbdf218-0xbdfbcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bdf218(undefined8 param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  void *pvVar13;
  long *plVar14;
  size_t __n;
  long lVar15;
  long lVar16;
  long *plVar17;
  undefined4 *local_2b0;
  int local_2a8;
  char *local_2a0;
  undefined8 uStack_298;
  undefined4 *local_290;
  int local_288;
  char *local_280;
  undefined8 uStack_278;
  undefined4 *local_270;
  int local_268;
  char *local_260;
  undefined8 uStack_258;
  char *local_250;
  int local_248;
  char *local_240;
  undefined8 uStack_238;
  char *local_228;
  undefined8 local_220;
  undefined4 local_218;
  undefined4 uStack_214;
  int local_210;
  int iStack_20c;
  undefined3 uStack_208;
  undefined1 local_205;
  undefined7 uStack_204;
  undefined1 local_1fd;
  undefined7 uStack_1fc;
  undefined1 local_1f5;
  long *local_1f0;
  long *local_1e8;
  char *local_1e0;
  long *local_1d8;
  undefined8 local_1d0;
  char *local_1c8;
  uint local_1c0;
  undefined4 uStack_1bc;
  undefined7 uStack_1b8;
  undefined1 local_1b1;
  undefined4 local_1b0;
  undefined3 uStack_1ac;
  undefined1 local_1a9;
  undefined7 local_1a8;
  undefined1 uStack_1a1;
  undefined7 uStack_1a0;
  undefined1 local_199;
  undefined7 local_198;
  undefined1 uStack_191;
  undefined7 uStack_190;
  undefined1 local_189;
  undefined7 local_188;
  undefined1 uStack_181;
  undefined7 uStack_180;
  undefined1 local_179;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined7 uStack_160;
  undefined1 local_159;
  undefined7 uStack_158;
  undefined1 local_151;
  undefined4 local_150;
  undefined7 uStack_14c;
  undefined1 local_145;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  undefined1 auStack_e0 [16];
  char *local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [16];
  void *local_b0;
  ulong local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  void *local_90;
  undefined8 local_88;
  
  FUN_00c71034(auStack_c0);
                    /* try { // try from 00bdf248 to 00bdf25b has its CatchHandler @ 00bdfc70 */
  local_1c0 = __strlen_chk("eventHistory_duplicate.db",0x1a);
  local_1c0 = local_1c0 & ((int)local_1c0 >> 0x1f ^ 0xffffffffU);
  local_1c8 = "eventHistory_duplicate.db";
                    /* try { // try from 00bdf268 to 00bdf277 has its CatchHandler @ 00bdfc68 */
  FUN_00963450(auStack_c0,&local_1c8);
  local_a0 = local_94;
  local_98 = 0;
  local_94[0] = 0;
  FUN_0121c688(&local_a0,auStack_c0);
  local_90 = local_b0;
  local_88 = local_a8;
  local_b0 = (void *)0xffffffffffffffff;
  local_a8 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_c0);
  local_228 = (char *)((long)&local_220 + 4);
  local_d0 = (char *)0x0;
  local_c8 = 0;
  local_220 = 0;
                    /* try { // try from 00bdf2d8 to 00bdf2e3 has its CatchHandler @ 00bdfc58 */
  FUN_010816cc(&local_a0,&local_228,local_88 & 0xffffffff);
  local_1c8 = "";
  if (local_228 != (char *)0x0) {
    local_1c8 = local_228;
  }
  local_1c0 = (int)local_220;
                    /* try { // try from 00bdf304 to 00bdf30f has its CatchHandler @ 00bdfc54 */
  FUN_0107f9d0(&local_1c8,&local_d0);
  FUN_0121c4d4(&local_228);
  local_1c8 = DAT_014696d0;
  local_1c0 = DAT_014696d8;
                    /* try { // try from 00bdf330 to 00bdf33b has its CatchHandler @ 00bdfc4c */
  FUN_0121c414(auStack_e0,&local_1c8);
  pcVar6 = local_d0;
  uVar7 = (undefined4)local_c8;
                    /* try { // try from 00bdf344 to 00bdf357 has its CatchHandler @ 00bdfc3c */
  FUN_0121c350(&local_1c8,auStack_e0,0,0x7fffffff);
  local_228 = pcVar6;
  local_220 = CONCAT44(local_220._4_4_,uVar7);
                    /* try { // try from 00bdf360 to 00bdf377 has its CatchHandler @ 00bdfc2c */
  iVar10 = FUN_00bddb84(param_1,
                        "INSERT INTO applicationBackup(storageType, storageData) VALUES(?, ?)",
                        &local_1c8,&local_228);
  FUN_0121c4d4(&local_1c8);
  FUN_0121c4d4(auStack_e0);
  if (iVar10 != 0) goto LAB_00bdfb0c;
  local_150 = 0;
  uStack_14c = 0x10001000000;
  local_100 = local_f4;
  local_1c8 = (char *)0x0;
  local_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  local_1b1 = 1;
  uStack_1ac = 0;
  local_1a8 = 0;
  uStack_1a1 = 0;
  uStack_1a0 = 0;
  local_199 = 1;
  local_198 = 0;
  uStack_191 = 0;
  uStack_190 = 0;
  local_189 = 1;
  local_188 = 0;
  uStack_181 = 0;
  uStack_180 = 0;
  local_179 = 1;
  uStack_158 = 0;
  uStack_170 = 0;
  local_178 = 0;
  uStack_160 = 0;
  local_159 = 0;
  uStack_168 = 0;
  local_151 = 1;
  local_145 = 1;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  local_f0 = local_e4;
  local_f8 = 0;
  local_f4[0] = 0;
  local_1b0 = 1;
  local_e8 = 0;
  local_1e0 = "recording";
  local_e4[0] = 0;
  local_1a9 = 0;
  local_1d8 = (long *)CONCAT44(local_1d8._4_4_,9);
                    /* try { // try from 00bdf44c to 00bdf457 has its CatchHandler @ 00bdfc24 */
  FUN_0121c414(&local_228,&local_1e0);
  local_218 = 0;
  uStack_214 = 0;
  local_210 = 0;
  iStack_20c = 0;
                    /* try { // try from 00bdf460 to 00bdf46f has its CatchHandler @ 00bdfc0c */
  FUN_006aaa40(&local_140,&local_228,0);
  if (local_210 != 0) {
    iVar10 = local_210 + -1;
    local_210 = iVar10;
    FUN_0121c4d4(CONCAT44(uStack_214,local_218) + (long)iVar10 * 0x10);
    for (; iVar10 != 0; iVar10 = iVar10 + -1) {
      lVar15 = (long)local_210;
      local_210 = (int)(lVar15 + -1);
      FUN_0121c4d4(CONCAT44(uStack_214,local_218) + (lVar15 + -1) * 0x10);
    }
  }
  pvVar13 = (void *)CONCAT44(uStack_214,local_218);
  if (iStack_20c != 0) {
    memset(pvVar13,0,(long)iStack_20c << 4);
    pvVar13 = (void *)CONCAT44(uStack_214,local_218);
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete__(pvVar13);
  }
  local_210 = 0x7fffffff;
  iStack_20c = 0x3fffffff;
  local_218 = 0xffffffff;
  uStack_214 = 0xffffffff;
  FUN_0121c4d4(&local_228);
  local_1e0 = (char *)((ulong)local_1e0 & 0xffffffff00000000);
  local_1d8 = (long *)0x0;
  local_1d0 = 0;
  local_228 = &DAT_100000000000000;
  local_220 = 0x100000000000000;
  local_218 = 1;
  uStack_214 = 0;
  local_210 = 0;
  iStack_20c = 0;
  uStack_208 = 0;
  local_205 = 1;
  uStack_1fc = 0;
  uStack_204 = 0;
  local_1fd = 0;
  local_1f5 = 1;
  local_1f0 = (long *)0x0;
  local_1e8 = (long *)0x0;
                    /* try { // try from 00bdf544 to 00bdf553 has its CatchHandler @ 00bdfbfc */
  uVar12 = (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x10))
                     (*(long **)(DAT_014693a0 + 0x6c0),&local_1e0,&local_1c8,&local_228);
  plVar17 = local_1e8;
  if (local_1e8 != (long *)0x0) {
    if ((int)local_1e8[0x14] - 1U < 2) {
                    /* try { // try from 00bdf570 to 00bdf577 has its CatchHandler @ 00bdfbdc */
      FUN_0096ea60(local_1e8);
    }
    iVar10 = *(int *)((long)plVar17 + 0xa4);
    iVar11 = iVar10 + -1;
    *(int *)((long)plVar17 + 0xa4) = iVar11;
    if (iVar11 == 0 || iVar10 < 1) {
      (**(code **)(*plVar17 + 8))(plVar17);
    }
  }
  plVar17 = local_1f0;
  if (local_1f0 != (long *)0x0) {
    if ((int)local_1f0[0x14] - 1U < 2) {
                    /* try { // try from 00bdf5b0 to 00bdf5b7 has its CatchHandler @ 00bdfbd8 */
      FUN_0096ea60(local_1f0);
    }
    iVar10 = *(int *)((long)plVar17 + 0xa4);
    iVar11 = iVar10 + -1;
    *(int *)((long)plVar17 + 0xa4) = iVar11;
    if (iVar11 == 0 || iVar10 < 1) {
      (**(code **)(*plVar17 + 8))(plVar17);
    }
  }
  if ((uVar12 & 1) == 0) {
LAB_00bdf6a8:
    iVar10 = 0;
    bVar9 = true;
  }
  else {
    if ((int)local_1d0 == 0) goto LAB_00bdf6a8;
    lVar15 = (long)(int)local_1d0 << 4;
    plVar17 = local_1d8;
    do {
      lVar16 = *plVar17;
      uStack_238 = 9;
      local_240 = "recording";
                    /* try { // try from 00bdf624 to 00bdf65f has its CatchHandler @ 00bdfc90 */
      iVar10 = FUN_006b734c(lVar16 + 0x70,&local_240);
      bVar9 = iVar10 != *(int *)(lVar16 + 0x78);
      lVar2 = 0;
      if (bVar9) {
        lVar2 = *(long *)(lVar16 + 0x70) + (long)iVar10 * 0x28 + 0x10;
      }
      puVar3 = &DAT_0145a308;
      if (bVar9) {
        puVar3 = (undefined8 *)(lVar2 + 8);
      }
      FUN_0121c350(&local_228,puVar3,0,0x7fffffff);
      if ((int)local_220 != 0) {
        local_248 = (int)local_220;
        local_250 = "";
        if (local_228 != (char *)0x0) {
          local_250 = local_228;
        }
                    /* try { // try from 00bdf67c to 00bdf68f has its CatchHandler @ 00bdfc74 */
        iVar10 = FUN_00bde160(param_1,0,&local_250,0);
        if (iVar10 != 0) {
          FUN_0121c4d4(&local_228);
          bVar9 = false;
          goto LAB_00bdf6c4;
        }
      }
      FUN_0121c4d4(&local_228);
      plVar17 = plVar17 + 2;
      lVar15 = lVar15 + -0x10;
    } while (lVar15 != 0);
    iVar10 = 0;
    bVar9 = true;
  }
LAB_00bdf6c4:
  FUN_00777e34(&local_1d8);
  FUN_006b0e70(&local_1c8);
  if (bVar9) {
    local_1c8 = (char *)0x0;
    local_1c0 = 0;
    local_1b1 = 1;
    local_199 = 1;
    local_189 = 1;
    local_179 = 1;
    local_151 = 1;
    local_145 = 1;
    local_100 = local_f4;
    uStack_1bc = 0;
    uStack_1b8 = 0;
    local_f0 = local_e4;
    uStack_1ac = 0;
    local_1a8 = 0;
    uStack_1a1 = 0;
    uStack_1a0 = 0;
    local_198 = 0;
    uStack_191 = 0;
    uStack_190 = 0;
    local_188 = 0;
    uStack_181 = 0;
    uStack_180 = 0;
    uStack_158 = 0;
    uStack_170 = 0;
    local_178 = 0;
    uStack_160 = 0;
    local_159 = 0;
    uStack_168 = 0;
    local_150 = 0;
    uStack_14c = 0x10001000000;
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    local_110 = 0;
    local_f8 = 0;
    local_f4[0] = 0;
    local_e8 = 0;
    local_e4[0] = 0;
    local_1e0 = "localThumb";
    local_1a9 = 0;
    local_1b0 = 2;
    local_1d8 = (long *)CONCAT44(local_1d8._4_4_,10);
                    /* try { // try from 00bdf794 to 00bdf79f has its CatchHandler @ 00bdfbf4 */
    FUN_0121c414(&local_228,&local_1e0);
    local_218 = 0;
    uStack_214 = 0;
    local_210 = 0;
    iStack_20c = 0;
                    /* try { // try from 00bdf7ac to 00bdf7bb has its CatchHandler @ 00bdfbe8 */
    FUN_006aaa40(&local_120,&local_228,0);
    if (local_210 != 0) {
      iVar11 = local_210 + -1;
      local_210 = iVar11;
      FUN_0121c4d4(CONCAT44(uStack_214,local_218) + (long)iVar11 * 0x10);
      for (; iVar11 != 0; iVar11 = iVar11 + -1) {
        lVar15 = (long)local_210;
        local_210 = (int)(lVar15 + -1);
        FUN_0121c4d4(CONCAT44(uStack_214,local_218) + (lVar15 + -1) * 0x10);
      }
    }
    pvVar13 = (void *)CONCAT44(uStack_214,local_218);
    if (iStack_20c != 0) {
      memset(pvVar13,0,(long)iStack_20c << 4);
      pvVar13 = (void *)CONCAT44(uStack_214,local_218);
    }
    if (pvVar13 != (void *)0x0) {
      operator_delete__(pvVar13);
    }
    local_210 = 0x7fffffff;
    iStack_20c = 0x3fffffff;
    local_218 = 0xffffffff;
    uStack_214 = 0xffffffff;
    FUN_0121c4d4(&local_228);
    local_1e0 = (char *)((ulong)local_1e0 & 0xffffffff00000000);
    local_1d8 = (long *)0x0;
    local_1d0 = 0;
    local_228 = &DAT_100000000000000;
    local_220 = 0x100000000000000;
    local_218 = 1;
    uStack_214 = 0;
    local_210 = 0;
    iStack_20c = 0;
    uStack_208 = 0;
    local_205 = 1;
    uStack_1fc = 0;
    uStack_204 = 0;
    local_1fd = 0;
    local_1f5 = 1;
    local_1f0 = (long *)0x0;
    local_1e8 = (long *)0x0;
                    /* try { // try from 00bdf888 to 00bdf897 has its CatchHandler @ 00bdfbe4 */
    uVar12 = (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x10))
                       (*(long **)(DAT_014693a0 + 0x6c0),&local_1e0,&local_1c8,&local_228);
    plVar17 = local_1e8;
    if (local_1e8 != (long *)0x0) {
      if ((int)local_1e8[0x14] - 1U < 2) {
                    /* try { // try from 00bdf8b4 to 00bdf8bb has its CatchHandler @ 00bdfbd4 */
        FUN_0096ea60(local_1e8);
      }
      iVar11 = *(int *)((long)plVar17 + 0xa4);
      iVar4 = iVar11 + -1;
      *(int *)((long)plVar17 + 0xa4) = iVar4;
      if (iVar4 == 0 || iVar11 < 1) {
        (**(code **)(*plVar17 + 8))(plVar17);
      }
    }
    plVar17 = local_1f0;
    if (local_1f0 != (long *)0x0) {
      if ((int)local_1f0[0x14] - 1U < 2) {
                    /* try { // try from 00bdf8f4 to 00bdf8fb has its CatchHandler @ 00bdfbd0 */
        FUN_0096ea60(local_1f0);
      }
      iVar11 = *(int *)((long)plVar17 + 0xa4);
      iVar4 = iVar11 + -1;
      *(int *)((long)plVar17 + 0xa4) = iVar4;
      if (iVar4 == 0 || iVar11 < 1) {
        (**(code **)(*plVar17 + 8))(plVar17);
      }
    }
    if ((uVar12 & 1) != 0) {
      if ((int)local_1d0 != 0) {
        plVar1 = local_1d8 + (long)(int)local_1d0 * 2;
        plVar17 = local_1d8;
        do {
                    /* try { // try from 00bdf964 to 00bdf967 has its CatchHandler @ 00bdfbe0 */
          plVar14 = (long *)FUN_0096f940(*plVar17);
          if ((int)plVar14[1] != 0) {
            lVar15 = (long)(int)plVar14[1] * 0x48;
            plVar14 = (long *)(*plVar14 + 0x18);
            do {
              uStack_258 = 10;
              local_260 = "localThumb";
                    /* try { // try from 00bdf9a0 to 00bdf9ff has its CatchHandler @ 00bdfc8c */
              iVar11 = FUN_006b734c(plVar14,&local_260);
              puVar5 = &DAT_0145a300;
              if (iVar11 != (int)plVar14[1]) {
                puVar5 = (undefined4 *)(*plVar14 + (long)iVar11 * 0x28 + 0x10);
              }
              if (puVar5[4] != 0) {
                local_270 = &DAT_002bc31a;
                if (*(undefined4 **)(puVar5 + 2) != (undefined4 *)0x0) {
                  local_270 = *(undefined4 **)(puVar5 + 2);
                }
                local_268 = puVar5[4];
                iVar10 = FUN_00bde160(param_1,0,&local_270,0);
                if (iVar10 != 0) goto LAB_00bdfaf8;
              }
              uStack_278 = 0xc;
              local_280 = "networkThumb";
                    /* try { // try from 00bdfa10 to 00bdfa73 has its CatchHandler @ 00bdfc88 */
              iVar11 = FUN_006b734c(plVar14,&local_280);
              puVar5 = &DAT_0145a300;
              if (iVar11 != (int)plVar14[1]) {
                puVar5 = (undefined4 *)(*plVar14 + (long)iVar11 * 0x28 + 0x10);
              }
              if (puVar5[4] != 0) {
                local_290 = &DAT_002bc31a;
                if (*(undefined4 **)(puVar5 + 2) != (undefined4 *)0x0) {
                  local_290 = *(undefined4 **)(puVar5 + 2);
                }
                local_288 = puVar5[4];
                iVar10 = FUN_00bde160(param_1,0,&local_290,0);
                if (iVar10 != 0) goto LAB_00bdfaf8;
              }
              uStack_298 = 0xb;
              local_2a0 = "contentPath";
                    /* try { // try from 00bdfa8c to 00bdfaef has its CatchHandler @ 00bdfc84 */
              iVar11 = FUN_006b734c(plVar14,&local_2a0);
              puVar5 = &DAT_0145a300;
              if (iVar11 != (int)plVar14[1]) {
                puVar5 = (undefined4 *)(*plVar14 + (long)iVar11 * 0x28 + 0x10);
              }
              if (puVar5[4] != 0) {
                local_2b0 = &DAT_002bc31a;
                if (*(undefined4 **)(puVar5 + 2) != (undefined4 *)0x0) {
                  local_2b0 = *(undefined4 **)(puVar5 + 2);
                }
                local_2a8 = puVar5[4];
                iVar10 = FUN_00bde160(param_1,0,&local_2b0,0);
                if (iVar10 != 0) goto LAB_00bdfaf8;
              }
              lVar15 = lVar15 + -0x48;
              plVar14 = plVar14 + 9;
            } while (lVar15 != 0);
          }
          plVar17 = plVar17 + 2;
        } while (plVar17 != plVar1);
      }
    }
LAB_00bdfaf8:
    FUN_00777e34(&local_1d8);
    FUN_006b0e70(&local_1c8);
  }
LAB_00bdfb0c:
  uVar8 = local_c8._4_4_;
  __n = (size_t)(int)local_c8._4_4_;
  local_c8 = (ulong)local_c8._4_4_ << 0x20;
  if (uVar8 != 0) {
    memset(local_d0,0,__n);
  }
  if (local_d0 != (char *)0x0) {
    operator_delete__(local_d0);
  }
  if ((int)local_88 != 0) {
    iVar11 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar11);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar11 * 0x10));
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      lVar15 = (long)(int)local_88;
      local_88._4_4_ = (int)(local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar15 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar15 + -1) * 0x10));
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  local_88 = 0x3fffffff7fffffff;
  local_90 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_a0);
  return iVar10;
}

