// rea decompile_all
// name: FUN_01203f48
// address: 0x1203f48
// body: available
// range: 0x1203f48-0x12047cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01203f48(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  undefined4 *puVar13;
  uint *puVar14;
  long lVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  ulong uVar19;
  undefined1 *puVar20;
  undefined4 *local_290;
  undefined4 local_288;
  undefined *local_280;
  undefined4 local_278;
  undefined *local_270;
  undefined4 local_268;
  uint *local_260;
  undefined4 local_258;
  undefined *local_250;
  undefined4 local_248;
  undefined4 *local_240;
  undefined4 local_238;
  undefined4 *local_230;
  undefined4 local_228;
  char *local_220;
  undefined4 local_218;
  undefined4 *local_210;
  undefined4 local_208;
  char *local_200;
  undefined4 local_1f8;
  undefined4 *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  undefined4 *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined4 *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined4 *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  uint *local_170;
  int local_168;
  uint *local_160;
  int iStack_158;
  uint uStack_154;
  undefined4 *local_150;
  undefined4 local_148;
  undefined1 local_144 [4];
  undefined4 *local_140;
  undefined4 local_138;
  undefined1 local_134 [4];
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_124 [4];
  undefined4 *local_120;
  int local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  byte *local_100;
  int local_f8;
  undefined1 *local_f0;
  undefined4 local_e8;
  byte *local_e0;
  int local_d8;
  uint **local_d0;
  undefined4 local_c8 [2];
  uint *local_c0;
  ulong uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  void *local_78;
  undefined8 local_70;
  
  uStack_108 = param_2[1];
  local_110 = *param_2;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 01203f88 to 01203f93 has its CatchHandler @ 01204830 */
  FUN_01203818(&local_100,&local_110);
  if ((local_f8 == 0) || (*(int *)(param_3 + 1) == 0)) goto LAB_0120472c;
  local_120 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_120 = (undefined4 *)*param_3;
  }
                    /* try { // try from 01203fc0 to 01203fcb has its CatchHandler @ 0120480c */
  local_118 = *(int *)(param_3 + 1);
  FUN_0121d03c(param_1,&local_120);
  local_160 = &uStack_154;
  local_150 = (undefined4 *)local_144;
  iStack_158 = 0;
  uStack_154 = uStack_154 & 0xffffff00;
  local_140 = (undefined4 *)local_134;
  local_130 = local_124;
  local_148 = 0;
  local_d0 = &local_c0;
  local_144[0] = 0;
  local_138 = 0;
  local_e0 = (byte *)&DAT_002bc31a;
  if (local_100 != (byte *)0x0) {
    local_e0 = local_100;
  }
  local_134[0] = 0;
  local_128 = 0;
  local_124[0] = 0;
  local_c0 = (uint *)0x0;
  uStack_b8 = uStack_b8 & 0xffffffff00000000;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_c8[0] = 4;
  local_d8 = local_f8;
  local_f0 = &DAT_0027266e;
  local_e8 = 1;
                    /* try { // try from 0120406c to 0120407f has its CatchHandler @ 01204808 */
  uVar7 = FUN_0121c0a4(&local_d0,&local_e0,&local_f0,1);
  uVar19 = (ulong)uVar7;
  if (uVar7 != 0) {
    uVar10 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar19 << 4;
    puVar20 = local_144 + (uVar10 - 0x2c);
    puVar13 = (undefined4 *)((long)local_c8 + uVar10);
    do {
      local_78 = *(void **)(puVar13 + -2);
      local_70 = CONCAT44(local_70._4_4_,*puVar13);
                    /* try { // try from 012040b8 to 012040c3 has its CatchHandler @ 01204838 */
      FUN_0121cc9c(puVar20,&local_78);
      uVar11 = (int)uVar19 - 1;
      uVar19 = (ulong)uVar11;
      puVar20 = puVar20 + -0x10;
      puVar13 = puVar13 + -4;
    } while (uVar11 != 0);
  }
                    /* try { // try from 012040d4 to 01204103 has its CatchHandler @ 0120482c */
  uVar9 = FUN_0121d138(param_1,0x2f,1);
  local_170 = &DAT_002bc31a;
  if (local_160 != (uint *)0x0) {
    local_170 = local_160;
  }
  local_168 = iStack_158;
  FUN_0121d03c(uVar9,&local_170);
  if (1 < (int)uVar7) {
    local_178 = 7;
    local_180 = "; rate=";
                    /* try { // try from 01204120 to 0120414b has its CatchHandler @ 01204804 */
    uVar9 = FUN_0121d03c(param_1,&local_180);
    local_190 = &DAT_002bc31a;
    if (local_150 != (undefined4 *)0x0) {
      local_190 = local_150;
    }
    local_188 = local_148;
    FUN_0121d03c(uVar9,&local_190);
    if (2 < uVar7) {
      uVar7 = *(uint *)(param_3 + 1);
      pbVar16 = (byte *)&DAT_002bc31a;
      if ((byte *)*param_3 != (byte *)0x0) {
        pbVar16 = (byte *)*param_3;
      }
      uVar11 = uVar7;
      if (4 < (int)uVar7) {
        uVar11 = 5;
      }
      uVar19 = (ulong)uVar11;
      if (uVar11 != 0) {
        pbVar17 = &DAT_00280b9f;
        do {
          uVar19 = uVar19 - 1;
          bVar4 = *pbVar16;
          bVar5 = *pbVar17;
          uVar11 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar11 = (uint)bVar4;
          }
          uVar18 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar18 = (uint)bVar5;
          }
          pcVar2 = &DAT_002cdcd4;
          if (uVar18 <= uVar11) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar11 != uVar18) {
            pcVar3 = pcVar2;
          }
        } while ((*pcVar3 == '\0') && (pbVar16 = pbVar16 + 1, pbVar17 = pbVar17 + 1, uVar19 != 0));
        if (*pcVar3 != '\0') goto LAB_01204238;
      }
      pcVar2 = &DAT_002cdcd4;
      if (4 < (int)uVar7) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar7 != 5) {
        pcVar3 = pcVar2;
      }
      if (*pcVar3 == '\0') {
        local_198 = 0xb;
        local_1a0 = "; channels=";
                    /* try { // try from 0120420c to 01204237 has its CatchHandler @ 012047d8 */
        uVar9 = FUN_0121d03c(param_1,&local_1a0);
        local_1b0 = &DAT_002bc31a;
        if (local_140 != (undefined4 *)0x0) {
          local_1b0 = local_140;
        }
        local_1a8 = local_138;
        FUN_0121d03c(uVar9,&local_1b0);
      }
    }
  }
LAB_01204238:
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(&local_140);
  FUN_0121c4d4(&local_150);
  FUN_0121c4d4(&local_160);
  pbVar16 = (byte *)&DAT_002bc31a;
  if (local_100 != (byte *)0x0) {
    pbVar16 = local_100;
  }
  if (0xf < local_f8) {
    lVar12 = 0xf;
    do {
      if (lVar12 == -1) goto LAB_0120434c;
      bVar4 = pbVar16[lVar12];
      bVar5 = "telephone-event/"[lVar12];
      lVar12 = lVar12 + -1;
      uVar7 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar7 = (uint)bVar4;
      }
      uVar11 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar11 = (uint)bVar5;
      }
    } while (uVar7 == uVar11);
  }
  if (*(int *)(param_3 + 0x4d) != 0) {
    local_1b8 = 8;
    local_1c0 = "; ptime=";
                    /* try { // try from 012042d8 to 01204303 has its CatchHandler @ 012047fc */
    uVar9 = FUN_0121d03c(param_1,&local_1c0);
    local_1c8 = *(undefined4 *)(param_3 + 0x4d);
    local_1d0 = &DAT_002bc31a;
    if ((undefined4 *)param_3[0x4c] != (undefined4 *)0x0) {
      local_1d0 = (undefined4 *)param_3[0x4c];
    }
    FUN_0121d03c(uVar9,&local_1d0);
  }
  if (*(int *)(param_3 + 0x23) != 0) {
    local_1d8 = 0xb;
    local_1e0 = "; maxptime=";
                    /* try { // try from 01204320 to 0120434b has its CatchHandler @ 012047f8 */
    uVar9 = FUN_0121d03c(param_1,&local_1e0);
    local_1e8 = *(undefined4 *)(param_3 + 0x23);
    local_1f0 = &DAT_002bc31a;
    if ((undefined4 *)param_3[0x22] != (undefined4 *)0x0) {
      local_1f0 = (undefined4 *)param_3[0x22];
    }
    FUN_0121d03c(uVar9,&local_1f0);
  }
LAB_0120434c:
                    /* try { // try from 01204350 to 01204357 has its CatchHandler @ 01204800 */
  iVar8 = FUN_01205418(param_3 + 0x12,param_2);
  lVar12 = param_3[0x12] + (long)iVar8 * 0x20;
  puVar1 = (undefined8 *)(lVar12 + 0x10);
  if (iVar8 != *(int *)(param_3 + 0x13)) {
    pbVar16 = (byte *)&DAT_002bc31a;
    if (local_100 != (byte *)0x0) {
      pbVar16 = local_100;
    }
    if (0xf < local_f8) {
      lVar15 = 0xf;
      do {
        if (lVar15 == -1) {
          local_1f8 = 10;
          local_200 = "; events=\"";
                    /* try { // try from 012046f4 to 0120472b has its CatchHandler @ 012047e8 */
          uVar9 = FUN_0121d03c(param_1,&local_200);
          local_208 = *(undefined4 *)(lVar12 + 0x18);
          local_210 = &DAT_002bc31a;
          if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
            local_210 = (undefined4 *)*puVar1;
          }
          uVar9 = FUN_0121d03c(uVar9,&local_210);
          FUN_0121d138(uVar9,0x22,1);
          goto LAB_0120472c;
        }
        bVar4 = pbVar16[lVar15];
        bVar5 = "telephone-event/"[lVar15];
        lVar15 = lVar15 + -1;
        uVar7 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar7 = (uint)bVar4;
        }
        uVar11 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar11 = (uint)bVar5;
        }
      } while (uVar7 == uVar11);
    }
    if (3 < local_f8) {
      bVar4 = pbVar16[3];
      uVar7 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar7 = (uint)bVar4;
      }
      if (uVar7 == 0x2f) {
        bVar4 = pbVar16[2];
        uVar7 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar7 = (uint)bVar4;
        }
        if (uVar7 == 100) {
          bVar4 = pbVar16[1];
          uVar7 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar7 = (uint)bVar4;
          }
          if (uVar7 == 0x65) {
            bVar4 = *pbVar16;
            uVar7 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar7 = (uint)bVar4;
            }
            if (uVar7 == 0x72) {
              local_78 = (void *)0x0;
              local_70 = 0;
              local_160 = (uint *)&DAT_0027266e;
              iStack_158 = 1;
              local_c0 = &DAT_002bc31a;
              if ((uint *)*puVar1 != (uint *)0x0) {
                local_c0 = (uint *)*puVar1;
              }
              uStack_b8 = CONCAT44(uStack_b8._4_4_,*(undefined4 *)(lVar12 + 0x18));
                    /* try { // try from 01204478 to 0120448f has its CatchHandler @ 012047d4 */
              FUN_0121bea4(&local_78,&local_c0,&local_160,0x7fffffff,1);
              local_218 = 6;
              local_220 = "; pt=\"";
                    /* try { // try from 012044a4 to 012044af has its CatchHandler @ 012047d0 */
              FUN_0121d03c(param_1,&local_220);
              if ((int)local_70 != 0) {
                uVar19 = 0;
                do {
                  if (uVar19 != 0) {
                    /* try { // try from 012044d8 to 01204557 has its CatchHandler @ 012047ec */
                    FUN_0121d138(param_1,0x2c,1);
                  }
                  puVar1 = (undefined8 *)((long)local_78 + uVar19 * 0x10);
                  puVar13 = (undefined4 *)*puVar1;
                  local_228 = *(undefined4 *)(puVar1 + 1);
                  local_230 = &DAT_002bc31a;
                  if (puVar13 != (undefined4 *)0x0) {
                    local_230 = puVar13;
                  }
                  FUN_0121d03c(param_1,&local_230);
                  puVar1 = (undefined8 *)((long)local_78 + uVar19 * 0x10);
                  puVar14 = (uint *)*puVar1;
                  iStack_158 = *(int *)(puVar1 + 1);
                  local_d0 = (uint **)0x0;
                  local_160 = &DAT_002bc31a;
                  if (puVar14 != (uint *)0x0) {
                    local_160 = puVar14;
                  }
                  uStack_b8 = CONCAT44(uStack_154,iStack_158);
                  local_c0 = local_160;
                  uVar10 = FUN_01051e1c(&local_d0,0xffffffff80000000,0x7fffffff,&local_c0,&local_160
                                       );
                  if (((((uVar10 & 1) == 0) || (iStack_158 != 0)) ||
                      ((uVar7 = (uint)local_d0, uVar7 < 0x1f &&
                       ((1 << (ulong)(uVar7 & 0x1f) & 0x69f80006U) != 0)))) || (0x22 < (int)uVar7))
                  {
                    puVar1 = (undefined8 *)((long)local_78 + uVar19 * 0x10);
                    puVar13 = (undefined4 *)*puVar1;
                    local_238 = *(undefined4 *)(puVar1 + 1);
                    local_240 = &DAT_002bc31a;
                    if (puVar13 != (undefined4 *)0x0) {
                      local_240 = puVar13;
                    }
                    /* try { // try from 012045a8 to 012045b7 has its CatchHandler @ 012047e0 */
                    FUN_01203f48(&local_c0,&local_240,param_3);
                    if ((int)uStack_b8 != 0) {
                      if ((int)uStack_b8 != 1) {
                        lVar12 = (long)(int)uStack_b8;
                        iVar8 = (int)uStack_b8 + -1;
                        do {
                          cVar6 = *(char *)((long)local_c0 + lVar12 + -1);
                          if (((cVar6 == '\"') && (*(char *)((long)local_c0 + lVar12 + -2) != '\\'))
                             || (cVar6 == '\\')) {
                    /* try { // try from 01204634 to 01204647 has its CatchHandler @ 01204814 */
                            FUN_0121dcc0(&local_c0,iVar8,0x5c,1);
                          }
                          iVar8 = iVar8 + -1;
                          lVar12 = lVar12 + -1;
                        } while (iVar8 != 0);
                      }
                      local_250 = &DAT_0028c865;
                      local_248 = 3;
                    /* try { // try from 012045d0 to 012045fb has its CatchHandler @ 012047e4 */
                      uVar9 = FUN_0121d03c(param_1,&local_250);
                      local_260 = &DAT_002bc31a;
                      if (local_c0 != (uint *)0x0) {
                        local_260 = local_c0;
                      }
                      local_258 = (int)uStack_b8;
                      uVar9 = FUN_0121d03c(uVar9,&local_260);
                      local_270 = &DAT_0027a496;
                      local_268 = 2;
                    /* try { // try from 01204604 to 0120460b has its CatchHandler @ 012047dc */
                      FUN_0121d03c(uVar9,&local_270);
                    }
                    FUN_0121c4d4(&local_c0);
                  }
                  uVar19 = uVar19 + 1;
                } while (uVar19 != (local_70 & 0xffffffff));
              }
                    /* try { // try from 01204754 to 01204763 has its CatchHandler @ 012047cc */
              FUN_0121d138(param_1,0x22,1);
              if ((int)local_70 != 0) {
                iVar8 = (int)local_70 + -1;
                local_70 = CONCAT44(local_70._4_4_,iVar8);
                FUN_0121c4d4((void *)((long)local_78 + (long)iVar8 * 0x10));
                for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                  lVar12 = (long)(int)local_70;
                  local_70._4_4_ = (int)(local_70 >> 0x20);
                  local_70 = CONCAT44(local_70._4_4_,(int)(lVar12 + -1));
                  FUN_0121c4d4((void *)((long)local_78 + (lVar12 + -1) * 0x10));
                }
              }
              if (local_70._4_4_ != 0) {
                memset(local_78,0,(long)local_70._4_4_ << 4);
              }
              if (local_78 != (void *)0x0) {
                operator_delete__(local_78);
              }
              goto LAB_0120472c;
            }
          }
        }
      }
    }
    local_278 = 2;
    local_280 = &DAT_002c7e9a;
                    /* try { // try from 012046b0 to 012046db has its CatchHandler @ 012047f4 */
    uVar9 = FUN_0121d03c(param_1,&local_280);
    local_288 = *(undefined4 *)(lVar12 + 0x18);
    local_290 = &DAT_002bc31a;
    if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
      local_290 = (undefined4 *)*puVar1;
    }
    FUN_0121d03c(uVar9,&local_290);
  }
LAB_0120472c:
  FUN_0121c4d4(&local_100);
  return;
}

