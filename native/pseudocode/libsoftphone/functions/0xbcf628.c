// rea decompile_all
// name: FUN_00bcf628
// address: 0xbcf628
// body: available
// range: 0xbcf628-0xbd0297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00bcf628(long param_1,undefined4 param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  undefined8 uVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined4 uVar12;
  long *plVar13;
  long lVar14;
  int iVar15;
  bool bVar16;
  double dVar17;
  double dVar18;
  char *local_298;
  undefined4 local_290;
  int *local_288 [2];
  long *local_278;
  long *local_270;
  undefined8 local_268;
  int *local_260;
  int *local_258;
  int *local_250;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  int *local_188;
  int local_180;
  int *local_178;
  int *local_170;
  int *local_168;
  uint local_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined4 local_a8 [2];
  long *local_a0;
  long local_98;
  ulong local_90;
  undefined8 uStack_88;
  int *local_80;
  int *local_78;
  int local_70;
  
  FUN_00980d2c(&local_80,
               "SELECT h.messageId, h.sentDate, h.direction, h.status, h.body, recipients, h.accountId, unread FROM SMSHistory2 h ORDER BY sentDate DESC LIMIT %d"
               ,param_2);
                    /* try { // try from 00bcf660 to 00bcf667 has its CatchHandler @ 00bd0304 */
  FUN_00b68334(param_1);
  local_168 = local_80;
  uStack_88 = *(undefined8 *)(param_1 + 0x18);
  local_a8[0] = 0;
  local_a0 = (long *)0x0;
  local_98 = 0;
  local_90 = 0;
  if (local_80 == (int *)0x0) {
    local_160 = 0;
    local_168 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 00bcf688 to 00bcf693 has its CatchHandler @ 00bd02d4 */
    local_160 = __strlen_chk(local_80,0xffffffffffffffff);
    local_160 = local_160 & ((int)local_160 >> 0x1f ^ 0xffffffffU);
  }
                    /* try { // try from 00bcf6ac to 00bcf6c3 has its CatchHandler @ 00bd0300 */
  uVar4 = FUN_00b68814(param_1,&local_168,&LAB_00bd0450,local_a8);
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 00bcf804 to 00bcf80b has its CatchHandler @ 00bd02d0 */
    FUN_00b68478(param_1);
    uVar12 = 0;
    goto LAB_00bcfff0;
  }
  uVar4 = local_90 & 0xffffffff;
  if ((uint)local_90 == 0) {
LAB_00bcff7c:
    local_270 = (long *)0x0;
    local_268 = 0;
  }
  else {
    lVar14 = 0;
    do {
      plVar13 = local_a0;
      plVar8 = *(long **)(local_98 + lVar14);
      if (plVar8 != (long *)0x0) {
        *(int *)((long)plVar8 + 0xa4) = *(int *)((long)plVar8 + 0xa4) + 1;
      }
      if (local_a0 != (long *)0x0) {
        plVar1 = local_a0 + 0x14;
        local_a0 = plVar8;
        if ((int)*plVar1 - 1U < 2) {
                    /* try { // try from 00bcf70c to 00bcf713 has its CatchHandler @ 00bd0398 */
          FUN_0096ea60(plVar13);
        }
        iVar15 = *(int *)((long)plVar13 + 0xa4);
        iVar2 = iVar15 + -1;
        *(int *)((long)plVar13 + 0xa4) = iVar2;
        plVar8 = local_a0;
        if (iVar2 == 0 || iVar15 < 1) {
          (**(code **)(*plVar13 + 8))(plVar13);
          plVar8 = local_a0;
        }
      }
                    /* try { // try from 00bcf734 to 00bcf73f has its CatchHandler @ 00bd03f0 */
      local_a0 = plVar8;
      FUN_00bd091c(param_1,local_a8);
      lVar14 = lVar14 + 8;
    } while (uVar4 * 8 != lVar14);
    if (0 < (int)(uint)local_90) {
      uVar4 = (local_90 & 0xffffffff) + 1;
      iVar15 = -(uint)local_90;
      lVar14 = (local_90 & 0xffffffff) << 3;
      do {
        plVar13 = (long *)(local_98 + (ulong)((int)uVar4 - 2) * 8);
        if (*(int *)(*plVar13 + 0x88) == 0) {
          iVar2 = iVar15 + (uint)local_90;
          if (iVar2 + 1 <= iVar2) {
            iVar2 = iVar2 + 1;
          }
                    /* try { // try from 00bcf7ac to 00bcf7af has its CatchHandler @ 00bd031c */
          FUN_00bd0ff4(plVar13,local_98 + lVar14,iVar2);
          lVar9 = (long)(int)(uint)local_90;
          local_90 = CONCAT44(local_90._4_4_,(int)(lVar9 + -1));
          plVar13 = *(long **)(local_98 + (lVar9 + -1) * 8);
          if (plVar13 != (long *)0x0) {
            if ((int)plVar13[0x14] - 1U < 2) {
                    /* try { // try from 00bcf7d8 to 00bcf7df has its CatchHandler @ 00bd02d8 */
              FUN_0096ea60(plVar13);
            }
            iVar2 = *(int *)((long)plVar13 + 0xa4);
            iVar3 = iVar2 + -1;
            *(int *)((long)plVar13 + 0xa4) = iVar3;
            if (iVar3 == 0 || iVar2 < 1) {
              (**(code **)(*plVar13 + 8))(plVar13);
            }
          }
        }
        uVar4 = uVar4 - 1;
        iVar15 = iVar15 + 1;
        lVar14 = lVar14 + -8;
      } while (1 < uVar4);
    }
    if ((uint)local_90 == 0) goto LAB_00bcff7c;
    uVar4 = 0;
    uVar10 = (ulong)(uint)local_90;
    do {
      plVar13 = *(long **)(local_98 + uVar4 * 8);
      if (plVar13 != (long *)0x0) {
        *(int *)((long)plVar13 + 0xa4) = *(int *)((long)plVar13 + 0xa4) + 1;
      }
      local_270 = plVar13;
      if ((int)plVar13[7] == 1) {
        piVar11 = *(int **)plVar13[0x10];
        local_160 = *(uint *)((undefined8 *)plVar13[0x10] + 1);
        local_168 = &DAT_002bc31a;
        if (piVar11 != (int *)0x0) {
          local_168 = piVar11;
        }
                    /* try { // try from 00bcf92c to 00bcf93b has its CatchHandler @ 00bd03f8 */
        FUN_0121cc9c(plVar13 + 9,&local_168);
        FUN_0096db5c(plVar13);
      }
      if ((int)plVar13[0x11] == 1) {
                    /* try { // try from 00bcf94c to 00bcf953 has its CatchHandler @ 00bd0394 */
        FUN_0096b83c(&local_168,plVar13[0x10]);
        local_70 = (int)plVar13[0xc];
        local_78 = &DAT_002bc31a;
        if ((int *)plVar13[0xb] != (int *)0x0) {
          local_78 = (int *)plVar13[0xb];
        }
                    /* try { // try from 00bcf96c to 00bcf977 has its CatchHandler @ 00bd0384 */
        FUN_0096bb34(&local_168,&local_78);
                    /* try { // try from 00bcf978 to 00bcf987 has its CatchHandler @ 00bd0380 */
        FUN_0096c414(&local_78,&local_168,1);
        piVar11 = local_78;
        local_170 = local_78;
        if (local_78 != (int *)0x0) {
          local_78[0x1a] = local_78[0x1a] + 1;
        }
                    /* try { // try from 00bcf9a4 to 00bcf9b3 has its CatchHandler @ 00bd0368 */
        FUN_0121cbc8(plVar13 + 5,local_78,0,0x7fffffff);
        if (piVar11 != (int *)0x0) {
          if (piVar11[0x19] == 2) {
                    /* try { // try from 00bcf9c4 to 00bcf9cb has its CatchHandler @ 00bd02f8 */
            FUN_0096bf10(piVar11);
          }
          iVar15 = piVar11[0x1a];
          iVar2 = iVar15 + -1;
          piVar11[0x1a] = iVar2;
          if (iVar2 == 0 || iVar15 < 1) {
            FUN_0096cc04(piVar11);
            operator_delete(piVar11);
          }
        }
        piVar11 = local_78;
        plVar8 = *(long **)(param_1 + 0x18);
        local_178 = local_78;
        if (local_78 != (int *)0x0) {
          local_78[0x1a] = local_78[0x1a] + 1;
        }
                    /* try { // try from 00bcfa10 to 00bcfa17 has its CatchHandler @ 00bd035c */
        (**(code **)(*plVar8 + 0x68))(plVar8,local_78);
        if (piVar11 != (int *)0x0) {
          if (piVar11[0x19] == 2) {
                    /* try { // try from 00bcfa28 to 00bcfa2f has its CatchHandler @ 00bd02f4 */
            FUN_0096bf10(piVar11);
          }
          iVar15 = piVar11[0x1a];
          iVar2 = iVar15 + -1;
          piVar11[0x1a] = iVar2;
          if (iVar2 == 0 || iVar15 < 1) {
            FUN_0096cc04(piVar11);
            operator_delete(piVar11);
          }
        }
        piVar11 = local_78;
        if (local_78 != (int *)0x0) {
          if (local_78[0x19] == 2) {
                    /* try { // try from 00bcfa64 to 00bcfa6b has its CatchHandler @ 00bd02f0 */
            FUN_0096bf10(local_78);
          }
          iVar15 = piVar11[0x1a];
          iVar2 = iVar15 + -1;
          piVar11[0x1a] = iVar2;
          if (iVar2 == 0 || iVar15 < 1) {
            FUN_0096cc04(piVar11);
            operator_delete(piVar11);
          }
        }
        FUN_006b7208(auStack_b8);
        FUN_0121c4d4(auStack_c8);
        FUN_0121c4d4(auStack_d8);
        FUN_0121c4d4(auStack_e8);
        FUN_0121c4d4(auStack_f8);
        FUN_0121c4d4(auStack_108);
        FUN_0121c4d4(auStack_118);
        FUN_0121c4d4(auStack_128);
        FUN_0121c4d4(auStack_138);
        FUN_0121c4d4(auStack_148);
        FUN_0121c4d4(auStack_158);
        FUN_0121c4d4(&local_168);
      }
      else {
        local_168 = (int *)0x28b89c;
        local_160 = 10;
                    /* try { // try from 00bcfb08 to 00bcfb6f has its CatchHandler @ 00bd03ec */
        piVar11 = (int *)FUN_0073a84c(plVar13 + 2,&local_168);
        if (*piVar11 == 1) {
          piVar5 = *(int **)(piVar11 + 2);
          local_180 = piVar11[4];
        }
        else {
          if (*piVar11 - 1U < 3) {
            FUN_01096c14(piVar11);
          }
          local_180 = 0;
          piVar5 = piVar11 + 5;
          *(int **)(piVar11 + 2) = piVar5;
          piVar11[4] = 0;
          piVar11[5] = 0;
          *piVar11 = 1;
        }
        local_188 = &DAT_002bc31a;
        if (piVar5 != (int *)0x0) {
          local_188 = piVar5;
        }
        FUN_0096bf4c(local_288,&local_188,1);
        piVar11 = local_288[0];
        FUN_006d0078(local_288[0] + 10,local_288[0][0xc]);
                    /* try { // try from 00bcfb80 to 00bcfb87 has its CatchHandler @ 00bd0354 */
        FUN_0096bd6c(piVar11);
        uVar7 = *(uint *)(plVar13 + 0x11);
        if (uVar7 != 0) {
          lVar14 = 0;
          do {
                    /* try { // try from 00bcfba4 to 00bcfbab has its CatchHandler @ 00bd0410 */
            FUN_0096b83c(&local_168,plVar13[0x10] + lVar14);
            local_78 = &DAT_002bc31a;
            if ((int *)plVar13[0xb] != (int *)0x0) {
              local_78 = (int *)plVar13[0xb];
            }
            local_70 = (int)plVar13[0xc];
                    /* try { // try from 00bcfbcc to 00bcfbe7 has its CatchHandler @ 00bd0418 */
            FUN_0096bb34(&local_168,&local_78);
            piVar11 = local_288[0];
            FUN_00788c6c(auStack_248,&local_168);
                    /* try { // try from 00bcfbe8 to 00bcfbf3 has its CatchHandler @ 00bd0400 */
            FUN_0096cf28(piVar11,auStack_248);
            FUN_006b7208(auStack_198);
            FUN_0121c4d4(auStack_1a8);
            FUN_0121c4d4(auStack_1b8);
            FUN_0121c4d4(auStack_1c8);
            FUN_0121c4d4(auStack_1d8);
            FUN_0121c4d4(auStack_1e8);
            FUN_0121c4d4(auStack_1f8);
            FUN_0121c4d4(auStack_208);
            FUN_0121c4d4(auStack_218);
            FUN_0121c4d4(auStack_228);
            FUN_0121c4d4(auStack_238);
            FUN_0121c4d4(auStack_248);
            FUN_006b7208(auStack_b8);
            FUN_0121c4d4(auStack_c8);
            FUN_0121c4d4(auStack_d8);
            FUN_0121c4d4(auStack_e8);
            FUN_0121c4d4(auStack_f8);
            FUN_0121c4d4(auStack_108);
            FUN_0121c4d4(auStack_118);
            FUN_0121c4d4(auStack_128);
            FUN_0121c4d4(auStack_138);
            FUN_0121c4d4(auStack_148);
            FUN_0121c4d4(auStack_158);
            FUN_0121c4d4(&local_168);
            lVar14 = lVar14 + 200;
          } while ((ulong)uVar7 * 200 != lVar14);
        }
        piVar11 = local_288[0];
        local_250 = local_288[0];
        if (local_288[0] != (int *)0x0) {
          local_288[0][0x1a] = local_288[0][0x1a] + 1;
        }
                    /* try { // try from 00bcfcdc to 00bcfceb has its CatchHandler @ 00bd0344 */
        FUN_0121cbc8(plVar13 + 5,local_288[0],0,0x7fffffff);
        if (piVar11 != (int *)0x0) {
          if (piVar11[0x19] == 2) {
                    /* try { // try from 00bcfd08 to 00bcfd0f has its CatchHandler @ 00bd02ec */
            FUN_0096bf10(piVar11);
          }
          iVar15 = piVar11[0x1a];
          iVar2 = iVar15 + -1;
          piVar11[0x1a] = iVar2;
          if (iVar2 == 0 || iVar15 < 1) {
            FUN_0096cc04(piVar11);
            operator_delete(piVar11);
          }
        }
        piVar11 = local_288[0];
        plVar8 = *(long **)(param_1 + 0x18);
        local_258 = local_288[0];
        if (local_288[0] != (int *)0x0) {
          local_288[0][0x1a] = local_288[0][0x1a] + 1;
        }
                    /* try { // try from 00bcfd54 to 00bcfd5b has its CatchHandler @ 00bd0338 */
        (**(code **)(*plVar8 + 0x68))(plVar8,local_288[0]);
        if (piVar11 != (int *)0x0) {
          if (piVar11[0x19] == 2) {
                    /* try { // try from 00bcfd6c to 00bcfd73 has its CatchHandler @ 00bd02e8 */
            FUN_0096bf10(piVar11);
          }
          iVar15 = piVar11[0x1a];
          iVar2 = iVar15 + -1;
          piVar11[0x1a] = iVar2;
          if (iVar2 == 0 || iVar15 < 1) {
            FUN_0096cc04(piVar11);
            operator_delete(piVar11);
          }
        }
        piVar11 = local_288[0];
        if (local_288[0] != (int *)0x0) {
          if (local_288[0][0x19] == 2) {
                    /* try { // try from 00bcfda8 to 00bcfdaf has its CatchHandler @ 00bd02e4 */
            FUN_0096bf10(local_288[0]);
          }
          iVar15 = piVar11[0x1a];
          iVar2 = iVar15 + -1;
          piVar11[0x1a] = iVar2;
          if (iVar2 == 0 || iVar15 < 1) {
            FUN_0096cc04(piVar11);
            operator_delete(piVar11);
          }
        }
      }
      local_168 = (int *)0x26d44a;
      local_160 = 6;
                    /* try { // try from 00bcfde8 to 00bcfdef has its CatchHandler @ 00bd03e8 */
      piVar11 = (int *)FUN_0073a84c(plVar13 + 2,&local_168);
      if ((*piVar11 == 5) && (*(long *)(piVar11 + 2) == 0)) {
        if (*(uint *)(plVar13 + 6) == 0) {
          local_78 = (int *)0x0;
        }
        else {
          local_168 = &DAT_002bc31a;
          if ((int *)plVar13[5] != (int *)0x0) {
            local_168 = (int *)plVar13[5];
          }
                    /* try { // try from 00bcfe30 to 00bcfe3b has its CatchHandler @ 00bd0318 */
          local_160 = *(uint *)(plVar13 + 6);
          FUN_0096c0d4(&local_78,&local_168);
        }
        dVar18 = *(double *)(local_78 + 0x16);
        dVar17 = (double)plVar13[8];
        uVar7 = 0;
        if (dVar18 != dVar17) {
          uVar7 = 0xffffff81;
        }
        if (dVar17 < dVar18) {
          uVar7 = 1;
        }
        if (dVar18 < dVar17) {
          uVar7 = 0xffffffff;
        }
        if ((uVar7 == 0xffffff81) || ((uVar7 >> 7 & 1) == 0)) {
          plVar8 = *(long **)(param_1 + 0x18);
LAB_00bcfe9c:
          bVar16 = false;
          local_78[0x1a] = local_78[0x1a] + 1;
        }
        else {
                    /* try { // try from 00bcfe74 to 00bcfe7b has its CatchHandler @ 00bd0310 */
          FUN_0096d2dc(local_78);
          plVar8 = *(long **)(param_1 + 0x18);
          if (local_78 != (int *)0x0) goto LAB_00bcfe9c;
          bVar16 = true;
        }
        piVar11 = local_78;
        local_260 = local_78;
                    /* try { // try from 00bcfeb4 to 00bcfebb has its CatchHandler @ 00bd0324 */
        (**(code **)(*plVar8 + 0x68))(plVar8,local_78);
        if (!bVar16) {
          if (piVar11[0x19] == 2) {
                    /* try { // try from 00bcfecc to 00bcfed3 has its CatchHandler @ 00bd02dc */
            FUN_0096bf10(piVar11);
          }
          iVar15 = piVar11[0x1a];
          iVar2 = iVar15 + -1;
          piVar11[0x1a] = iVar2;
          if (iVar2 == 0 || iVar15 < 1) {
            FUN_0096cc04(piVar11);
            operator_delete(piVar11);
          }
        }
        piVar11 = local_78;
        if (local_78 != (int *)0x0) {
          if (local_78[0x19] == 2) {
                    /* try { // try from 00bcff10 to 00bcff17 has its CatchHandler @ 00bd02e0 */
            FUN_0096bf10(local_78);
          }
          iVar15 = piVar11[0x1a];
          iVar2 = iVar15 + -1;
          piVar11[0x1a] = iVar2;
          if (iVar2 == 0 || iVar15 < 1) {
            FUN_0096cc04(piVar11);
            operator_delete(piVar11);
          }
        }
      }
                    /* try { // try from 00bcff38 to 00bcff3f has its CatchHandler @ 00bd03f8 */
      FUN_0097da30(plVar13);
      if ((int)plVar13[0x14] - 1U < 2) {
                    /* try { // try from 00bcff50 to 00bcff57 has its CatchHandler @ 00bd0320 */
        FUN_0096ea60(plVar13);
      }
      iVar15 = *(int *)((long)plVar13 + 0xa4);
      iVar2 = iVar15 + -1;
      *(int *)((long)plVar13 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar15 < 1) {
        (**(code **)(*plVar13 + 8))(plVar13);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar10);
    uVar4 = local_90 & 0xffffffff;
    local_270 = (long *)0x0;
    local_268 = 0;
    if ((uint)local_90 != 0) {
      lVar14 = 0;
      piVar11 = (int *)((ulong)&local_168 | 4);
      do {
        plVar8 = *(long **)(local_98 + lVar14);
        plVar13 = *(long **)(param_1 + 0x18);
        if (plVar8 != (long *)0x0) {
          *(int *)((long)plVar8 + 0xa4) = *(int *)((long)plVar8 + 0xa4) + 1;
        }
        local_278 = plVar8;
                    /* try { // try from 00bd00f0 to 00bd00f7 has its CatchHandler @ 00bd03c8 */
        (**(code **)(*plVar13 + 0x20))(plVar13,plVar8);
        if (plVar8 != (long *)0x0) {
          if ((int)plVar8[0x14] - 1U < 2) {
                    /* try { // try from 00bd010c to 00bd0113 has its CatchHandler @ 00bd030c */
            FUN_0096ea60(plVar8);
          }
          iVar15 = *(int *)((long)plVar8 + 0xa4);
          iVar2 = iVar15 + -1;
          *(int *)((long)plVar8 + 0xa4) = iVar2;
          if (iVar2 == 0 || iVar15 < 1) {
            (**(code **)(*plVar8 + 8))(plVar8);
          }
        }
        local_298 = "messageId";
        local_290 = 9;
                    /* try { // try from 00bd0148 to 00bd017b has its CatchHandler @ 00bd03d8 */
        piVar5 = (int *)FUN_0073a84c(*(long *)(local_98 + lVar14) + 0x10,&local_298);
        if (*piVar5 == 5) {
          uVar6 = *(undefined8 *)(piVar5 + 2);
        }
        else {
          if (*piVar5 - 1U < 3) {
            FUN_01096c14(piVar5);
          }
          uVar6 = 0;
          *piVar5 = 5;
          piVar5[2] = 0;
          piVar5[3] = 0;
        }
        piVar11[0] = 0;
        piVar11[1] = 0;
        piVar11[2] = 0;
        piVar11[3] = 0;
        *(undefined8 *)((long)piVar11 + 0xe) = 0;
        local_168 = (int *)CONCAT44(local_168._4_4_,1);
                    /* try { // try from 00bd0194 to 00bd019b has its CatchHandler @ 00bd03b0 */
        FUN_0104fa58(&local_168,uVar6);
        local_70 = (int)local_168 + -1;
                    /* try { // try from 00bd01ac to 00bd01b7 has its CatchHandler @ 00bd03ac */
        local_78 = piVar11;
        FUN_0121c414(local_288,&local_78);
        if ((int)local_268 == local_268._4_4_) {
                    /* try { // try from 00bd009c to 00bd00af has its CatchHandler @ 00bd039c */
          FUN_008b2610(&local_270,(long)(int)local_268,0,local_288,1);
        }
        else {
                    /* try { // try from 00bd01d0 to 00bd01df has its CatchHandler @ 00bd039c */
          FUN_0121c350(local_270 + (long)(int)local_268 * 2,local_288,0,0x7fffffff);
          local_268 = CONCAT44(local_268._4_4_,(int)local_268 + 1);
        }
        FUN_0121c4d4(local_288);
        lVar14 = lVar14 + 8;
      } while (uVar4 * 8 != lVar14);
      if (0 < (int)local_268) {
        local_160 = 1;
        local_168 = (int *)&DAT_0028a274;
                    /* try { // try from 00bd021c to 00bd022b has its CatchHandler @ 00bd02c4 */
        FUN_008e2c88(&local_78,local_270,local_270 + (local_268 & 0xffffffff) * 2,&local_168,
                     &local_298);
                    /* try { // try from 00bd0230 to 00bd023f has its CatchHandler @ 00bd02b4 */
        FUN_00980d2c(local_288,"DELETE FROM SMSHistory2 WHERE messageId in (%s)",local_78);
        FUN_0121c4d4(&local_78);
        piVar11 = local_288[0];
        if (local_288[0] == (int *)0x0) {
          local_160 = 0;
          piVar11 = &DAT_002bc31a;
        }
        else {
                    /* try { // try from 00bd0250 to 00bd025b has its CatchHandler @ 00bd0298 */
          local_160 = __strlen_chk(local_288[0],0xffffffffffffffff);
          local_160 = local_160 & ((int)local_160 >> 0x1f ^ 0xffffffffU);
        }
                    /* try { // try from 00bd0278 to 00bd028b has its CatchHandler @ 00bd02a0 */
        local_168 = piVar11;
        FUN_00b68814(param_1,&local_168,0,0);
                    /* try { // try from 00bd0290 to 00bd0293 has its CatchHandler @ 00bd029c */
        FUN_00fb00a0(local_288[0]);
      }
    }
  }
                    /* try { // try from 00bcff80 to 00bcff87 has its CatchHandler @ 00bd02cc */
  FUN_00b683d8(param_1);
  uVar12 = (uint)local_90;
  if ((int)local_268 != 0) {
    iVar15 = (int)local_268 + -1;
    local_268 = CONCAT44(local_268._4_4_,iVar15);
    FUN_0121c4d4(local_270 + (long)iVar15 * 2);
    for (; iVar15 != 0; iVar15 = iVar15 + -1) {
      lVar14 = (long)(int)local_268;
      local_268._4_4_ = (int)(local_268 >> 0x20);
      local_268 = CONCAT44(local_268._4_4_,(int)(lVar14 + -1));
      FUN_0121c4d4(local_270 + (lVar14 + -1) * 2);
    }
  }
  if (local_268._4_4_ != 0) {
    memset(local_270,0,(long)local_268._4_4_ << 4);
  }
  if (local_270 != (long *)0x0) {
    operator_delete__(local_270);
  }
LAB_00bcfff0:
  FUN_00a4b468(&local_98);
  plVar13 = local_a0;
  if (local_a0 != (long *)0x0) {
    if ((int)local_a0[0x14] - 1U < 2) {
                    /* try { // try from 00bd0014 to 00bd001b has its CatchHandler @ 00bd02c8 */
      FUN_0096ea60(local_a0);
    }
    iVar15 = *(int *)((long)plVar13 + 0xa4);
    iVar2 = iVar15 + -1;
    *(int *)((long)plVar13 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar15 < 1) {
      (**(code **)(*plVar13 + 8))(plVar13);
    }
  }
                    /* try { // try from 00bd0040 to 00bd0043 has its CatchHandler @ 00bd02fc */
  FUN_00fb00a0(local_80);
  return uVar12;
}

