// rea decompile_all
// name: FUN_00a62bb4
// address: 0xa62bb4
// body: available
// range: 0xa62bb4-0xa63b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a62bb4(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  size_t sVar13;
  uint uVar14;
  long *plVar15;
  undefined4 *puVar16;
  long lVar17;
  short *psVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  ulong uVar23;
  long *plVar24;
  undefined4 *local_2d8;
  undefined8 uStack_2d0;
  undefined4 *local_2c8;
  undefined4 local_2c0;
  undefined4 local_2b8 [2];
  undefined1 *local_2b0;
  undefined4 local_2a8;
  undefined1 local_2a4 [4];
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  long local_270;
  int local_268;
  undefined4 *local_260;
  undefined4 local_258;
  undefined4 *local_250;
  undefined4 local_248;
  int iStack_244;
  undefined7 uStack_240;
  char local_239;
  undefined1 *local_238;
  undefined4 local_230;
  undefined1 local_22c;
  undefined2 uStack_22b;
  undefined1 local_229;
  undefined7 uStack_228;
  char local_221;
  undefined4 *local_220;
  int iStack_218;
  undefined1 uStack_214;
  undefined2 uStack_213;
  undefined1 uStack_211;
  undefined7 uStack_210;
  char local_209;
  char *local_208;
  undefined4 local_200;
  undefined4 *local_1f8;
  undefined4 local_1f0;
  undefined4 local_1e8 [2];
  undefined1 *local_1e0;
  undefined4 local_1d8;
  undefined1 local_1d4 [4];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  long *local_1a0;
  undefined8 uStack_198;
  undefined1 auStack_188 [43];
  char local_15d;
  char *local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined8 uStack_138;
  long local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  char *local_110;
  undefined4 local_108;
  short *local_100;
  int local_f8;
  undefined4 uStack_f4;
  long local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 uStack_c8;
  long *local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined4 *local_a0;
  int local_98;
  undefined1 local_94 [4];
  undefined4 *local_90;
  undefined8 uStack_88;
  
  iVar19 = *(int *)(param_3 + 1);
  local_100 = (short *)*param_3;
  if (iVar19 == 0) {
    iVar8 = *(int *)(param_4 + 1);
    if ((1 < iVar8) && (psVar18 = (short *)*param_4, *psVar18 == 0x2d2d)) {
      iVar19 = 0;
      uVar10 = 2;
      do {
        uVar23 = (long)(int)uVar10 - 1;
        if (*(char *)((long)psVar18 + (long)(int)uVar23 + (long)iVar19) !=
            "not honoring the delete - original sender %{} differs from %{}\n"
            [(long)(int)uVar10 + 0x3f]) {
          if (iVar19 == iVar8 + -2) goto LAB_00a62c10;
          iVar19 = iVar19 + 1;
          uVar23 = 2;
        }
        uVar10 = uVar23 & 0xffffffff;
      } while ((int)uVar23 != 0);
      if (iVar19 != iVar8) {
        iVar19 = iVar19 + -2;
        local_100 = psVar18 + 1;
        goto LAB_00a62c14;
      }
    }
LAB_00a62c10:
    iVar19 = 0;
  }
LAB_00a62c14:
  uStack_198 = param_4[1];
  local_1a0 = (long *)*param_4;
  uStack_b8 = 0;
  local_c0 = (long *)0x0;
  local_a8 = 0;
  local_b0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (void *)0x0;
                    /* try { // try from 00a62c30 to 00a62c3f has its CatchHandler @ 00a63c4c */
  local_f8 = iVar19;
  uVar10 = FUN_010a0104(&local_d0,&local_1a0,&local_100);
  if ((uVar10 & 1) == 0) {
    uStack_198 = param_4[1];
    local_1a0 = (long *)*param_4;
    local_90 = (undefined4 *)0x0;
    uStack_88 = 0;
    local_100 = (short *)&DAT_002ad897;
    local_f8 = 1;
                    /* try { // try from 00a636bc to 00a636d3 has its CatchHandler @ 00a63bd0 */
    FUN_0121bea4(&local_90,&local_1a0,&local_100,0x7fffffff,1);
    local_a0 = (undefined4 *)local_94;
    local_98 = 0;
    local_94[0] = 0;
    if ((int)uStack_88 != 0) {
      lVar11 = (long)(int)uStack_88 << 4;
      puVar16 = local_90;
      do {
                    /* try { // try from 00a63738 to 00a6374b has its CatchHandler @ 00a63cbc */
        FUN_0121c350(&local_1a0,puVar16,0,0x7fffffff);
        if (0xd < (int)uStack_198) {
          plVar24 = (long *)&DAT_002bc31a;
          if (local_1a0 != (long *)0x0) {
            plVar24 = local_1a0;
          }
          if (*plVar24 == 0x6e65746e6f432d58 && *(long *)((long)plVar24 + 6) == 0x3a6c72552d746e65)
          {
                    /* try { // try from 00a6377c to 00a6378f has its CatchHandler @ 00a63b50 */
            FUN_0121c350(&local_100,&local_1a0,0xe,0x7fffffff);
            FUN_0121cd54(&local_a0,&local_100,0,0x7fffffff);
            FUN_0121c4d4(&local_100);
            FUN_0121c4d4(&local_1a0);
            break;
          }
        }
        FUN_0121c4d4(&local_1a0);
        puVar16 = puVar16 + 4;
        lVar11 = lVar11 + -0x10;
      } while (lVar11 != 0);
    }
    iVar19 = local_98;
    if (local_98 != 0) {
      local_e0 = 0;
      uStack_d8 = 0;
      local_f0 = (long)&uStack_e8 + 4;
      local_100 = (short *)&uStack_f4;
      uStack_e8 = 0;
      local_f8 = 0;
      uStack_f4 = 0;
      uStack_198 = CONCAT44(uStack_198._4_4_,10);
      local_1a0 = (long *)0x290f7f;
                    /* try { // try from 00a637ec to 00a637f7 has its CatchHandler @ 00a63bb0 */
      FUN_0109fa80(&local_100,&local_1a0);
                    /* try { // try from 00a637f8 to 00a63813 has its CatchHandler @ 00a63ba8 */
      FUN_0121c350(auStack_2a0,&local_100,0,0x7fffffff);
                    /* try { // try from 00a6381c to 00a6382f has its CatchHandler @ 00a63b98 */
      FUN_0121c350(auStack_290,&local_f0,0,0x7fffffff);
                    /* try { // try from 00a63838 to 00a6383f has its CatchHandler @ 00a63b88 */
      FUN_0072fb34(auStack_280,&local_e0);
      local_2b8[0] = 0;
      local_2b0 = local_2a4;
      local_2a8 = 0;
      local_2a4[0] = 0;
                    /* try { // try from 00a63858 to 00a6386b has its CatchHandler @ 00a63b70 */
      FUN_006cd968(&local_1a0,auStack_2a0,local_2b8);
      FUN_0121c4d4(&local_2b0);
      FUN_006a769c(auStack_280);
      FUN_0121c4d4(auStack_290);
      FUN_0121c4d4(auStack_2a0);
      lVar11 = (long)local_98;
      puVar16 = &DAT_002bc31a;
      if (local_a0 != (undefined4 *)0x0) {
        puVar16 = local_a0;
      }
      iVar8 = local_98 + 1;
      do {
        if (lVar11 == 0) {
          iVar8 = 0;
          break;
        }
        lVar17 = lVar11 + -1;
        lVar11 = lVar11 + -1;
        iVar8 = iVar8 + -1;
        uVar20 = (uint)*(byte *)((long)puVar16 + lVar17);
      } while ((uVar20 == 0x20) || (uVar20 - 9 < 5));
      puVar12 = (undefined8 *)FUN_0121d9a4(&local_a0,iVar8,0x7fffffff);
      uVar10 = (ulong)*(uint *)(puVar12 + 1);
      puVar16 = &DAT_002bc31a;
      if ((undefined4 *)*puVar12 != (undefined4 *)0x0) {
        puVar16 = (undefined4 *)*puVar12;
      }
      if (*(uint *)(puVar12 + 1) != 0) {
        uVar23 = 0;
        do {
          uVar20 = (uint)*(byte *)((long)puVar16 + uVar23);
          if ((uVar20 != 0x20 && 3 < uVar20 - 9) && (uVar20 == 0x20 || uVar20 - 9 != 4)) {
            uVar10 = uVar23 & 0xffffffff;
            break;
          }
          uVar23 = uVar23 + 1;
        } while (uVar10 != uVar23);
      }
      puVar12 = (undefined8 *)FUN_0121d9a4(puVar12,0,uVar10);
      local_2c0 = *(undefined4 *)(puVar12 + 1);
      local_2c8 = &DAT_002bc31a;
      if ((undefined4 *)*puVar12 != (undefined4 *)0x0) {
        local_2c8 = (undefined4 *)*puVar12;
      }
                    /* try { // try from 00a6394c to 00a63963 has its CatchHandler @ 00a63bd8 */
      FUN_00970b7c(&local_1a0,&local_2c8);
      FUN_0096f948(*param_2,&local_1a0);
      local_2d8 = (undefined4 *)((long)&uStack_2d0 + 4);
      iStack_218 = 0;
      uStack_2d0 = 0;
      uStack_138 = 4;
      local_140 = &DAT_002a1d07;
                    /* try { // try from 00a63990 to 00a6399b has its CatchHandler @ 00a63b60 */
      local_220 = local_2d8;
      FUN_006b67d8(*param_2,&local_140,&local_220);
      FUN_0121c4d4(&local_2d8);
      if (local_15d == '\0') {
        local_15d = '\x01';
      }
      FUN_006b7208(auStack_188);
      FUN_006772d4(&local_1a0);
      FUN_006a769c(&local_e0);
      FUN_0121c4d4(&local_f0);
      FUN_0121c4d4(&local_100);
    }
    FUN_0121c4d4(&local_a0);
    if ((int)uStack_88 != 0) {
      iVar8 = (int)uStack_88 + -1;
      uStack_88 = CONCAT44(uStack_88._4_4_,iVar8);
      FUN_0121c4d4(local_90 + (long)iVar8 * 4);
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        lVar11 = (long)(int)uStack_88;
        uStack_88._4_4_ = (uint)((ulong)uStack_88 >> 0x20);
        uStack_88 = CONCAT44(uStack_88._4_4_,(int)(lVar11 + -1));
        FUN_0121c4d4(local_90 + (lVar11 + -1) * 4);
      }
    }
    if (uStack_88._4_4_ != 0) {
      memset(local_90,0,(long)(int)uStack_88._4_4_ << 4);
    }
    if (local_90 != (undefined4 *)0x0) {
      operator_delete__(local_90);
    }
    bVar7 = iVar19 != 0;
  }
  else {
    bVar7 = true;
    if ((int)uStack_b8 != 0) {
      plVar1 = local_c0 + (int)uStack_b8;
      plVar24 = local_c0;
      do {
        local_110 = "Content-Type";
        local_108 = 0xc;
                    /* try { // try from 00a62d98 to 00a62d9f has its CatchHandler @ 00a63cf8 */
        lVar11 = FUN_00a5efbc(*plVar24,&local_110);
        plVar15 = *(long **)(lVar11 + 8);
        local_f8 = 0;
        uStack_f4 = 0;
        local_1a0 = (long *)&DAT_002bc31a;
        if (plVar15 != (long *)0x0) {
          local_1a0 = plVar15;
        }
        uStack_e8 = 0;
        local_e0 = 0;
        uStack_d8 = 0;
                    /* try { // try from 00a62dd0 to 00a62ddb has its CatchHandler @ 00a63cd8 */
        local_100 = (short *)&uStack_f4;
        local_f0 = (long)&uStack_e8 + 4;
        uStack_198._0_4_ = *(undefined4 *)((long)plVar15 + -4);
        FUN_0109fa80(&local_100,&local_1a0);
                    /* try { // try from 00a62ddc to 00a62de3 has its CatchHandler @ 00a63d18 */
        uVar10 = FUN_0109f52c(&local_100);
        if ((uVar10 & 1) == 0) {
          local_148 = 0x12;
          local_150 = "X-Ref-Content-Type";
                    /* try { // try from 00a62dfc to 00a62e03 has its CatchHandler @ 00a63cb8 */
          lVar11 = FUN_00a5efbc(*plVar24,&local_150);
          plVar15 = *(long **)(lVar11 + 8);
          uStack_138 = 0;
          local_1a0 = (long *)&DAT_002bc31a;
          if (plVar15 != (long *)0x0) {
            local_1a0 = plVar15;
          }
          uStack_198 = CONCAT44(uStack_198._4_4_,*(undefined4 *)((long)plVar15 + -4));
          local_128 = 0;
          local_120 = 0;
          uStack_118 = 0;
                    /* try { // try from 00a62e34 to 00a62e3f has its CatchHandler @ 00a63c98 */
          local_140 = (undefined *)((long)&uStack_138 + 4);
          local_130 = (long)&local_128 + 4;
          FUN_0109fa80(&local_140,&local_1a0);
          if ((int)uStack_138 == 0 && (int)local_128 == 0) {
            local_1a0 = (long *)0x26fe2c;
            uStack_198._0_4_ = 5;
                    /* try { // try from 00a62e64 to 00a62e8f has its CatchHandler @ 00a63c90 */
            FUN_0121cc9c(&local_140,&local_1a0);
            local_1a0 = (long *)&DAT_002c360a;
            uStack_198 = CONCAT44(uStack_198._4_4_,4);
            FUN_0121cc9c(&local_130,&local_1a0);
          }
                    /* try { // try from 00a62e90 to 00a62ea3 has its CatchHandler @ 00a63c88 */
          FUN_0121c350(auStack_1d0,&local_140,0,0x7fffffff);
                    /* try { // try from 00a62ea4 to 00a62eb7 has its CatchHandler @ 00a63c78 */
          FUN_0121c350(auStack_1c0,&local_130,0,0x7fffffff);
                    /* try { // try from 00a62eb8 to 00a62ec3 has its CatchHandler @ 00a63c68 */
          FUN_0072fb34(auStack_1b0,&local_120);
          local_1e8[0] = 0;
          local_1d8 = 0;
          local_1d4[0] = 0;
                    /* try { // try from 00a62ed8 to 00a62ee7 has its CatchHandler @ 00a63c50 */
          local_1e0 = local_1d4;
          FUN_006cd968(&local_1a0,auStack_1d0,local_1e8);
          FUN_0121c4d4(&local_1e0);
          FUN_006a769c(auStack_1b0);
          FUN_0121c4d4(auStack_1c0);
          FUN_0121c4d4(auStack_1d0);
          local_200 = 0xd;
          local_208 = "X-Content-Url";
                    /* try { // try from 00a62f1c to 00a62f47 has its CatchHandler @ 00a63cd4 */
          lVar11 = FUN_00a5efbc(*plVar24,&local_208);
          puVar16 = *(undefined4 **)(lVar11 + 8);
          local_1f8 = &DAT_002bc31a;
          if (puVar16 != (undefined4 *)0x0) {
            local_1f8 = puVar16;
          }
          local_1f0 = puVar16[-1];
          FUN_00970b7c(&local_1a0,&local_1f8);
          lVar11 = uStack_88;
          uVar20 = *(uint *)((long *)*plVar24 + 1);
          lVar17 = *(long *)*plVar24;
          if (uVar20 == 0) {
            uVar10 = 0;
LAB_00a63008:
            if (((uint)uVar10 != uVar20) &&
               (lVar17 = *(long *)(lVar17 + (long)(int)(uint)uVar10 * 8), lVar17 != 0)) {
              puVar16 = *(undefined4 **)(lVar17 + 8);
              local_220 = &DAT_002bc31a;
              if (puVar16 != (undefined4 *)0x0) {
                local_220 = puVar16;
              }
              iStack_218 = puVar16[-1];
              local_a0 = (undefined4 *)0x0;
              uStack_88 = CONCAT44(uStack_88._4_4_,iStack_218);
              uStack_214 = (undefined1)((ulong)lVar11 >> 0x20);
              uStack_213 = (undefined2)((ulong)lVar11 >> 0x28);
              uStack_211 = (undefined1)((ulong)lVar11 >> 0x38);
                    /* try { // try from 00a6303c to 00a63073 has its CatchHandler @ 00a63d00 */
              local_90 = local_220;
              uVar10 = FUN_01051e1c(&local_a0,0x8000000000000000,0x7fffffffffffffff,&local_220,
                                    &local_90);
              if (((uVar10 & 1) != 0) && ((int)uStack_88 == 0)) {
                FUN_0097076c(&local_1a0,local_a0);
              }
            }
          }
          else {
            uVar10 = 0;
            do {
              pbVar21 = (byte *)**(undefined8 **)(lVar17 + uVar10 * 8);
              uVar4 = *(uint *)(pbVar21 + -4);
              pbVar22 = (byte *)&DAT_002bc31a;
              if (pbVar21 != (byte *)0x0) {
                pbVar22 = pbVar21;
              }
              uVar14 = uVar4;
              if (0x11 < (int)uVar4) {
                uVar14 = 0x12;
              }
              uVar23 = (ulong)uVar14;
              if (uVar14 == 0) {
LAB_00a62f64:
                pcVar2 = &DAT_002cdcd4;
                if (0x11 < (int)uVar4) {
                  pcVar2 = "\x01";
                }
                pcVar3 = "";
                if (uVar4 != 0x12) {
                  pcVar3 = pcVar2;
                }
                if (*pcVar3 == '\0') goto LAB_00a63008;
              }
              else {
                pbVar21 = (byte *)"X-Ref-Content-Size";
                do {
                  uVar23 = uVar23 - 1;
                  bVar5 = *pbVar22;
                  bVar6 = *pbVar21;
                  uVar14 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar14 = (uint)bVar5;
                  }
                  uVar9 = bVar6 | 0x20;
                  if (0x19 < bVar6 - 0x41) {
                    uVar9 = (uint)bVar6;
                  }
                  pcVar2 = &DAT_002cdcd4;
                  if (uVar9 <= uVar14) {
                    pcVar2 = "\x01";
                  }
                  pcVar3 = "";
                  if (uVar14 != uVar9) {
                    pcVar3 = pcVar2;
                  }
                } while ((*pcVar3 == '\0') &&
                        (pbVar22 = pbVar22 + 1, pbVar21 = pbVar21 + 1, uVar23 != 0));
                if (*pcVar3 == '\0') goto LAB_00a62f64;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 != uVar20);
          }
          uVar20 = *(uint *)((long *)*plVar24 + 1);
          lVar11 = *(long *)*plVar24;
          if (uVar20 == 0) {
            uVar10 = 0;
LAB_00a6312c:
            if (((uint)uVar10 != uVar20) &&
               (lVar17 = *(long *)(lVar11 + (long)(int)(uint)uVar10 * 8), lVar17 != 0)) {
              puVar16 = *(undefined4 **)(lVar17 + 8);
              local_90 = &DAT_002bc31a;
              if (puVar16 != (undefined4 *)0x0) {
                local_90 = puVar16;
              }
              local_220 = (undefined4 *)0x0;
              iStack_218 = 0;
              uStack_214 = 0;
              uStack_213 = 0;
              uStack_211 = 0;
              uStack_210 = 0;
              local_209 = '\x01';
              uStack_88 = CONCAT44(uStack_88._4_4_,puVar16[-1]);
                    /* try { // try from 00a63164 to 00a6316f has its CatchHandler @ 00a63c48 */
              FUN_0121c414(&local_a0,&local_90);
              if (local_209 == '\0') {
                FUN_0121cd54(&local_220,&local_a0,0,0x7fffffff);
              }
              else {
                iStack_218 = 0;
                uStack_214 = 0;
                local_220 = (undefined4 *)&uStack_214;
                FUN_0121c688(&local_220,&local_a0);
                local_209 = '\0';
              }
              FUN_0121c4d4(&local_a0);
                    /* try { // try from 00a631bc to 00a631c7 has its CatchHandler @ 00a63c30 */
              FUN_009706e4(&local_1a0,&local_220);
              if (local_209 == '\0') {
                FUN_0121c4d4(&local_220);
              }
              uVar20 = *(uint *)((long *)*plVar24 + 1);
              lVar11 = *(long *)*plVar24;
            }
          }
          else {
            uVar10 = 0;
            do {
              pbVar21 = (byte *)**(undefined8 **)(lVar11 + uVar10 * 8);
              uVar4 = *(uint *)(pbVar21 + -4);
              pbVar22 = (byte *)&DAT_002bc31a;
              if (pbVar21 != (byte *)0x0) {
                pbVar22 = pbVar21;
              }
              uVar14 = uVar4;
              if (0xd < (int)uVar4) {
                uVar14 = 0xe;
              }
              uVar23 = (ulong)uVar14;
              if (uVar14 == 0) {
LAB_00a6308c:
                pcVar2 = &DAT_002cdcd4;
                if (0xd < (int)uVar4) {
                  pcVar2 = "\x01";
                }
                pcVar3 = "";
                if (uVar4 != 0xe) {
                  pcVar3 = pcVar2;
                }
                if (*pcVar3 == '\0') goto LAB_00a6312c;
              }
              else {
                pbVar21 = (byte *)"X-Ref-Filename";
                do {
                  uVar23 = uVar23 - 1;
                  bVar5 = *pbVar22;
                  bVar6 = *pbVar21;
                  uVar14 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar14 = (uint)bVar5;
                  }
                  uVar9 = bVar6 | 0x20;
                  if (0x19 < bVar6 - 0x41) {
                    uVar9 = (uint)bVar6;
                  }
                  pcVar2 = &DAT_002cdcd4;
                  if (uVar9 <= uVar14) {
                    pcVar2 = "\x01";
                  }
                  pcVar3 = "";
                  if (uVar14 != uVar9) {
                    pcVar3 = pcVar2;
                  }
                } while ((*pcVar3 == '\0') &&
                        (pbVar22 = pbVar22 + 1, pbVar21 = pbVar21 + 1, uVar23 != 0));
                if (*pcVar3 == '\0') goto LAB_00a6308c;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 != uVar20);
          }
          if (uVar20 == 0) {
            uVar10 = 0;
LAB_00a6329c:
            if (((uint)uVar10 != uVar20) &&
               (lVar11 = *(long *)(lVar11 + (long)(int)(uint)uVar10 * 8), lVar11 != 0)) {
              puVar16 = *(undefined4 **)(lVar11 + 8);
              iStack_218 = puVar16[-1];
              local_220 = &DAT_002bc31a;
              if (puVar16 != (undefined4 *)0x0) {
                local_220 = puVar16;
              }
              local_238 = (undefined1 *)0x0;
              local_230 = 0;
              local_22c = 0;
              uStack_22b = 0;
              local_229 = 0;
              uStack_228 = 0;
              local_221 = '\x01';
                    /* try { // try from 00a632d4 to 00a632df has its CatchHandler @ 00a63d00 */
              FUN_0121c414(&local_90,&local_220);
              if (local_221 == '\0') {
                FUN_0121cd54(&local_238,&local_90,0,0x7fffffff);
              }
              else {
                local_230 = 0;
                local_22c = 0;
                local_238 = &local_22c;
                FUN_0121c688(&local_238,&local_90);
                local_221 = '\0';
              }
              FUN_0121c4d4(&local_90);
                    /* try { // try from 00a6332c to 00a63337 has its CatchHandler @ 00a63c10 */
              FUN_00970244(&local_1a0,&local_238);
              if (local_221 == '\0') {
                FUN_0121c4d4(&local_238);
                local_221 = '\x01';
              }
            }
          }
          else {
            uVar10 = 0;
            do {
              pbVar21 = (byte *)**(undefined8 **)(lVar11 + uVar10 * 8);
              uVar4 = *(uint *)(pbVar21 + -4);
              pbVar22 = (byte *)&DAT_002bc31a;
              if (pbVar21 != (byte *)0x0) {
                pbVar22 = pbVar21;
              }
              uVar14 = uVar4;
              if (0xc < (int)uVar4) {
                uVar14 = 0xd;
              }
              uVar23 = (ulong)uVar14;
              if (uVar14 == 0) {
LAB_00a631fc:
                pcVar2 = &DAT_002cdcd4;
                if (0xc < (int)uVar4) {
                  pcVar2 = "\x01";
                }
                pcVar3 = "";
                if (uVar4 != 0xd) {
                  pcVar3 = pcVar2;
                }
                if (*pcVar3 == '\0') goto LAB_00a6329c;
              }
              else {
                pbVar21 = (byte *)"X-Description";
                do {
                  uVar23 = uVar23 - 1;
                  bVar5 = *pbVar22;
                  bVar6 = *pbVar21;
                  uVar14 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar14 = (uint)bVar5;
                  }
                  uVar9 = bVar6 | 0x20;
                  if (0x19 < bVar6 - 0x41) {
                    uVar9 = (uint)bVar6;
                  }
                  pcVar2 = &DAT_002cdcd4;
                  if (uVar9 <= uVar14) {
                    pcVar2 = "\x01";
                  }
                  pcVar3 = "";
                  if (uVar14 != uVar9) {
                    pcVar3 = pcVar2;
                  }
                } while ((*pcVar3 == '\0') &&
                        (pbVar22 = pbVar22 + 1, pbVar21 = pbVar21 + 1, uVar23 != 0));
                if (*pcVar3 == '\0') goto LAB_00a631fc;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 != uVar20);
          }
          plVar15 = (long *)*plVar24;
          uVar20 = *(uint *)(plVar15 + 1);
          lVar11 = *plVar15;
          if (uVar20 == 0) {
            uVar10 = 0;
LAB_00a63410:
            if (((uint)uVar10 != uVar20) &&
               (lVar17 = *(long *)(lVar11 + (long)(int)(uint)uVar10 * 8), lVar17 != 0)) {
              puVar16 = *(undefined4 **)(lVar17 + 8);
              iVar19 = puVar16[-1];
              local_220 = &DAT_002bc31a;
              if (puVar16 != (undefined4 *)0x0) {
                local_220 = puVar16;
              }
              local_90 = (undefined4 *)0x0;
              uStack_88 = 0;
                    /* try { // try from 00a6343c to 00a63447 has its CatchHandler @ 00a63c00 */
              iStack_218 = iVar19;
              iVar8 = FUN_0108e2e4(&local_90,&local_220);
              puVar16 = local_90;
              if (iVar8 != iVar19) {
                iVar19 = uStack_88._4_4_;
                sVar13 = (size_t)(int)uStack_88._4_4_;
                local_90 = (undefined4 *)0x0;
                uStack_88 = 0;
                if (iVar19 != 0) {
                  memset(puVar16,0,sVar13);
                }
                if (puVar16 != (undefined4 *)0x0) {
                  operator_delete__(puVar16);
                }
              }
              uStack_240 = 0;
              local_250 = local_90;
              local_90 = (undefined4 *)0x0;
              local_248 = (int)uStack_88;
              iStack_244 = uStack_88._4_4_;
              uStack_88 = 0;
              local_239 = '\0';
                    /* try { // try from 00a634b4 to 00a634bf has its CatchHandler @ 00a63bf0 */
              FUN_009703cc(&local_1a0,&local_250);
              if (local_239 == '\0') {
                local_248 = 0;
                if (iStack_244 != 0) {
                  memset(local_250,0,(long)iStack_244);
                }
                if (local_250 != (undefined4 *)0x0) {
                  operator_delete__(local_250);
                }
                local_248 = 0x7fffffff;
                iStack_244 = 0x3fffffff;
                local_250 = (undefined4 *)0xffffffffffffffff;
                local_239 = '\x01';
              }
              uVar20 = uStack_88._4_4_;
              sVar13 = (size_t)(int)uStack_88._4_4_;
              uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
              if (uVar20 != 0) {
                memset(local_90,0,sVar13);
              }
              if (local_90 != (undefined4 *)0x0) {
                operator_delete__(local_90);
              }
              plVar15 = (long *)*plVar24;
              uVar20 = *(uint *)(plVar15 + 1);
              lVar11 = *plVar15;
            }
          }
          else {
            uVar10 = 0;
            do {
              pbVar21 = (byte *)**(undefined8 **)(lVar11 + uVar10 * 8);
              uVar4 = *(uint *)(pbVar21 + -4);
              pbVar22 = (byte *)&DAT_002bc31a;
              if (pbVar21 != (byte *)0x0) {
                pbVar22 = pbVar21;
              }
              uVar14 = uVar4;
              if (0x13 < (int)uVar4) {
                uVar14 = 0x14;
              }
              uVar23 = (ulong)uVar14;
              if (uVar14 == 0) {
LAB_00a63370:
                pcVar2 = &DAT_002cdcd4;
                if (0x13 < (int)uVar4) {
                  pcVar2 = "\x01";
                }
                pcVar3 = "";
                if (uVar4 != 0x14) {
                  pcVar3 = pcVar2;
                }
                if (*pcVar3 == '\0') goto LAB_00a63410;
              }
              else {
                pbVar21 = (byte *)"X-Ref-Encryption-Key";
                do {
                  uVar23 = uVar23 - 1;
                  bVar5 = *pbVar22;
                  bVar6 = *pbVar21;
                  uVar14 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar14 = (uint)bVar5;
                  }
                  uVar9 = bVar6 | 0x20;
                  if (0x19 < bVar6 - 0x41) {
                    uVar9 = (uint)bVar6;
                  }
                  pcVar2 = &DAT_002cdcd4;
                  if (uVar9 <= uVar14) {
                    pcVar2 = "\x01";
                  }
                  pcVar3 = "";
                  if (uVar14 != uVar9) {
                    pcVar3 = pcVar2;
                  }
                } while ((*pcVar3 == '\0') &&
                        (pbVar22 = pbVar22 + 1, pbVar21 = pbVar21 + 1, uVar23 != 0));
                if (*pcVar3 == '\0') goto LAB_00a63370;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 != uVar20);
          }
          if (uVar20 == 0) {
            uVar10 = 0;
LAB_00a635f4:
            if (((uint)uVar10 != uVar20) &&
               (lVar11 = *(long *)(lVar11 + (long)(int)(uint)uVar10 * 8), lVar11 != 0)) {
              puVar16 = *(undefined4 **)(lVar11 + 8);
              local_260 = &DAT_002bc31a;
              if (puVar16 != (undefined4 *)0x0) {
                local_260 = puVar16;
              }
              local_258 = puVar16[-1];
                    /* try { // try from 00a6361c to 00a6365f has its CatchHandler @ 00a63d00 */
              FUN_00970618(&local_1a0,&local_260);
              plVar15 = (long *)*plVar24;
            }
          }
          else {
            uVar10 = 0;
            do {
              pbVar21 = (byte *)**(undefined8 **)(lVar11 + uVar10 * 8);
              uVar4 = *(uint *)(pbVar21 + -4);
              pbVar22 = (byte *)&DAT_002bc31a;
              if (pbVar21 != (byte *)0x0) {
                pbVar22 = pbVar21;
              }
              uVar14 = uVar4;
              if (9 < (int)uVar4) {
                uVar14 = 10;
              }
              uVar23 = (ulong)uVar14;
              if (uVar14 == 0) {
LAB_00a63554:
                pcVar2 = &DAT_002cdcd4;
                if (9 < (int)uVar4) {
                  pcVar2 = "\x01";
                }
                pcVar3 = "";
                if (uVar4 != 10) {
                  pcVar3 = pcVar2;
                }
                if (*pcVar3 == '\0') goto LAB_00a635f4;
              }
              else {
                pbVar21 = (byte *)"X-Ref-Hash";
                do {
                  uVar23 = uVar23 - 1;
                  bVar5 = *pbVar22;
                  bVar6 = *pbVar21;
                  uVar14 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar14 = (uint)bVar5;
                  }
                  uVar9 = bVar6 | 0x20;
                  if (0x19 < bVar6 - 0x41) {
                    uVar9 = (uint)bVar6;
                  }
                  pcVar2 = &DAT_002cdcd4;
                  if (uVar9 <= uVar14) {
                    pcVar2 = "\x01";
                  }
                  pcVar3 = "";
                  if (uVar14 != uVar9) {
                    pcVar3 = pcVar2;
                  }
                } while ((*pcVar3 == '\0') &&
                        (pbVar22 = pbVar22 + 1, pbVar21 = pbVar21 + 1, uVar23 != 0));
                if (*pcVar3 == '\0') goto LAB_00a63554;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 != uVar20);
          }
          if ((int)plVar15[3] != 0) {
            local_270 = plVar15[2];
            local_268 = (int)plVar15[3];
            FUN_00a65eac(&local_1a0,&local_100,&local_270);
          }
          FUN_0096f948(*param_2,&local_1a0);
          if (local_15d == '\0') {
            local_15d = '\x01';
          }
          FUN_006b7208(auStack_188);
          FUN_006772d4(&local_1a0);
          FUN_006a769c(&local_120);
          FUN_0121c4d4(&local_130);
          FUN_0121c4d4(&local_140);
        }
        else {
          uStack_198 = 4;
          local_1a0 = (long *)&DAT_002a1d07;
          local_140 = *(undefined **)(*plVar24 + 0x10);
          uStack_138 = CONCAT44(uStack_138._4_4_,*(undefined4 *)(*plVar24 + 0x18));
                    /* try { // try from 00a62d4c to 00a62d57 has its CatchHandler @ 00a63d18 */
          FUN_006b67d8(*param_2,&local_1a0,&local_140);
        }
        FUN_006a769c(&local_e0);
        FUN_0121c4d4(&local_f0);
        FUN_0121c4d4(&local_100);
        plVar24 = plVar24 + 1;
      } while (plVar24 != plVar1);
      bVar7 = true;
    }
  }
  uVar20 = local_a8._4_4_;
  sVar13 = (size_t)(int)local_a8._4_4_;
  local_a8 = (ulong)local_a8._4_4_ << 0x20;
  if (uVar20 != 0) {
    memset(local_b0,0,sVar13);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
  local_b0 = (void *)0xffffffffffffffff;
  local_a8 = 0x3fffffff7fffffff;
  FUN_00a6e48c(&local_c0);
  uVar20 = uStack_c8._4_4_;
  sVar13 = (size_t)(int)uStack_c8._4_4_;
  uStack_c8 = (ulong)uStack_c8._4_4_ << 0x20;
  if (uVar20 != 0) {
    memset(local_d0,0,sVar13);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  return bVar7;
}

